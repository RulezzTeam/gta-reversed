# Function: `ControlsScreen`

> **Qualified Name:** `ControlsScreen::ControlsScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45ae0c` |
| **Signature** | `void ControlsScreen(ControlsScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `ControlsScreen` |
| **Class** | `ControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 198 |
| **Body Range** | `0x45ae0c` .. `0x45b123` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3032
DWARF DIE: 2d3d0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ControlsScreen(ControlsScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45ae0c
 * Qualified namespace: ControlsScreen
 * Class / struct (namespace): ControlsScreen
 * Signature: void ControlsScreen(ControlsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * TYPE: char * | char
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: ControlsScreen * | ControlsScreen
 * TYPE: HIDInputType | HIDInputType
 */

/* MobileMenu.cpp:3032
   DWARF DIE: 2d3d0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ControlsScreen(ControlsScreen * this) */

void __thiscall ControlsScreen::ControlsScreen(ControlsScreen *this)

{
  HIDInputType HVar1;
  MenuSelection *pMVar2;
  char *pcVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  CharSelectScreen::CharSelectScreen(&this->super_CharSelectScreen,"FEC_RED",true);
  (this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__SelectScreen_00925c00;
  HVar1 = CHID::GetInputType();
  pMVar2 = operator_new(0x20);
  if (HVar1 == HID_INPUT_TYPE_KEYBOARD) {
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
    pcVar5 = OnKeyboardControls;
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
    pcVar3 = "FEC_KEY";
  }
  else {
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
    pcVar5 = DoAdjustableHUD;
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
    pcVar3 = "FEC_ADJ";
  }
  pMVar2->tag = pcVar3;
  pMVar2[1]._vptr_MenuSelection = (_func_int **)pcVar5;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  *(undefined4 *)&pMVar2[1].tag = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar3 = MobileSettings::settings[9].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting)
                       Begin: inline char * GetName(MobileSetting setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 9;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar3;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar3 = MobileSettings::settings[3].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 3;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar3;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar3 = MobileSettings::settings[8].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 8;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar3;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar3 = MobileSettings::settings[0xf].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 0xf;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar3;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  HVar1 = CHID::GetInputType();
  if (HVar1 == HID_INPUT_TYPE_JOYPAD) {
    pMVar2 = operator_new(0x28);
    pcVar3 = MobileSettings::settings[0x19].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
    *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
    *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 0x19;
    pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
    pMVar2->tag = pcVar3;
    *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
    SelectScreen::AddItem((SelectScreen *)this,pMVar2);
    pMVar2 = operator_new(0x28);
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
    uVar4 = 0x1a;
    pcVar3 = MobileSettings::settings[0x1a].name;
  }
  else {
    HVar1 = CHID::GetInputType();
    if (HVar1 == HID_INPUT_TYPE_KEYBOARD) {
      pMVar2 = operator_new(0x28);
      pcVar3 = MobileSettings::settings[0x1f].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
      *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
      *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 0x1f;
      pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
      pMVar2->tag = pcVar3;
      *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
      SelectScreen::AddItem((SelectScreen *)this,pMVar2);
      pMVar2 = operator_new(0x28);
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
      uVar4 = 0x20;
      pcVar3 = MobileSettings::settings[0x20].name;
    }
    else {
      HVar1 = CHID::GetInputType();
      if (HVar1 != HID_INPUT_TYPE_TOUCH) goto LAB_0045b098;
      pMVar2 = operator_new(0x28);
      pcVar3 = MobileSettings::settings[0x12].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
      *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
      *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 0x12;
      pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
      pMVar2->tag = pcVar3;
      *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
      SelectScreen::AddItem((SelectScreen *)this,pMVar2);
      pMVar2 = operator_new(0x28);
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
      uVar4 = 0x17;
      pcVar3 = MobileSettings::settings[0x17].name;
    }
  }
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = uVar4;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar3;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
LAB_0045b098:
  pMVar2 = operator_new(0x28);
  pcVar3 = MobileSettings::settings[0x23].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 0x23;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar3;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar2->tag = "MOB_RTD";
  pMVar2[1]._vptr_MenuSelection = (_func_int **)SelectScreen::OnRestoreDefaults;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  *(undefined4 *)&pMVar2[1].tag = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  (this->super_CharSelectScreen).super_SelectScreen.renderLastAtBottom = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45ae2c` | **CALL** | `` | `(ram, 0x321420, 8), (unique, 0x10000559, 8), (unique, 0x10000119, 8),...` | Direct function call |
| 1 | `0x45ae2c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x45ae2c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x45ae2c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x45ae2c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x45ae2c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x45ae2c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x45ae2c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x45ae2c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x45ae2c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x45ae2c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x45ae2c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x45ae2c` | **COPY** | `(unique, 0x10000119, 8)` | `(const, 0x83afdf, 8)` | Direct copy/assignment of a value |
| 13 | `0x45ae2c` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x45ae3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f9, 8), (unique, 0x10000561, 8)` | Store value to memory address |
| 15 | `0x45ae3c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x45ae3c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x45ae3c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x45ae3c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x45ae3c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x45ae3c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x45ae3c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x45ae3c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x45ae3c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x45ae3c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x45ae3c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x45ae3c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0x925c00, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x45ae3c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x45ae3c` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x45ae3c` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x45ae3c` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x100004e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x45ae3c` | **CAST** | `(unique, 0x10000561, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 32 | `0x45ae40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 33 | `0x45ae40` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x45ae40` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x45ae40` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x45ae40` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x45ae40` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x45ae40` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x45ae40` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x45ae40` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x45ae40` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x45ae40` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x45ae40` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x45ae4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 45 | `0x45ae4c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x45ae4c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x45ae4c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x45ae4c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x45ae4c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x45ae4c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x45ae4c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x45ae4c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x45ae4c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x45ae4c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x45ae4c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x45ae50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 57 | `0x45ae58` | **CBRANCH** | `` | `(ram, 0x45ae78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x45ae68` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x45b3b8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x45ae70` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b039, 8)` | Direct copy/assignment of a value |
| 60 | `0x45ae74` | **BRANCH** | `` | `(ram, 0x45ae90, 1)` | Unconditional jump to target address |
| 61 | `0x45ae84` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x45b424, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x45ae8c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b041, 8)` | Direct copy/assignment of a value |
| 63 | `0x45ae90` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x45ae90` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x45ae9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 8)` | Store value to memory address |
| 66 | `0x45ae9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8), (unique, 0x10000569, 8)` | Store value to memory address |
| 67 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x45ae9c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x45ae9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x45ae9c` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x45ae9c` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x45ae9c` | **CAST** | `(unique, 0x10000569, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 93 | `0x45aea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (unique, 0x10000571, 8)` | Store value to memory address |
| 94 | `0x45aea0` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x45aea0` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x45aea0` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x45aea0` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x45aea0` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x45aea0` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x45aea0` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x45aea0` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x45aea0` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x45aea0` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x45aea0` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x45aea0` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x45aea0` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x45aea0` | **CAST** | `(unique, 0x10000571, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 108 | `0x45aea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000579, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x45aea4` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x45aea4` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x45aea4` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x45aea4` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x45aea4` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x45aea4` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x45aea4` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x45aea4` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x45aea4` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x45aea4` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x45aea4` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x45aea4` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x45aea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x45aea4` | **CAST** | `(unique, 0x10000579, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 123 | `0x45aea8` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000581, 8), (register, 0x4000, 8)` | Direct function call |
| 124 | `0x45aea8` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x45aea8` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x45aea8` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x45aea8` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x45aea8` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x45aea8` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x45aea8` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x45aea8` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x45aea8` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x45aea8` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x45aea8` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x45aea8` | **CAST** | `(unique, 0x10000581, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 136 | `0x45aeb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 137 | `0x45aeb0` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x45aeb0` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x45aeb0` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x45aeb0` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x45aeb0` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x45aeb0` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x45aeb0` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x45aeb0` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x45aeb0` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x45aeb0` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x45aeb0` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x45aeb0` | **COPY** | `(unique, 0x10000511, 8)` | `(ram, 0x9beca0, 8)` | Direct copy/assignment of a value |
| 149 | `0x45aedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 150 | `0x45aedc` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x45aedc` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x45aedc` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x45aedc` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x45aedc` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x45aedc` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x45aedc` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x45aedc` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x45aedc` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x45aedc` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x45aedc` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x45aedc` | **PTRADD** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x45aedc` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x45aedc` | **INT_ADD** | `(unique, 0x10000591, 8)` | `(unique, 0x10000589, 8), (const, 0x1, 8)` | Integer addition |
| 164 | `0x45aedc` | **CAST** | `(unique, 0x10000589, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 165 | `0x45aedc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000591, 8)` | Type cast without changing bit representation |
| 166 | `0x45aee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000599, 8), (const, 0x9, 4)` | Store value to memory address |
| 167 | `0x45aee0` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x45aee0` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x45aee0` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x45aee0` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x45aee0` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x45aee0` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x45aee0` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x45aee0` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x45aee0` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x45aee0` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x45aee0` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x45aee0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x45aee0` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x45aee0` | **CAST** | `(unique, 0x10000599, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 181 | `0x45aee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x100005a1, 8)` | Store value to memory address |
| 182 | `0x45aee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000511, 8)` | Store value to memory address |
| 183 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x45aee4` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x45aee4` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x45aee4` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x45aee4` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x45aee4` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x45aee4` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x45aee4` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x45aee4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x45aee4` | **CAST** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 209 | `0x45aee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 210 | `0x45aee8` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x45aee8` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x45aee8` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x45aee8` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x45aee8` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x45aee8` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x45aee8` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x45aee8` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x45aee8` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x45aee8` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x45aee8` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x45aee8` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x45aee8` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x45aee8` | **INT_ADD** | `(unique, 0x100005b1, 8)` | `(unique, 0x100005a9, 8), (const, 0x4, 8)` | Integer addition |
| 224 | `0x45aee8` | **CAST** | `(unique, 0x100005a9, 8)` | `(unique, 0x10000201, 8)` | Type cast without changing bit representation |
| 225 | `0x45aee8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005b1, 8)` | Type cast without changing bit representation |
| 226 | `0x45aeec` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100005b9, 8), (register, 0x4000, 8)` | Direct function call |
| 227 | `0x45aeec` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x45aeec` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x45aeec` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x45aeec` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x45aeec` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x45aeec` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x45aeec` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x45aeec` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x45aeec` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x45aeec` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x45aeec` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x45aeec` | **CAST** | `(unique, 0x100005b9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 239 | `0x45aef4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 240 | `0x45aef4` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x45aef4` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x45aef4` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x45aef4` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x45aef4` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x45aef4` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x45aef4` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x45aef4` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x45aef4` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x45aef4` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x45aef4` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x45aef4` | **COPY** | `(unique, 0x10000501, 8)` | `(ram, 0x9bebb0, 8)` | Direct copy/assignment of a value |
| 252 | `0x45af0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 253 | `0x45af0c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x45af0c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x45af0c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x45af0c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x45af0c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x45af0c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x45af0c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x45af0c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x45af0c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x45af0c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x45af0c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x45af0c` | **PTRADD** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x45af0c` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000211, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x45af0c` | **INT_ADD** | `(unique, 0x100005c9, 8)` | `(unique, 0x100005c1, 8), (const, 0x1, 8)` | Integer addition |
| 267 | `0x45af0c` | **CAST** | `(unique, 0x100005c1, 8)` | `(unique, 0x10000219, 8)` | Type cast without changing bit representation |
| 268 | `0x45af0c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005c9, 8)` | Type cast without changing bit representation |
| 269 | `0x45af10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d1, 8), (const, 0x3, 4)` | Store value to memory address |
| 270 | `0x45af10` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x45af10` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x45af10` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x45af10` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x45af10` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x45af10` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x45af10` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x45af10` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x45af10` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x45af10` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x45af10` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x45af10` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x45af10` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x45af10` | **CAST** | `(unique, 0x100005d1, 8)` | `(unique, 0x10000231, 8)` | Type cast without changing bit representation |
| 284 | `0x45af14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x100005d9, 8)` | Store value to memory address |
| 285 | `0x45af14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000501, 8)` | Store value to memory address |
| 286 | `0x45af14` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x45af14` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x45af14` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x45af14` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x45af14` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x45af14` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x45af14` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x45af14` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x45af14` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x45af14` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x45af14` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x45af14` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x45af14` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x45af14` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x45af14` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x45af14` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x45af14` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x45af14` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x45af14` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x45af14` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x45af14` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x45af14` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x45af14` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x45af14` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x45af14` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x45af14` | **CAST** | `(unique, 0x100005d9, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 312 | `0x45af18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 313 | `0x45af18` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x45af18` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x45af18` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x45af18` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x45af18` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x45af18` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x45af18` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x45af18` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x45af18` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x45af18` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x45af18` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x45af18` | **PTRADD** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x45af18` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x45af18` | **INT_ADD** | `(unique, 0x100005e9, 8)` | `(unique, 0x100005e1, 8), (const, 0x4, 8)` | Integer addition |
| 327 | `0x45af18` | **CAST** | `(unique, 0x100005e1, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 328 | `0x45af18` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005e9, 8)` | Type cast without changing bit representation |
| 329 | `0x45af1c` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100005f1, 8), (register, 0x4000, 8)` | Direct function call |
| 330 | `0x45af1c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x45af1c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x45af1c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x45af1c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x45af1c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x45af1c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x45af1c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x45af1c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x45af1c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x45af1c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x45af1c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x45af1c` | **CAST** | `(unique, 0x100005f1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 342 | `0x45af24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 343 | `0x45af24` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x45af24` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x45af24` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x45af24` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x45af24` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x45af24` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x45af24` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x45af24` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x45af24` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x45af24` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x45af24` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x45af24` | **COPY** | `(unique, 0x10000509, 8)` | `(ram, 0x9bec78, 8)` | Direct copy/assignment of a value |
| 355 | `0x45af3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 356 | `0x45af3c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x45af3c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x45af3c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x45af3c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x45af3c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x45af3c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x45af3c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x45af3c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x45af3c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x45af3c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x45af3c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x45af3c` | **PTRADD** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x45af3c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000261, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x45af3c` | **INT_ADD** | `(unique, 0x10000601, 8)` | `(unique, 0x100005f9, 8), (const, 0x1, 8)` | Integer addition |
| 370 | `0x45af3c` | **CAST** | `(unique, 0x100005f9, 8)` | `(unique, 0x10000269, 8)` | Type cast without changing bit representation |
| 371 | `0x45af3c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000601, 8)` | Type cast without changing bit representation |
| 372 | `0x45af40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000609, 8), (const, 0x8, 4)` | Store value to memory address |
| 373 | `0x45af40` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x45af40` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x45af40` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x45af40` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x45af40` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x45af40` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x45af40` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x45af40` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x45af40` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x45af40` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x45af40` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x45af40` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x45af40` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x45af40` | **CAST** | `(unique, 0x10000609, 8)` | `(unique, 0x10000281, 8)` | Type cast without changing bit representation |
| 387 | `0x45af44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x10000611, 8)` | Store value to memory address |
| 388 | `0x45af44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000509, 8)` | Store value to memory address |
| 389 | `0x45af44` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x45af44` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x45af44` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x45af44` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x45af44` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x45af44` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x45af44` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x45af44` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x45af44` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x45af44` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x45af44` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x45af44` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x45af44` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x45af44` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x45af44` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x45af44` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x45af44` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x45af44` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x45af44` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x45af44` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x45af44` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x45af44` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x45af44` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x45af44` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x45af44` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x45af44` | **CAST** | `(unique, 0x10000611, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 415 | `0x45af48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 416 | `0x45af48` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x45af48` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x45af48` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x45af48` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x45af48` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x45af48` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x45af48` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x45af48` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x45af48` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x45af48` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x45af48` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x45af48` | **PTRADD** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x45af48` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x45af48` | **INT_ADD** | `(unique, 0x10000621, 8)` | `(unique, 0x10000619, 8), (const, 0x4, 8)` | Integer addition |
| 430 | `0x45af48` | **CAST** | `(unique, 0x10000619, 8)` | `(unique, 0x100002a1, 8)` | Type cast without changing bit representation |
| 431 | `0x45af48` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000621, 8)` | Type cast without changing bit representation |
| 432 | `0x45af4c` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000629, 8), (register, 0x4000, 8)` | Direct function call |
| 433 | `0x45af4c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x45af4c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x45af4c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x45af4c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x45af4c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x45af4c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x45af4c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x45af4c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x45af4c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x45af4c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x45af4c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x45af4c` | **CAST** | `(unique, 0x10000629, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 445 | `0x45af54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 446 | `0x45af54` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x45af54` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x45af54` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x45af54` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x45af54` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x45af54` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x45af54` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x45af54` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x45af54` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x45af54` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x45af54` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x45af54` | **COPY** | `(unique, 0x10000519, 8)` | `(ram, 0x9bed90, 8)` | Direct copy/assignment of a value |
| 458 | `0x45af6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 459 | `0x45af6c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x45af6c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x45af6c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x45af6c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x45af6c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x45af6c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x45af6c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x45af6c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x45af6c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x45af6c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x45af6c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x45af6c` | **PTRADD** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x45af6c` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x45af6c` | **INT_ADD** | `(unique, 0x10000639, 8)` | `(unique, 0x10000631, 8), (const, 0x1, 8)` | Integer addition |
| 473 | `0x45af6c` | **CAST** | `(unique, 0x10000631, 8)` | `(unique, 0x100002b9, 8)` | Type cast without changing bit representation |
| 474 | `0x45af6c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000639, 8)` | Type cast without changing bit representation |
| 475 | `0x45af70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000641, 8), (const, 0xf, 4)` | Store value to memory address |
| 476 | `0x45af70` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x45af70` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x45af70` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x45af70` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x45af70` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x45af70` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x45af70` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x45af70` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x45af70` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x45af70` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x45af70` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x45af70` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x45af70` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x45af70` | **CAST** | `(unique, 0x10000641, 8)` | `(unique, 0x100002d1, 8)` | Type cast without changing bit representation |
| 490 | `0x45af74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8), (unique, 0x10000649, 8)` | Store value to memory address |
| 491 | `0x45af74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000519, 8)` | Store value to memory address |
| 492 | `0x45af74` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x45af74` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x45af74` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x45af74` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x45af74` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x45af74` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x45af74` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x45af74` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x45af74` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x45af74` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x45af74` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x45af74` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x45af74` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x45af74` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x45af74` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x45af74` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x45af74` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x45af74` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x45af74` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x45af74` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x45af74` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x45af74` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x45af74` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x45af74` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x45af74` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x45af74` | **CAST** | `(unique, 0x10000649, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 518 | `0x45af78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 519 | `0x45af78` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x45af78` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x45af78` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x45af78` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x45af78` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x45af78` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x45af78` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x45af78` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x45af78` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x45af78` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x45af78` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x45af78` | **PTRADD** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x45af78` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x45af78` | **INT_ADD** | `(unique, 0x10000659, 8)` | `(unique, 0x10000651, 8), (const, 0x4, 8)` | Integer addition |
| 533 | `0x45af78` | **CAST** | `(unique, 0x10000651, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 534 | `0x45af78` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000659, 8)` | Type cast without changing bit representation |
| 535 | `0x45af7c` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000661, 8), (register, 0x4000, 8)` | Direct function call |
| 536 | `0x45af7c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x45af7c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x45af7c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x45af7c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x45af7c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x45af7c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x45af7c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x45af7c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x45af7c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x45af7c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x45af7c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x45af7c` | **CAST** | `(unique, 0x10000661, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 548 | `0x45af80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 549 | `0x45af80` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x45af80` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x45af80` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x45af80` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x45af80` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x45af80` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x45af80` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x45af80` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x45af80` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x45af80` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x45af80` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x45af84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 561 | `0x45af88` | **CBRANCH** | `` | `(ram, 0x45afd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 562 | `0x45af90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 563 | `0x45af90` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x45af90` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x45af90` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x45af90` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x45af90` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x45af90` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x45af90` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x45af90` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x45af90` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x45af90` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x45af90` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x45af90` | **COPY** | `(unique, 0x10000529, 8)` | `(ram, 0x9bef20, 8)` | Direct copy/assignment of a value |
| 575 | `0x45afa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 576 | `0x45afa8` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x45afa8` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x45afa8` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x45afa8` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x45afa8` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x45afa8` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x45afa8` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x45afa8` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x45afa8` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x45afa8` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x45afa8` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x45afa8` | **PTRADD** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x45afa8` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x10000301, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x45afa8` | **INT_ADD** | `(unique, 0x100006e1, 8)` | `(unique, 0x100006d9, 8), (const, 0x1, 8)` | Integer addition |
| 590 | `0x45afa8` | **CAST** | `(unique, 0x100006d9, 8)` | `(unique, 0x10000309, 8)` | Type cast without changing bit representation |
| 591 | `0x45afa8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006e1, 8)` | Type cast without changing bit representation |
| 592 | `0x45afac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e9, 8), (const, 0x19, 4)` | Store value to memory address |
| 593 | `0x45afac` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x45afac` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x45afac` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x45afac` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x45afac` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x45afac` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x45afac` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x45afac` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x45afac` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x45afac` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x45afac` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x45afac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x45afac` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x45afac` | **CAST** | `(unique, 0x100006e9, 8)` | `(unique, 0x10000321, 8)` | Type cast without changing bit representation |
| 607 | `0x45afb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000329, 8), (unique, 0x100006f1, 8)` | Store value to memory address |
| 608 | `0x45afb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000529, 8)` | Store value to memory address |
| 609 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x45afb0` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x45afb0` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x45afb0` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x45afb0` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x45afb0` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x45afb0` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x45afb0` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x45afb0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x45afb0` | **CAST** | `(unique, 0x100006f1, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 635 | `0x45afb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 636 | `0x45afb4` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x45afb4` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x45afb4` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x45afb4` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x45afb4` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x45afb4` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x45afb4` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x45afb4` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x45afb4` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x45afb4` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x45afb4` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x45afb4` | **PTRADD** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x45afb4` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x45afb4` | **INT_ADD** | `(unique, 0x10000701, 8)` | `(unique, 0x100006f9, 8), (const, 0x4, 8)` | Integer addition |
| 650 | `0x45afb4` | **CAST** | `(unique, 0x100006f9, 8)` | `(unique, 0x10000341, 8)` | Type cast without changing bit representation |
| 651 | `0x45afb4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000701, 8)` | Type cast without changing bit representation |
| 652 | `0x45afb8` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000709, 8), (register, 0x4000, 8)` | Direct function call |
| 653 | `0x45afb8` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x45afb8` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x45afb8` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x45afb8` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x45afb8` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x45afb8` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x45afb8` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x45afb8` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x45afb8` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x45afb8` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x45afb8` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x45afb8` | **CAST** | `(unique, 0x10000709, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 665 | `0x45afc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 666 | `0x45afc0` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x45afc0` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x45afc0` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x45afc0` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x45afc0` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x45afc0` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x45afc0` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x45afc0` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x45afc0` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x45afc0` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x45afc0` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x45afcc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| 678 | `0x45afd0` | **BRANCH** | `` | `(ram, 0x45b07c, 1)` | Unconditional jump to target address |
| 679 | `0x45afd0` | **COPY** | `(unique, 0x10000551, 8)` | `(ram, 0x9bef48, 8)` | Direct copy/assignment of a value |
| 680 | `0x45afd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 681 | `0x45afd4` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x45afd4` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x45afd4` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x45afd4` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x45afd4` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x45afd4` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x45afd4` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x45afd4` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x45afd4` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x45afd4` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x45afd4` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x45afd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 693 | `0x45afdc` | **CBRANCH** | `` | `(ram, 0x45b02c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 694 | `0x45afe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 695 | `0x45afe4` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x45afe4` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x45afe4` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x45afe4` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x45afe4` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x45afe4` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x45afe4` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x45afe4` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x45afe4` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x45afe4` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x45afe4` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x45afe4` | **COPY** | `(unique, 0x10000531, 8)` | `(ram, 0x9bf010, 8)` | Direct copy/assignment of a value |
| 707 | `0x45b000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 708 | `0x45b000` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x45b000` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x45b000` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x45b000` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x45b000` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x45b000` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x45b000` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x45b000` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x45b000` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x45b000` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x45b000` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x45b000` | **PTRADD** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x45b000` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000351, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x45b000` | **INT_ADD** | `(unique, 0x100006a9, 8)` | `(unique, 0x100006a1, 8), (const, 0x1, 8)` | Integer addition |
| 722 | `0x45b000` | **CAST** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000359, 8)` | Type cast without changing bit representation |
| 723 | `0x45b000` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006a9, 8)` | Type cast without changing bit representation |
| 724 | `0x45b004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b1, 8), (const, 0x1f, 4)` | Store value to memory address |
| 725 | `0x45b004` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x45b004` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x45b004` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x45b004` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x45b004` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x45b004` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x45b004` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x45b004` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x45b004` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x45b004` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x45b004` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x45b004` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 737 | `0x45b004` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x45b004` | **CAST** | `(unique, 0x100006b1, 8)` | `(unique, 0x10000371, 8)` | Type cast without changing bit representation |
| 739 | `0x45b008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x100006b9, 8)` | Store value to memory address |
| 740 | `0x45b008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000531, 8)` | Store value to memory address |
| 741 | `0x45b008` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x45b008` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x45b008` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x45b008` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x45b008` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x45b008` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x45b008` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x45b008` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x45b008` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x45b008` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x45b008` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x45b008` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x45b008` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x45b008` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x45b008` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x45b008` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x45b008` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x45b008` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x45b008` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x45b008` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x45b008` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x45b008` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x45b008` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x45b008` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x45b008` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x45b008` | **CAST** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 767 | `0x45b00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 768 | `0x45b00c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x45b00c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x45b00c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x45b00c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x45b00c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x45b00c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x45b00c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x45b00c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x45b00c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x45b00c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x45b00c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x45b00c` | **PTRADD** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 780 | `0x45b00c` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x45b00c` | **INT_ADD** | `(unique, 0x100006c9, 8)` | `(unique, 0x100006c1, 8), (const, 0x4, 8)` | Integer addition |
| 782 | `0x45b00c` | **CAST** | `(unique, 0x100006c1, 8)` | `(unique, 0x10000391, 8)` | Type cast without changing bit representation |
| 783 | `0x45b00c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006c9, 8)` | Type cast without changing bit representation |
| 784 | `0x45b010` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100006d1, 8), (register, 0x4000, 8)` | Direct function call |
| 785 | `0x45b010` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x45b010` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x45b010` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x45b010` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x45b010` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x45b010` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x45b010` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x45b010` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x45b010` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x45b010` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x45b010` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x45b010` | **CAST** | `(unique, 0x100006d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 797 | `0x45b018` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 798 | `0x45b018` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x45b018` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x45b018` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x45b018` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x45b018` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x45b018` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x45b018` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x45b018` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x45b018` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x45b018` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x45b018` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x45b024` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 810 | `0x45b028` | **BRANCH** | `` | `(ram, 0x45b07c, 1)` | Unconditional jump to target address |
| 811 | `0x45b028` | **COPY** | `(unique, 0x10000541, 8)` | `(ram, 0x9bf038, 8)` | Direct copy/assignment of a value |
| 812 | `0x45b02c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 813 | `0x45b02c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x45b02c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x45b02c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x45b02c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x45b02c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x45b02c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x45b02c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x45b02c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x45b02c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x45b02c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x45b02c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x45b030` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 825 | `0x45b030` | **CBRANCH** | `` | `(ram, 0x45b098, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 826 | `0x45b038` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 827 | `0x45b038` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x45b038` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x45b038` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x45b038` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x45b038` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x45b038` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x45b038` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x45b038` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x45b038` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x45b038` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x45b038` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x45b038` | **COPY** | `(unique, 0x10000521, 8)` | `(ram, 0x9bee08, 8)` | Direct copy/assignment of a value |
| 839 | `0x45b054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 840 | `0x45b054` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x45b054` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x45b054` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x45b054` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x45b054` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x45b054` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x45b054` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x45b054` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x45b054` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x45b054` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x45b054` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x45b054` | **PTRADD** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 852 | `0x45b054` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x100003a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x45b054` | **INT_ADD** | `(unique, 0x10000671, 8)` | `(unique, 0x10000669, 8), (const, 0x1, 8)` | Integer addition |
| 854 | `0x45b054` | **CAST** | `(unique, 0x10000669, 8)` | `(unique, 0x100003a9, 8)` | Type cast without changing bit representation |
| 855 | `0x45b054` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000671, 8)` | Type cast without changing bit representation |
| 856 | `0x45b058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000679, 8), (const, 0x12, 4)` | Store value to memory address |
| 857 | `0x45b058` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x45b058` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x45b058` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x45b058` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x45b058` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x45b058` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x45b058` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x45b058` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x45b058` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x45b058` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x45b058` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x45b058` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 869 | `0x45b058` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x45b058` | **CAST** | `(unique, 0x10000679, 8)` | `(unique, 0x100003c1, 8)` | Type cast without changing bit representation |
| 871 | `0x45b05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8), (unique, 0x10000681, 8)` | Store value to memory address |
| 872 | `0x45b05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000521, 8)` | Store value to memory address |
| 873 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x45b05c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x45b05c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x45b05c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x45b05c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x45b05c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x45b05c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x45b05c` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x45b05c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x45b05c` | **CAST** | `(unique, 0x10000681, 8)` | `(unique, 0x10000171, 8)` | Type cast without changing bit representation |
| 899 | `0x45b060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 900 | `0x45b060` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x45b060` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x45b060` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x45b060` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x45b060` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x45b060` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x45b060` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x45b060` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x45b060` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x45b060` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x45b060` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x45b060` | **PTRADD** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 912 | `0x45b060` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x45b060` | **INT_ADD** | `(unique, 0x10000691, 8)` | `(unique, 0x10000689, 8), (const, 0x4, 8)` | Integer addition |
| 914 | `0x45b060` | **CAST** | `(unique, 0x10000689, 8)` | `(unique, 0x100003e1, 8)` | Type cast without changing bit representation |
| 915 | `0x45b060` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000691, 8)` | Type cast without changing bit representation |
| 916 | `0x45b064` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000699, 8), (register, 0x4000, 8)` | Direct function call |
| 917 | `0x45b064` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x45b064` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x45b064` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x45b064` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x45b064` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x45b064` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x45b064` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x45b064` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x45b064` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x45b064` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x45b064` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x45b064` | **CAST** | `(unique, 0x10000699, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 929 | `0x45b06c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 930 | `0x45b06c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x45b06c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x45b06c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x45b06c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x45b06c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x45b06c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x45b06c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x45b06c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x45b06c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x45b06c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x45b06c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x45b078` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 942 | `0x45b078` | **COPY** | `(unique, 0x10000549, 8)` | `(ram, 0x9beed0, 8)` | Direct copy/assignment of a value |
| 943 | `0x45b07c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x45b07c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000551, 8), (unique, 0x10000541, 8), (unique, 0x10000549...` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x45b07c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x45b07c` | **MULTIEQUAL** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (ram, 0x9bebb0, 8), (ram, 0x9bebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x45b07c` | **MULTIEQUAL** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (ram, 0x9bec78, 8), (ram, 0x9bec78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x45b07c` | **MULTIEQUAL** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (ram, 0x9beca0, 8), (ram, 0x9beca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x45b07c` | **MULTIEQUAL** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (ram, 0x9bed90, 8), (ram, 0x9bed90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x45b07c` | **MULTIEQUAL** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (ram, 0x9bee08, 8), (ram, 0x9bee08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x45b07c` | **MULTIEQUAL** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (ram, 0x9beed0, 8), (ram, 0x9beed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x45b07c` | **MULTIEQUAL** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (ram, 0x9bef20, 8), (ram, 0x9bef20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x45b07c` | **MULTIEQUAL** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (ram, 0x9bef48, 8), (ram, 0x9bef48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x45b07c` | **MULTIEQUAL** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (ram, 0x9bf010, 8), (ram, 0x9bf010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x45b07c` | **MULTIEQUAL** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (ram, 0x9bf038, 8), (ram, 0x9bf038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x45b07c` | **MULTIEQUAL** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (ram, 0x9bf0b0, 8), (ram, 0x9bf0b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x45b084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 958 | `0x45b084` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x45b084` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x45b084` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x45b084` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x45b084` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x45b084` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x45b084` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x45b084` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x45b084` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x45b084` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x45b084` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x45b084` | **PTRADD** | `(unique, 0x100003f1, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 970 | `0x45b084` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x45b084` | **INT_ADD** | `(unique, 0x10000719, 8)` | `(unique, 0x10000711, 8), (const, 0x1, 8)` | Integer addition |
| 972 | `0x45b084` | **CAST** | `(unique, 0x10000711, 8)` | `(unique, 0x100003f9, 8)` | Type cast without changing bit representation |
| 973 | `0x45b084` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000719, 8)` | Type cast without changing bit representation |
| 974 | `0x45b088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000721, 8), (register, 0x4050, 4)` | Store value to memory address |
| 975 | `0x45b088` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x45b088` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x45b088` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x45b088` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x45b088` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x45b088` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x45b088` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x45b088` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x45b088` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x45b088` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x45b088` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x45b088` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 987 | `0x45b088` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x45b088` | **CAST** | `(unique, 0x10000721, 8)` | `(unique, 0x10000411, 8)` | Type cast without changing bit representation |
| 989 | `0x45b08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000419, 8), (unique, 0x10000729, 8)` | Store value to memory address |
| 990 | `0x45b08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8)` | Store value to memory address |
| 991 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x45b08c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x45b08c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x45b08c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x45b08c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x45b08c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x45b08c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x45b08c` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x45b08c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x45b08c` | **CAST** | `(unique, 0x10000729, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 1017 | `0x45b090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1018 | `0x45b090` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x45b090` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x45b090` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x45b090` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x45b090` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x45b090` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x45b090` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x45b090` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x45b090` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x45b090` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x45b090` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x45b090` | **PTRADD** | `(unique, 0x10000429, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1030 | `0x45b090` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x45b090` | **INT_ADD** | `(unique, 0x10000739, 8)` | `(unique, 0x10000731, 8), (const, 0x4, 8)` | Integer addition |
| 1032 | `0x45b090` | **CAST** | `(unique, 0x10000731, 8)` | `(unique, 0x10000431, 8)` | Type cast without changing bit representation |
| 1033 | `0x45b090` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000739, 8)` | Type cast without changing bit representation |
| 1034 | `0x45b094` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000741, 8), (register, 0x4040, 8)` | Direct function call |
| 1035 | `0x45b094` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x45b094` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x45b094` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x45b094` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x45b094` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x45b094` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x45b094` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x45b094` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x45b094` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x45b094` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x45b094` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x45b094` | **CAST** | `(unique, 0x10000741, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1047 | `0x45b098` | **MULTIEQUAL** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (ram, 0x9bebb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x45b098` | **MULTIEQUAL** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (ram, 0x9bec78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x45b098` | **MULTIEQUAL** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (ram, 0x9beca0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x45b098` | **MULTIEQUAL** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (ram, 0x9bed90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x45b098` | **MULTIEQUAL** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (ram, 0x9bee08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x45b098` | **MULTIEQUAL** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (ram, 0x9beed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x45b098` | **MULTIEQUAL** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (ram, 0x9bef20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x45b098` | **MULTIEQUAL** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (ram, 0x9bef48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x45b098` | **MULTIEQUAL** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (ram, 0x9bf010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x45b098` | **MULTIEQUAL** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (ram, 0x9bf038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x45b098` | **MULTIEQUAL** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (ram, 0x9bf0b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x45b09c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 1059 | `0x45b09c` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x45b09c` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x45b09c` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x45b09c` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x45b09c` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x45b09c` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x45b09c` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x45b09c` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x45b09c` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x45b09c` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x45b09c` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x45b09c` | **COPY** | `(unique, 0x10000539, 8)` | `(ram, 0x9bf0b0, 8)` | Direct copy/assignment of a value |
| 1071 | `0x45b0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1072 | `0x45b0b8` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x45b0b8` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x45b0b8` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x45b0b8` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x45b0b8` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x45b0b8` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x45b0b8` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x45b0b8` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x45b0b8` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x45b0b8` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x45b0b8` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x45b0b8` | **PTRADD** | `(unique, 0x10000441, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1084 | `0x45b0b8` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000441, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x45b0b8` | **INT_ADD** | `(unique, 0x10000751, 8)` | `(unique, 0x10000749, 8), (const, 0x1, 8)` | Integer addition |
| 1086 | `0x45b0b8` | **CAST** | `(unique, 0x10000749, 8)` | `(unique, 0x10000449, 8)` | Type cast without changing bit representation |
| 1087 | `0x45b0b8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000751, 8)` | Type cast without changing bit representation |
| 1088 | `0x45b0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000759, 8), (const, 0x23, 4)` | Store value to memory address |
| 1089 | `0x45b0bc` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x45b0bc` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x45b0bc` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x45b0bc` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x45b0bc` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x45b0bc` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x45b0bc` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x45b0bc` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x45b0bc` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x45b0bc` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x45b0bc` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x45b0bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1101 | `0x45b0bc` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x45b0bc` | **CAST** | `(unique, 0x10000759, 8)` | `(unique, 0x10000461, 8)` | Type cast without changing bit representation |
| 1103 | `0x45b0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000469, 8), (unique, 0x10000761, 8)` | Store value to memory address |
| 1104 | `0x45b0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000539, 8)` | Store value to memory address |
| 1105 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x45b0c0` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x45b0c0` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x45b0c0` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x45b0c0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x45b0c0` | **CAST** | `(unique, 0x10000761, 8)` | `(unique, 0x10000181, 8)` | Type cast without changing bit representation |
| 1131 | `0x45b0c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1132 | `0x45b0c4` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x45b0c4` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x45b0c4` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x45b0c4` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x45b0c4` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x45b0c4` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x45b0c4` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x45b0c4` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x45b0c4` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x45b0c4` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x45b0c4` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x45b0c4` | **PTRADD** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1144 | `0x45b0c4` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x45b0c4` | **INT_ADD** | `(unique, 0x10000771, 8)` | `(unique, 0x10000769, 8), (const, 0x4, 8)` | Integer addition |
| 1146 | `0x45b0c4` | **CAST** | `(unique, 0x10000769, 8)` | `(unique, 0x10000481, 8)` | Type cast without changing bit representation |
| 1147 | `0x45b0c4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000771, 8)` | Type cast without changing bit representation |
| 1148 | `0x45b0c8` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000779, 8), (register, 0x4000, 8)` | Direct function call |
| 1149 | `0x45b0c8` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x45b0c8` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x45b0c8` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x45b0c8` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x45b0c8` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x45b0c8` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x45b0c8` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x45b0c8` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x45b0c8` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x45b0c8` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x45b0c8` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x45b0c8` | **CAST** | `(unique, 0x10000779, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1161 | `0x45b0d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 1162 | `0x45b0d0` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x45b0d0` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x45b0d0` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x45b0d0` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x45b0d0` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x45b0d0` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x45b0d0` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x45b0d0` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x45b0d0` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x45b0d0` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x45b0d0` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x45b0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000121, 8)` | Store value to memory address |
| 1174 | `0x45b0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8), (unique, 0x10000781, 8)` | Store value to memory address |
| 1175 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x45b0fc` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x45b0fc` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0x45b428, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x45b0fc` | **COPY** | `(unique, 0x10000121, 8)` | `(const, 0x83b049, 8)` | Direct copy/assignment of a value |
| 1199 | `0x45b0fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x45b0fc` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1201 | `0x45b0fc` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x45b0fc` | **CAST** | `(unique, 0x10000781, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 1203 | `0x45b100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8), (unique, 0x10000789, 8)` | Store value to memory address |
| 1204 | `0x45b100` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x45b100` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x45b100` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x45b100` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x45b100` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x45b100` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x45b100` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x45b100` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x45b100` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x45b100` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x45b100` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x45b100` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x45b100` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x45b100` | **CAST** | `(unique, 0x10000789, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 1218 | `0x45b104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000791, 8), (const, 0x0, 4)` | Store value to memory address |
| 1219 | `0x45b104` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x45b104` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x45b104` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x45b104` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x45b104` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x45b104` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x45b104` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x45b104` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x45b104` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x45b104` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x45b104` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x45b104` | **PTRADD** | `(unique, 0x100004b1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1231 | `0x45b104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x45b104` | **CAST** | `(unique, 0x10000791, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1233 | `0x45b108` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000799, 8), (register, 0x4000, 8)` | Direct function call |
| 1234 | `0x45b108` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x45b108` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x45b108` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x45b108` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x45b108` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x45b108` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x45b108` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x45b108` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x45b108` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x45b108` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x45b108` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x45b108` | **CAST** | `(unique, 0x10000799, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1246 | `0x45b110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1247 | `0x45b110` | **INDIRECT** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x45b110` | **INDIRECT** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x45b110` | **INDIRECT** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x45b110` | **INDIRECT** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x45b110` | **INDIRECT** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x45b110` | **INDIRECT** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x45b110` | **INDIRECT** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x45b110` | **INDIRECT** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x45b110` | **INDIRECT** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x45b110` | **INDIRECT** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x45b110` | **INDIRECT** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x45b110` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x45b110` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x45b110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d9, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x45b120` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1262 | `0x45b120` | **COPY** | `(ram, 0x9bebb0, 8)` | `(ram, 0x9bebb0, 8)` | Direct copy/assignment of a value |
| 1263 | `0x45b120` | **COPY** | `(ram, 0x9bec78, 8)` | `(ram, 0x9bec78, 8)` | Direct copy/assignment of a value |
| 1264 | `0x45b120` | **COPY** | `(ram, 0x9beca0, 8)` | `(ram, 0x9beca0, 8)` | Direct copy/assignment of a value |
| 1265 | `0x45b120` | **COPY** | `(ram, 0x9bed90, 8)` | `(ram, 0x9bed90, 8)` | Direct copy/assignment of a value |
| 1266 | `0x45b120` | **COPY** | `(ram, 0x9bee08, 8)` | `(ram, 0x9bee08, 8)` | Direct copy/assignment of a value |
| 1267 | `0x45b120` | **COPY** | `(ram, 0x9beed0, 8)` | `(ram, 0x9beed0, 8)` | Direct copy/assignment of a value |
| 1268 | `0x45b120` | **COPY** | `(ram, 0x9bef20, 8)` | `(ram, 0x9bef20, 8)` | Direct copy/assignment of a value |
| 1269 | `0x45b120` | **COPY** | `(ram, 0x9bef48, 8)` | `(ram, 0x9bef48, 8)` | Direct copy/assignment of a value |
| 1270 | `0x45b120` | **COPY** | `(ram, 0x9bf010, 8)` | `(ram, 0x9bf010, 8)` | Direct copy/assignment of a value |
| 1271 | `0x45b120` | **COPY** | `(ram, 0x9bf038, 8)` | `(ram, 0x9bf038, 8)` | Direct copy/assignment of a value |
| 1272 | `0x45b120` | **COPY** | `(ram, 0x9bf0b0, 8)` | `(ram, 0x9bf0b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 78 | 1063 | 985 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 511 | 1063 | 552 |
| pcVar3 | (unique, 0x10000501, 8) | ? | — | 167 | 2433 | 2266 |
| pcVar3 | (unique, 0x10000509, 8) | ? | — | 194 | 2434 | 2240 |
| pcVar3 | (unique, 0x10000511, 8) | ? | — | 138 | 2435 | 2297 |
| pcVar3 | (unique, 0x10000519, 8) | ? | — | 223 | 2436 | 2213 |
| pcVar3 | (unique, 0x10000521, 8) | ? | — | 487 | 2437 | 1950 |
| pcVar3 | (unique, 0x10000529, 8) | ? | — | 264 | 2438 | 2174 |
| pcVar3 | (unique, 0x10000531, 8) | ? | — | 441 | 2439 | 1998 |
| pcVar3 | (unique, 0x10000539, 8) | ? | — | 326 | 2440 | 2114 |
| pcVar3 | (unique, 0x10000541, 8) | ? | — | 1061 | 2441 | 1380 |
| pcVar3 | (unique, 0x10000549, 8) | ? | — | 1061 | 2442 | 1381 |
| pcVar3 | (unique, 0x10000551, 8) | ? | — | 1061 | 2443 | 1382 |
| pcVar3 | (register, 0x4048, 8) | ? | — | 95 | 1063 | 968 |
| pcVar3 | (register, 0x4048, 8) | ? | — | 292 | 1061 | 769 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 54 | 2327 | 2273 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 107 | 2336 | 2229 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 147 | 2346 | 2199 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 176 | 2356 | 2180 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 203 | 2366 | 2163 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 273 | 1029 | 756 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 450 | 1029 | 579 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 496 | 1029 | 533 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 462 | 2396 | 1934 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 414 | 2386 | 1972 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 246 | 2376 | 2130 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 301 | 2416 | 2115 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 335 | 2423 | 2088 |
| pMVar2 | (register, 0x4040, 8) | ? | — | 298 | 2406 | 2108 |
| pcVar5 | (register, 0x4058, 8) | ? | — | 1135 | 2446 | 1311 |
| pcVar5 | (register, 0x4058, 8) | ? | — | 73 | 1135 | 1062 |
| pcVar5 | (register, 0x4058, 8) | ? | — | 506 | 1135 | 629 |
| uVar4 | (register, 0x4050, 4) | ? | — | 286 | 1160 | 874 |
| uVar4 | (register, 0x4050, 4) | ? | — | 1157 | 1160 | 3 |
| uVar4 | (register, 0x4050, 4) | ? | — | 1158 | 1160 | 2 |
| uVar4 | (register, 0x4050, 4) | ? | — | 1159 | 1160 | 1 |
| this | (register, 0x4000, 8) | ? | — | 2322 | 2516 | 194 |
| HVar1 | (register, 0x4000, 4) | ? | — | 50 | 60 | 10 |
| HVar1 | (register, 0x4000, 4) | ? | — | 231 | 237 | 6 |
| HVar1 | (register, 0x4000, 4) | ? | — | 399 | 405 | 6 |
| HVar1 | (register, 0x4000, 4) | ? | — | 457 | 458 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ControlsScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar3 | (register, 0x4048, 8) | 0x45ae90 | STORE@0x45ae9c |
| pcVar3 | (register, 0x4048, 8) | 0x45b07c | STORE@0x45b08c |
| pMVar2 | (register, 0x4040, 8) | 0x45b07c | PTRADD@0x45b084, PTRADD@0x45b088, PTRSUB@0x45b08c, PTRSUB@0x45b08c, PTRADD@0x45b090, CA... |
| pcVar5 | (register, 0x4058, 8) | 0x45ae90 | CAST@0x45ae9c |
| uVar4 | (register, 0x4050, 4) | 0x45b07c | STORE@0x45b088 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 147

## Decompiler AST

Nodes: 2558 | Edges: 2557

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45ae0c | — |
| block_1 | BlockNode | B1 | 0x45ae78 | — |
| block_2 | BlockNode | B2 | 0x45ae5c | — |
| block_3 | BlockNode | B3 | 0x45ae90 | — |
| block_4 | BlockNode | B4 | 0x45afd4 | — |
| block_5 | BlockNode | B5 | 0x45b02c | — |
| block_6 | BlockNode | B6 | 0x45b034 | — |
| block_7 | BlockNode | B7 | 0x45afe0 | — |
| block_8 | BlockNode | B8 | 0x45af8c | — |
| block_9 | BlockNode | B9 | 0x45b07c | — |
| block_10 | BlockNode | B10 | 0x45b098 | — |
| stmt_0 | StmtNode | call | 0x45ae2c | 0 |
| expr_1 | ExprNode | None (ram, 0x321420, 8), (unique, 0x10000559, 8), (unique, 0x10000119, 8), (c... | — | — |
| stmt_2 | StmtNode | assignment | 0x45ae2c | 1 |
| expr_3 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x45ae2c | 2 |
| expr_5 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x45ae2c | 3 |
| expr_7 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x45ae2c | 4 |
| expr_9 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x45ae2c | 5 |
| expr_11 | ExprNode | (ram, 0x9bee08, 8) (ram, 0x9bee08, 8), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45ae2c | 6 |
| expr_13 | ExprNode | (ram, 0x9beed0, 8) (ram, 0x9beed0, 8), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45ae2c | 7 |
| expr_15 | ExprNode | (ram, 0x9bef20, 8) (ram, 0x9bef20, 8), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x45ae2c | 8 |
| expr_17 | ExprNode | (ram, 0x9bef48, 8) (ram, 0x9bef48, 8), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x45ae2c | 9 |
| expr_19 | ExprNode | (ram, 0x9bf010, 8) (ram, 0x9bf010, 8), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x45ae2c | 10 |
| expr_21 | ExprNode | (ram, 0x9bf038, 8) (ram, 0x9bf038, 8), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x45ae2c | 11 |
| expr_23 | ExprNode | (ram, 0x9bf0b0, 8) (ram, 0x9bf0b0, 8), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x45ae2c | 12 |
| expr_25 | ExprNode | (unique, 0x10000119, 8) (const, 0x83afdf, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x45ae2c | 13 |
| expr_27 | ExprNode | (unique, 0x10000559, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x45ae3c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f9, 8), (unique, 0x10000561, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x45ae3c | 15 |
| expr_31 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x45ae3c | 16 |
| expr_33 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x45ae3c | 17 |
| expr_35 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x45ae3c | 18 |
| expr_37 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x45ae3c | 19 |
| expr_39 | ExprNode | (ram, 0x9bee08, 8) (ram, 0x9bee08, 8), (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x45ae3c | 20 |
| expr_41 | ExprNode | (ram, 0x9beed0, 8) (ram, 0x9beed0, 8), (const, 0x30, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x45ae3c | 21 |
| expr_43 | ExprNode | (ram, 0x9bef20, 8) (ram, 0x9bef20, 8), (const, 0x30, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x45ae3c | 22 |
| expr_45 | ExprNode | (ram, 0x9bef48, 8) (ram, 0x9bef48, 8), (const, 0x30, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x45ae3c | 23 |
| expr_47 | ExprNode | (ram, 0x9bf010, 8) (ram, 0x9bf010, 8), (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x45ae3c | 24 |
| expr_49 | ExprNode | (ram, 0x9bf038, 8) (ram, 0x9bf038, 8), (const, 0x30, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x45ae3c | 25 |
| expr_51 | ExprNode | (ram, 0x9bf0b0, 8) (ram, 0x9bf0b0, 8), (const, 0x30, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x45ae3c | 26 |
| expr_53 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0x925c00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x45ae3c | 27 |
| expr_55 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x45ae3c | 28 |
| expr_57 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x45ae3c | 29 |
| expr_59 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x100004d1, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x45ae3c | 30 |
| expr_61 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x100004e9, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x45ae3c | 31 |
| expr_63 | ExprNode | (unique, 0x10000561, 8) (unique, 0x10000129, 8) | — | — |
| stmt_64 | StmtNode | call | 0x45ae40 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x45ae40 | 33 |
| expr_67 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x32, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x45ae40 | 34 |
| expr_69 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x45ae40 | 35 |
| expr_71 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x32, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x45ae40 | 36 |
| expr_73 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x32, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x45ae40 | 37 |
| expr_75 | ExprNode | (ram, 0x9bee08, 8) (ram, 0x9bee08, 8), (const, 0x32, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x45ae40 | 38 |
| expr_77 | ExprNode | (ram, 0x9beed0, 8) (ram, 0x9beed0, 8), (const, 0x32, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x45ae40 | 39 |
| expr_79 | ExprNode | (ram, 0x9bef20, 8) (ram, 0x9bef20, 8), (const, 0x32, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x45ae40 | 40 |
| expr_81 | ExprNode | (ram, 0x9bef48, 8) (ram, 0x9bef48, 8), (const, 0x32, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x45ae40 | 41 |
| expr_83 | ExprNode | (ram, 0x9bf010, 8) (ram, 0x9bf010, 8), (const, 0x32, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x45ae40 | 42 |
| expr_85 | ExprNode | (ram, 0x9bf038, 8) (ram, 0x9bf038, 8), (const, 0x32, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x45ae40 | 43 |
| expr_87 | ExprNode | (ram, 0x9bf0b0, 8) (ram, 0x9bf0b0, 8), (const, 0x32, 4) | — | — |
| stmt_88 | StmtNode | call | 0x45ae4c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x45ae4c | 45 |
| expr_91 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x36, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x45ae4c | 46 |
| expr_93 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x36, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x45ae4c | 47 |
| expr_95 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x36, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x45ae4c | 48 |
| expr_97 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x36, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x45ae4c | 49 |
| expr_99 | ExprNode | (ram, 0x9bee08, 8) (ram, 0x9bee08, 8), (const, 0x36, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x45ae4c | 50 |
| expr_101 | ExprNode | (ram, 0x9beed0, 8) (ram, 0x9beed0, 8), (const, 0x36, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x45ae4c | 51 |
| expr_103 | ExprNode | (ram, 0x9bef20, 8) (ram, 0x9bef20, 8), (const, 0x36, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x45ae4c | 52 |
| expr_105 | ExprNode | (ram, 0x9bef48, 8) (ram, 0x9bef48, 8), (const, 0x36, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x45ae4c | 53 |
| expr_107 | ExprNode | (ram, 0x9bf010, 8) (ram, 0x9bf010, 8), (const, 0x36, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x45ae4c | 54 |
| expr_109 | ExprNode | (ram, 0x9bf038, 8) (ram, 0x9bf038, 8), (const, 0x36, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x45ae4c | 55 |
| expr_111 | ExprNode | (ram, 0x9bf0b0, 8) (ram, 0x9bf0b0, 8), (const, 0x36, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x45ae50 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x45ae58 | 57 |
| expr_115 | ExprNode | None (ram, 0x45ae78, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x45ae68 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x45b3b8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x45ae70 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (const, 0x83b039, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x45ae74 | 60 |
| expr_121 | ExprNode | None (ram, 0x45ae90, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x45ae84 | 61 |
| expr_123 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x45b424, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x45ae8c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (const, 0x83b041, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x45ae90 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x45ae90 | 64 |
| expr_129 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_130 | StmtNode | store | 0x45ae9c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 8) | — | — |
| stmt_132 | StmtNode | store | 0x45ae9c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a1, 8), (unique, 0x10000569, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x45ae9c | 67 |
| expr_135 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x5f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x45ae9c | 68 |
| expr_137 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x61, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x45ae9c | 69 |
| expr_139 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x5f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x45ae9c | 70 |
| expr_141 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x61, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x45ae9c | 71 |
| expr_143 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x5f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x45ae9c | 72 |
| expr_145 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x61, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x45ae9c | 73 |
| expr_147 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x5f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x45ae9c | 74 |
| expr_149 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x61, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x45ae9c | 75 |
| expr_151 | ExprNode | (ram, 0x9bee08, 8) (ram, 0x9bee08, 8), (const, 0x5f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x45ae9c | 76 |
| expr_153 | ExprNode | (ram, 0x9bee08, 8) (ram, 0x9bee08, 8), (const, 0x61, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x45ae9c | 77 |
| expr_155 | ExprNode | (ram, 0x9beed0, 8) (ram, 0x9beed0, 8), (const, 0x5f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x45ae9c | 78 |
| expr_157 | ExprNode | (ram, 0x9beed0, 8) (ram, 0x9beed0, 8), (const, 0x61, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x45ae9c | 79 |
| expr_159 | ExprNode | (ram, 0x9bef20, 8) (ram, 0x9bef20, 8), (const, 0x5f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x45ae9c | 80 |
| expr_161 | ExprNode | (ram, 0x9bef20, 8) (ram, 0x9bef20, 8), (const, 0x61, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x45ae9c | 81 |
| expr_163 | ExprNode | (ram, 0x9bef48, 8) (ram, 0x9bef48, 8), (const, 0x5f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x45ae9c | 82 |
| expr_165 | ExprNode | (ram, 0x9bef48, 8) (ram, 0x9bef48, 8), (const, 0x61, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x45ae9c | 83 |
| expr_167 | ExprNode | (ram, 0x9bf010, 8) (ram, 0x9bf010, 8), (const, 0x5f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x45ae9c | 84 |
| expr_169 | ExprNode | (ram, 0x9bf010, 8) (ram, 0x9bf010, 8), (const, 0x61, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x45ae9c | 85 |
| expr_171 | ExprNode | (ram, 0x9bf038, 8) (ram, 0x9bf038, 8), (const, 0x5f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x45ae9c | 86 |
| expr_173 | ExprNode | (ram, 0x9bf038, 8) (ram, 0x9bf038, 8), (const, 0x61, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x45ae9c | 87 |
| expr_175 | ExprNode | (ram, 0x9bf0b0, 8) (ram, 0x9bf0b0, 8), (const, 0x5f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x45ae9c | 88 |
| expr_177 | ExprNode | (ram, 0x9bf0b0, 8) (ram, 0x9bf0b0, 8), (const, 0x61, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x45ae9c | 89 |
| expr_179 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x45ae9c | 90 |
| expr_181 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x45ae9c | 91 |
| expr_183 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x45ae9c | 92 |
| expr_185 | ExprNode | (unique, 0x10000569, 8) (register, 0x4058, 8) | — | — |
| stmt_186 | StmtNode | store | 0x45aea0 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (unique, 0x10000571, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x45aea0 | 94 |
| expr_189 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x63, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x45aea0 | 95 |
| expr_191 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x63, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x45aea0 | 96 |
| expr_193 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x63, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x45aea0 | 97 |
| expr_195 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x63, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x45aea0 | 98 |
| expr_197 | ExprNode | (ram, 0x9bee08, 8) (ram, 0x9bee08, 8), (const, 0x63, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x45aea0 | 99 |
| expr_199 | ExprNode | (ram, 0x9beed0, 8) (ram, 0x9beed0, 8), (const, 0x63, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x45aea0 | 100 |
| expr_201 | ExprNode | (ram, 0x9bef20, 8) (ram, 0x9bef20, 8), (const, 0x63, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x45aea0 | 101 |
| expr_203 | ExprNode | (ram, 0x9bef48, 8) (ram, 0x9bef48, 8), (const, 0x63, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x45aea0 | 102 |
| expr_205 | ExprNode | (ram, 0x9bf010, 8) (ram, 0x9bf010, 8), (const, 0x63, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x45aea0 | 103 |
| expr_207 | ExprNode | (ram, 0x9bf038, 8) (ram, 0x9bf038, 8), (const, 0x63, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x45aea0 | 104 |
| expr_209 | ExprNode | (ram, 0x9bf0b0, 8) (ram, 0x9bf0b0, 8), (const, 0x63, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x45aea0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x45aea0 | 106 |
| expr_213 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x45aea0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000571, 8) (unique, 0x10000139, 8) | — | — |
| stmt_216 | StmtNode | store | 0x45aea4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000579, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x45aea4 | 109 |
| expr_219 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x66, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x45aea4 | 110 |
| expr_221 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x66, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x45aea4 | 111 |
| expr_223 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x66, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x45aea4 | 112 |
| expr_225 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x66, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x45aea4 | 113 |
| expr_227 | ExprNode | (ram, 0x9bee08, 8) (ram, 0x9bee08, 8), (const, 0x66, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x45aea4 | 114 |
| expr_229 | ExprNode | (ram, 0x9beed0, 8) (ram, 0x9beed0, 8), (const, 0x66, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x45aea4 | 115 |
| expr_231 | ExprNode | (ram, 0x9bef20, 8) (ram, 0x9bef20, 8), (const, 0x66, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x45aea4 | 116 |
| expr_233 | ExprNode | (ram, 0x9bef48, 8) (ram, 0x9bef48, 8), (const, 0x66, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x45aea4 | 117 |
| expr_235 | ExprNode | (ram, 0x9bf010, 8) (ram, 0x9bf010, 8), (const, 0x66, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x45aea4 | 118 |
| expr_237 | ExprNode | (ram, 0x9bf038, 8) (ram, 0x9bf038, 8), (const, 0x66, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x45aea4 | 119 |
| expr_239 | ExprNode | (ram, 0x9bf0b0, 8) (ram, 0x9bf0b0, 8), (const, 0x66, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x45aea4 | 120 |
| expr_241 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x45aea4 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b1, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x45aea4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000579, 8) (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | call | 0x45aea8 | 123 |
| expr_247 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000581, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x45aea8 | 124 |
| expr_249 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x68, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x45aea8 | 125 |
| expr_251 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x68, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x45aea8 | 126 |
| expr_253 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x68, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x45aea8 | 127 |
| expr_255 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x68, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x45aea8 | 128 |
| expr_257 | ExprNode | (ram, 0x9bee08, 8) (ram, 0x9bee08, 8), (const, 0x68, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x45aea8 | 129 |
| expr_259 | ExprNode | (ram, 0x9beed0, 8) (ram, 0x9beed0, 8), (const, 0x68, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x45aea8 | 130 |
| expr_261 | ExprNode | (ram, 0x9bef20, 8) (ram, 0x9bef20, 8), (const, 0x68, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x45aea8 | 131 |
| expr_263 | ExprNode | (ram, 0x9bef48, 8) (ram, 0x9bef48, 8), (const, 0x68, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x45aea8 | 132 |
| expr_265 | ExprNode | (ram, 0x9bf010, 8) (ram, 0x9bf010, 8), (const, 0x68, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x45aea8 | 133 |
| expr_267 | ExprNode | (ram, 0x9bf038, 8) (ram, 0x9bf038, 8), (const, 0x68, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x45aea8 | 134 |
| expr_269 | ExprNode | (ram, 0x9bf0b0, 8) (ram, 0x9bf0b0, 8), (const, 0x68, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x45aea8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000581, 8) (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | call | 0x45aeb0 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x45aeb0 | 137 |
| expr_275 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x6b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x45aeb0 | 138 |
| expr_277 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x6b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x45aeb0 | 139 |
| expr_279 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x6b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x45aeb0 | 140 |
| expr_281 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x6b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x45aeb0 | 141 |
| expr_283 | ExprNode | (ram, 0x9bee08, 8) (ram, 0x9bee08, 8), (const, 0x6b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x45aeb0 | 142 |
| expr_285 | ExprNode | (ram, 0x9beed0, 8) (ram, 0x9beed0, 8), (const, 0x6b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x45aeb0 | 143 |
| expr_287 | ExprNode | (ram, 0x9bef20, 8) (ram, 0x9bef20, 8), (const, 0x6b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x45aeb0 | 144 |
| expr_289 | ExprNode | (ram, 0x9bef48, 8) (ram, 0x9bef48, 8), (const, 0x6b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x45aeb0 | 145 |
| expr_291 | ExprNode | (ram, 0x9bf010, 8) (ram, 0x9bf010, 8), (const, 0x6b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x45aeb0 | 146 |
| expr_293 | ExprNode | (ram, 0x9bf038, 8) (ram, 0x9bf038, 8), (const, 0x6b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x45aeb0 | 147 |
| expr_295 | ExprNode | (ram, 0x9bf0b0, 8) (ram, 0x9bf0b0, 8), (const, 0x6b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x45aeb0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000511, 8) (ram, 0x9beca0, 8) | — | — |
| stmt_298 | StmtNode | store | 0x45aedc | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x45aedc | 150 |
| expr_301 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x82, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x45aedc | 151 |
| expr_303 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x82, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x45aedc | 152 |
| expr_305 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x82, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x45aedc | 153 |
| expr_307 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x82, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x45aedc | 154 |
| expr_309 | ExprNode | (ram, 0x9bee08, 8) (ram, 0x9bee08, 8), (const, 0x82, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x45aedc | 155 |
| expr_311 | ExprNode | (ram, 0x9beed0, 8) (ram, 0x9beed0, 8), (const, 0x82, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x45aedc | 156 |
| expr_313 | ExprNode | (ram, 0x9bef20, 8) (ram, 0x9bef20, 8), (const, 0x82, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x45aedc | 157 |
| expr_315 | ExprNode | (ram, 0x9bef48, 8) (ram, 0x9bef48, 8), (const, 0x82, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x45aedc | 158 |
| expr_317 | ExprNode | (ram, 0x9bf010, 8) (ram, 0x9bf010, 8), (const, 0x82, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x45aedc | 159 |
| expr_319 | ExprNode | (ram, 0x9bf038, 8) (ram, 0x9bf038, 8), (const, 0x82, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x45aedc | 160 |
| expr_321 | ExprNode | (ram, 0x9bf0b0, 8) (ram, 0x9bf0b0, 8), (const, 0x82, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x45aedc | 161 |
| expr_323 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x45aedc | 162 |
| expr_325 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x45aedc | 163 |
| expr_327 | ExprNode | (unique, 0x10000591, 8) (unique, 0x10000589, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x45aedc | 164 |
| expr_329 | ExprNode | (unique, 0x10000589, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x45aedc | 165 |
| expr_331 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000591, 8) | — | — |
| stmt_332 | StmtNode | store | 0x45aee0 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000599, 8), (const, 0x9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x45aee0 | 167 |
| expr_335 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x84, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x45aee0 | 168 |
| expr_337 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x84, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x45aee0 | 169 |
| expr_339 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x84, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x45aee0 | 170 |
| expr_341 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x84, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x45aee0 | 171 |
| expr_343 | ExprNode | (ram, 0x9bee08, 8) (ram, 0x9bee08, 8), (const, 0x84, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x45aee0 | 172 |
| expr_345 | ExprNode | (ram, 0x9beed0, 8) (ram, 0x9beed0, 8), (const, 0x84, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x45aee0 | 173 |
| expr_347 | ExprNode | (ram, 0x9bef20, 8) (ram, 0x9bef20, 8), (const, 0x84, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x45aee0 | 174 |
| expr_349 | ExprNode | (ram, 0x9bef48, 8) (ram, 0x9bef48, 8), (const, 0x84, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x45aee0 | 175 |
| expr_351 | ExprNode | (ram, 0x9bf010, 8) (ram, 0x9bf010, 8), (const, 0x84, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x45aee0 | 176 |
| expr_353 | ExprNode | (ram, 0x9bf038, 8) (ram, 0x9bf038, 8), (const, 0x84, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x45aee0 | 177 |
| expr_355 | ExprNode | (ram, 0x9bf0b0, 8) (ram, 0x9bf0b0, 8), (const, 0x84, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x45aee0 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x45aee0 | 179 |
| expr_359 | ExprNode | (unique, 0x100001e1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x45aee0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000599, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_362 | StmtNode | store | 0x45aee4 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x100005a1, 8) | — | — |
| stmt_364 | StmtNode | store | 0x45aee4 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000511, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x45aee4 | 183 |
| expr_367 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x88, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x45aee4 | 184 |
| expr_369 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x8a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x45aee4 | 185 |
| expr_371 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x88, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x45aee4 | 186 |
| expr_373 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x8a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x45aee4 | 187 |
| expr_375 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x88, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x45aee4 | 188 |
| expr_377 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x8a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x45aee4 | 189 |
| expr_379 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x88, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x45aee4 | 190 |
| expr_381 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x8a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x45aee4 | 191 |
| expr_383 | ExprNode | (ram, 0x9bee08, 8) (ram, 0x9bee08, 8), (const, 0x88, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x45aee4 | 192 |
| expr_385 | ExprNode | (ram, 0x9bee08, 8) (ram, 0x9bee08, 8), (const, 0x8a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x45aee4 | 193 |
| expr_387 | ExprNode | (ram, 0x9beed0, 8) (ram, 0x9beed0, 8), (const, 0x88, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x45aee4 | 194 |
| expr_389 | ExprNode | (ram, 0x9beed0, 8) (ram, 0x9beed0, 8), (const, 0x8a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x45aee4 | 195 |
| expr_391 | ExprNode | (ram, 0x9bef20, 8) (ram, 0x9bef20, 8), (const, 0x88, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x45aee4 | 196 |
| expr_393 | ExprNode | (ram, 0x9bef20, 8) (ram, 0x9bef20, 8), (const, 0x8a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x45aee4 | 197 |
| expr_395 | ExprNode | (ram, 0x9bef48, 8) (ram, 0x9bef48, 8), (const, 0x88, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x45aee4 | 198 |
| expr_397 | ExprNode | (ram, 0x9bef48, 8) (ram, 0x9bef48, 8), (const, 0x8a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x45aee4 | 199 |
| expr_399 | ExprNode | (ram, 0x9bf010, 8) (ram, 0x9bf010, 8), (const, 0x88, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x45aee4 | 200 |
| expr_401 | ExprNode | (ram, 0x9bf010, 8) (ram, 0x9bf010, 8), (const, 0x8a, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x45aee4 | 201 |
| expr_403 | ExprNode | (ram, 0x9bf038, 8) (ram, 0x9bf038, 8), (const, 0x88, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x45aee4 | 202 |
| expr_405 | ExprNode | (ram, 0x9bf038, 8) (ram, 0x9bf038, 8), (const, 0x8a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x45aee4 | 203 |
| expr_407 | ExprNode | (ram, 0x9bf0b0, 8) (ram, 0x9bf0b0, 8), (const, 0x88, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x45aee4 | 204 |
| expr_409 | ExprNode | (ram, 0x9bf0b0, 8) (ram, 0x9bf0b0, 8), (const, 0x8a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x45aee4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000141, 8) (const, 0x0, 8), (const, 0x925f90, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x45aee4 | 206 |
| expr_413 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x45aee4 | 207 |
| expr_415 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x45aee4 | 208 |
| expr_417 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x10000141, 8) | — | — |
| stmt_418 | StmtNode | store | 0x45aee8 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x45aee8 | 210 |
| expr_421 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x8e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x45aee8 | 211 |
| expr_423 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x8e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x45aee8 | 212 |
| expr_425 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x8e, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x45aee8 | 213 |
| expr_427 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x8e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x45aee8 | 214 |
| expr_429 | ExprNode | (ram, 0x9bee08, 8) (ram, 0x9bee08, 8), (const, 0x8e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x45aee8 | 215 |
| expr_431 | ExprNode | (ram, 0x9beed0, 8) (ram, 0x9beed0, 8), (const, 0x8e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x45aee8 | 216 |
| expr_433 | ExprNode | (ram, 0x9bef20, 8) (ram, 0x9bef20, 8), (const, 0x8e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x45aee8 | 217 |
| expr_435 | ExprNode | (ram, 0x9bef48, 8) (ram, 0x9bef48, 8), (const, 0x8e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x45aee8 | 218 |
| expr_437 | ExprNode | (ram, 0x9bf010, 8) (ram, 0x9bf010, 8), (const, 0x8e, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x45aee8 | 219 |
| expr_439 | ExprNode | (ram, 0x9bf038, 8) (ram, 0x9bf038, 8), (const, 0x8e, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x45aee8 | 220 |
| expr_441 | ExprNode | (ram, 0x9bf0b0, 8) (ram, 0x9bf0b0, 8), (const, 0x8e, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x45aee8 | 221 |
| expr_443 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x45aee8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x45aee8 | 223 |
| expr_447 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x100005a9, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x45aee8 | 224 |
| expr_449 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x10000201, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x45aee8 | 225 |
| expr_451 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005b1, 8) | — | — |
| stmt_452 | StmtNode | call | 0x45aeec | 226 |
| expr_453 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x100005b9, 8), (register, 0x4000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x45aeec | 227 |
| expr_455 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x90, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x45aeec | 228 |
| expr_457 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x90, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x45aeec | 229 |
| expr_459 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x90, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x45aeec | 230 |
| expr_461 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x90, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x45aeec | 231 |
| expr_463 | ExprNode | (ram, 0x9bee08, 8) (ram, 0x9bee08, 8), (const, 0x90, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x45aeec | 232 |
| expr_465 | ExprNode | (ram, 0x9beed0, 8) (ram, 0x9beed0, 8), (const, 0x90, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x45aeec | 233 |
| expr_467 | ExprNode | (ram, 0x9bef20, 8) (ram, 0x9bef20, 8), (const, 0x90, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x45aeec | 234 |
| expr_469 | ExprNode | (ram, 0x9bef48, 8) (ram, 0x9bef48, 8), (const, 0x90, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x45aeec | 235 |
| expr_471 | ExprNode | (ram, 0x9bf010, 8) (ram, 0x9bf010, 8), (const, 0x90, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x45aeec | 236 |
| expr_473 | ExprNode | (ram, 0x9bf038, 8) (ram, 0x9bf038, 8), (const, 0x90, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x45aeec | 237 |
| expr_475 | ExprNode | (ram, 0x9bf0b0, 8) (ram, 0x9bf0b0, 8), (const, 0x90, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x45aeec | 238 |
| expr_477 | ExprNode | (unique, 0x100005b9, 8) (register, 0x4000, 8) | — | — |
| stmt_478 | StmtNode | call | 0x45aef4 | 239 |
| expr_479 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x45aef4 | 240 |
| expr_481 | ExprNode | (ram, 0x9bebb0, 8) (ram, 0x9bebb0, 8), (const, 0x93, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x45aef4 | 241 |
| expr_483 | ExprNode | (ram, 0x9bec78, 8) (ram, 0x9bec78, 8), (const, 0x93, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x45aef4 | 242 |
| expr_485 | ExprNode | (ram, 0x9beca0, 8) (ram, 0x9beca0, 8), (const, 0x93, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x45aef4 | 243 |
| expr_487 | ExprNode | (ram, 0x9bed90, 8) (ram, 0x9bed90, 8), (const, 0x93, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45ae2c | (ram, 0x321420, 8)((unique, 0x10000559, 8), (unique, 0x10000119, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (unique, 0x10000559, 8), (unique, 0x10000119, 8... | inferred |
| 1 | 0x45ae2c | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x24, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x24, 4) | inferred |
| 2 | 0x45ae2c | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x24, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x24, 4) | inferred |
| 3 | 0x45ae2c | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x24, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x24, 4) | inferred |
| 4 | 0x45ae2c | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x24, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x24, 4) | inferred |
| 5 | 0x45ae2c | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x24, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x24, 4) | inferred |
| 6 | 0x45ae2c | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x24, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x24, 4) | inferred |
| 7 | 0x45ae2c | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x24, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x24, 4) | inferred |
| 8 | 0x45ae2c | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x24, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x24, 4) | inferred |
| 9 | 0x45ae2c | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x24, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x24, 4) | inferred |
| 10 | 0x45ae2c | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x24, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x24, 4) | inferred |
| 11 | 0x45ae2c | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x24, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x24, 4) | inferred |
| 12 | 0x45ae2c | (unique, 0x10000119, 8) = copy((const, 0x83afdf, 8)) | (unique, 0x10000119, 8) | (const, 0x83afdf, 8) | inferred |
| 13 | 0x45ae2c | (unique, 0x10000559, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000559, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x45ae3c | *((unique, 0x100004f9, 8)) = (unique, 0x10000561, 8) |  | (const, 0x1b1, 4), (unique, 0x100004f9, 8), (unique, 0x10000561, 8) | exact |
| 15 | 0x45ae3c | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x30, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x30, 4) | inferred |
| 16 | 0x45ae3c | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x30, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x30, 4) | inferred |
| 17 | 0x45ae3c | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x30, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x30, 4) | inferred |
| 18 | 0x45ae3c | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x30, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x30, 4) | inferred |
| 19 | 0x45ae3c | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x30, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x30, 4) | inferred |
| 20 | 0x45ae3c | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x30, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x30, 4) | inferred |
| 21 | 0x45ae3c | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x30, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x30, 4) | inferred |
| 22 | 0x45ae3c | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x30, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x30, 4) | inferred |
| 23 | 0x45ae3c | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x30, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x30, 4) | inferred |
| 24 | 0x45ae3c | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x30, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x30, 4) | inferred |
| 25 | 0x45ae3c | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x30, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x30, 4) | inferred |
| 26 | 0x45ae3c | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0x925c00, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0x925c00, 8) | inferred |
| 27 | 0x45ae3c | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x45ae3c | (unique, 0x100004d1, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 29 | 0x45ae3c | (unique, 0x100004e9, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100004d1, 8), (const, 0x0, 8) | inferred |
| 30 | 0x45ae3c | (unique, 0x100004f9, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x100004e9, 8), (const, 0x0, 8) | inferred |
| 31 | 0x45ae3c | (unique, 0x10000561, 8) = cast((unique, 0x10000129, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000129, 8) | inferred |
| 32 | 0x45ae40 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 33 | 0x45ae40 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x32, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x32, 4) | inferred |
| 34 | 0x45ae40 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x32, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x32, 4) | inferred |
| 35 | 0x45ae40 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x32, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x32, 4) | inferred |
| 36 | 0x45ae40 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x32, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x32, 4) | inferred |
| 37 | 0x45ae40 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x32, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x32, 4) | inferred |
| 38 | 0x45ae40 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x32, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x32, 4) | inferred |
| 39 | 0x45ae40 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x32, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x32, 4) | inferred |
| 40 | 0x45ae40 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x32, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x32, 4) | inferred |
| 41 | 0x45ae40 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x32, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x32, 4) | inferred |
| 42 | 0x45ae40 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x32, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x32, 4) | inferred |
| 43 | 0x45ae40 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x32, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x32, 4) | inferred |
| 44 | 0x45ae4c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 45 | 0x45ae4c | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x36, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x36, 4) | inferred |
| 46 | 0x45ae4c | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x36, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x36, 4) | inferred |
| 47 | 0x45ae4c | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x36, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x36, 4) | inferred |
| 48 | 0x45ae4c | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x36, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x36, 4) | inferred |
| 49 | 0x45ae4c | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x36, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x36, 4) | inferred |
| 50 | 0x45ae4c | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x36, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x36, 4) | inferred |
| 51 | 0x45ae4c | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x36, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x36, 4) | inferred |
| 52 | 0x45ae4c | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x36, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x36, 4) | inferred |
| 53 | 0x45ae4c | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x36, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x36, 4) | inferred |
| 54 | 0x45ae4c | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x36, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x36, 4) | inferred |
| 55 | 0x45ae4c | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x36, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x36, 4) | inferred |
| 56 | 0x45ae50 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 57 | 0x45ae58 | if ((register, 0x108, 1)) goto (ram, 0x45ae78, 1) |  | (ram, 0x45ae78, 1), (register, 0x108, 1) | inferred |
| 58 | 0x45ae68 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x45b3b8, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x45b3b8, 8) | inferred |
| 59 | 0x45ae70 | (unique, 0x23700, 8) = copy((const, 0x83b039, 8)) | (unique, 0x23700, 8) | (const, 0x83b039, 8) | inferred |
| 60 | 0x45ae74 | branch((ram, 0x45ae90, 1)) |  | (ram, 0x45ae90, 1) | inferred |
| 61 | 0x45ae84 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x45b424, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x45b424, 8) | inferred |
| 62 | 0x45ae8c | (unique, 0x23700, 8) = copy((const, 0x83b041, 8)) | (unique, 0x23700, 8) | (const, 0x83b041, 8) | inferred |
| 63 | 0x45ae90 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x45ae90 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 65 | 0x45ae9c | *((unique, 0xef00, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 8) | exact |
| 66 | 0x45ae9c | *((unique, 0x100001a1, 8)) = (unique, 0x10000569, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a1, 8), (unique, 0x10000569, 8) | exact |
| 67 | 0x45ae9c | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x5f, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x5f, 4) | inferred |
| 68 | 0x45ae9c | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x61, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x61, 4) | inferred |
| 69 | 0x45ae9c | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x5f, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x5f, 4) | inferred |
| 70 | 0x45ae9c | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x61, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x61, 4) | inferred |
| 71 | 0x45ae9c | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x5f, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x5f, 4) | inferred |
| 72 | 0x45ae9c | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x61, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x61, 4) | inferred |
| 73 | 0x45ae9c | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x5f, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x5f, 4) | inferred |
| 74 | 0x45ae9c | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x61, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x61, 4) | inferred |
| 75 | 0x45ae9c | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x5f, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x5f, 4) | inferred |
| 76 | 0x45ae9c | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x61, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x61, 4) | inferred |
| 77 | 0x45ae9c | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x5f, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x5f, 4) | inferred |
| 78 | 0x45ae9c | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x61, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x61, 4) | inferred |
| 79 | 0x45ae9c | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x5f, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x5f, 4) | inferred |
| 80 | 0x45ae9c | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x61, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x61, 4) | inferred |
| 81 | 0x45ae9c | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x5f, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x5f, 4) | inferred |
| 82 | 0x45ae9c | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x61, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x61, 4) | inferred |
| 83 | 0x45ae9c | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x5f, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x5f, 4) | inferred |
| 84 | 0x45ae9c | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x61, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x61, 4) | inferred |
| 85 | 0x45ae9c | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x5f, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x5f, 4) | inferred |
| 86 | 0x45ae9c | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x61, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x61, 4) | inferred |
| 87 | 0x45ae9c | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x5f, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x5f, 4) | inferred |
| 88 | 0x45ae9c | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x61, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x61, 4) | inferred |
| 89 | 0x45ae9c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 90 | 0x45ae9c | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 91 | 0x45ae9c | (unique, 0x100001a1, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 92 | 0x45ae9c | (unique, 0x10000569, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000569, 8) | (register, 0x4058, 8) | inferred |
| 93 | 0x45aea0 | *((unique, 0x100001a9, 8)) = (unique, 0x10000571, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (unique, 0x10000571, 8) | exact |
| 94 | 0x45aea0 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x63, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x63, 4) | inferred |
| 95 | 0x45aea0 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x63, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x63, 4) | inferred |
| 96 | 0x45aea0 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x63, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x63, 4) | inferred |
| 97 | 0x45aea0 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x63, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x63, 4) | inferred |
| 98 | 0x45aea0 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x63, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x63, 4) | inferred |
| 99 | 0x45aea0 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x63, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x63, 4) | inferred |
| 100 | 0x45aea0 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x63, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x63, 4) | inferred |
| 101 | 0x45aea0 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x63, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x63, 4) | inferred |
| 102 | 0x45aea0 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x63, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x63, 4) | inferred |
| 103 | 0x45aea0 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x63, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x63, 4) | inferred |
| 104 | 0x45aea0 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x63, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x63, 4) | inferred |
| 105 | 0x45aea0 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 106 | 0x45aea0 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x45aea0 | (unique, 0x10000571, 8) = cast((unique, 0x10000139, 8)) | (unique, 0x10000571, 8) | (unique, 0x10000139, 8) | inferred |
| 108 | 0x45aea4 | *((unique, 0x10000579, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000579, 8), (const, 0x0, 4) | exact |
| 109 | 0x45aea4 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x66, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x66, 4) | inferred |
| 110 | 0x45aea4 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x66, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x66, 4) | inferred |
| 111 | 0x45aea4 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x66, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x66, 4) | inferred |
| 112 | 0x45aea4 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x66, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x66, 4) | inferred |
| 113 | 0x45aea4 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x66, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x66, 4) | inferred |
| 114 | 0x45aea4 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x66, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x66, 4) | inferred |
| 115 | 0x45aea4 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x66, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x66, 4) | inferred |
| 116 | 0x45aea4 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x66, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x66, 4) | inferred |
| 117 | 0x45aea4 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x66, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x66, 4) | inferred |
| 118 | 0x45aea4 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x66, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x66, 4) | inferred |
| 119 | 0x45aea4 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x66, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x66, 4) | inferred |
| 120 | 0x45aea4 | (unique, 0x100001b1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 121 | 0x45aea4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b1, 8), (const, 0x8, 8) | inferred |
| 122 | 0x45aea4 | (unique, 0x10000579, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000579, 8) | (unique, 0xc000, 8) | inferred |
| 123 | 0x45aea8 | (ram, 0x32c750, 8)((unique, 0x10000581, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000581, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x45aea8 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x68, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x68, 4) | inferred |
| 125 | 0x45aea8 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x68, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x68, 4) | inferred |
| 126 | 0x45aea8 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x68, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x68, 4) | inferred |
| 127 | 0x45aea8 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x68, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x68, 4) | inferred |
| 128 | 0x45aea8 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x68, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x68, 4) | inferred |
| 129 | 0x45aea8 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x68, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x68, 4) | inferred |
| 130 | 0x45aea8 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x68, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x68, 4) | inferred |
| 131 | 0x45aea8 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x68, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x68, 4) | inferred |
| 132 | 0x45aea8 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x68, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x68, 4) | inferred |
| 133 | 0x45aea8 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x68, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x68, 4) | inferred |
| 134 | 0x45aea8 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x68, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x68, 4) | inferred |
| 135 | 0x45aea8 | (unique, 0x10000581, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000581, 8) | (register, 0x4000, 8) | inferred |
| 136 | 0x45aeb0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 137 | 0x45aeb0 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x6b, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x6b, 4) | inferred |
| 138 | 0x45aeb0 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x6b, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x6b, 4) | inferred |
| 139 | 0x45aeb0 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x6b, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x6b, 4) | inferred |
| 140 | 0x45aeb0 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x6b, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x6b, 4) | inferred |
| 141 | 0x45aeb0 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x6b, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x6b, 4) | inferred |
| 142 | 0x45aeb0 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x6b, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x6b, 4) | inferred |
| 143 | 0x45aeb0 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x6b, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x6b, 4) | inferred |
| 144 | 0x45aeb0 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x6b, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x6b, 4) | inferred |
| 145 | 0x45aeb0 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x6b, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x6b, 4) | inferred |
| 146 | 0x45aeb0 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x6b, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x6b, 4) | inferred |
| 147 | 0x45aeb0 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x6b, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x6b, 4) | inferred |
| 148 | 0x45aeb0 | (unique, 0x10000511, 8) = copy((ram, 0x9beca0, 8)) | (unique, 0x10000511, 8) | (ram, 0x9beca0, 8) | inferred |
| 149 | 0x45aedc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 150 | 0x45aedc | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x82, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x82, 4) | inferred |
| 151 | 0x45aedc | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x82, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x82, 4) | inferred |
| 152 | 0x45aedc | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x82, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x82, 4) | inferred |
| 153 | 0x45aedc | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x82, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x82, 4) | inferred |
| 154 | 0x45aedc | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x82, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x82, 4) | inferred |
| 155 | 0x45aedc | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x82, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x82, 4) | inferred |
| 156 | 0x45aedc | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x82, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x82, 4) | inferred |
| 157 | 0x45aedc | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x82, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x82, 4) | inferred |
| 158 | 0x45aedc | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x82, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x82, 4) | inferred |
| 159 | 0x45aedc | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x82, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x82, 4) | inferred |
| 160 | 0x45aedc | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x82, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x82, 4) | inferred |
| 161 | 0x45aedc | (unique, 0x100001c1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 162 | 0x45aedc | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x8, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x8, 8) | inferred |
| 163 | 0x45aedc | (unique, 0x10000591, 8) = (unique, 0x10000589, 8) + (const, 0x1, 8) | (unique, 0x10000591, 8) | (unique, 0x10000589, 8), (const, 0x1, 8) | exact |
| 164 | 0x45aedc | (unique, 0x10000589, 8) = cast((unique, 0x100001c9, 8)) | (unique, 0x10000589, 8) | (unique, 0x100001c9, 8) | inferred |
| 165 | 0x45aedc | (unique, 0xcb00, 8) = cast((unique, 0x10000591, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000591, 8) | inferred |
| 166 | 0x45aee0 | *((unique, 0x10000599, 8)) = (const, 0x9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000599, 8), (const, 0x9, 4) | exact |
| 167 | 0x45aee0 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x84, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x84, 4) | inferred |
| 168 | 0x45aee0 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x84, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x84, 4) | inferred |
| 169 | 0x45aee0 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x84, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x84, 4) | inferred |
| 170 | 0x45aee0 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x84, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x84, 4) | inferred |
| 171 | 0x45aee0 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x84, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x84, 4) | inferred |
| 172 | 0x45aee0 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x84, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x84, 4) | inferred |
| 173 | 0x45aee0 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x84, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x84, 4) | inferred |
| 174 | 0x45aee0 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x84, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x84, 4) | inferred |
| 175 | 0x45aee0 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x84, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x84, 4) | inferred |
| 176 | 0x45aee0 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x84, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x84, 4) | inferred |
| 177 | 0x45aee0 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x84, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x84, 4) | inferred |
| 178 | 0x45aee0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 179 | 0x45aee0 | (unique, 0x100001e1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x45aee0 | (unique, 0x10000599, 8) = cast((unique, 0x100001e1, 8)) | (unique, 0x10000599, 8) | (unique, 0x100001e1, 8) | inferred |
| 181 | 0x45aee4 | *((unique, 0x100001e9, 8)) = (unique, 0x100005a1, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x100005a1, 8) | exact |
| 182 | 0x45aee4 | *((unique, 0x74100, 8)) = (unique, 0x10000511, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000511, 8) | exact |
| 183 | 0x45aee4 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x88, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x88, 4) | inferred |
| 184 | 0x45aee4 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x8a, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x8a, 4) | inferred |
| 185 | 0x45aee4 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x88, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x88, 4) | inferred |
| 186 | 0x45aee4 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x8a, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x8a, 4) | inferred |
| 187 | 0x45aee4 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x88, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x88, 4) | inferred |
| 188 | 0x45aee4 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x8a, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x8a, 4) | inferred |
| 189 | 0x45aee4 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x88, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x88, 4) | inferred |
| 190 | 0x45aee4 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x8a, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x8a, 4) | inferred |
| 191 | 0x45aee4 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x88, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x88, 4) | inferred |
| 192 | 0x45aee4 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x8a, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x8a, 4) | inferred |
| 193 | 0x45aee4 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x88, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x88, 4) | inferred |
| 194 | 0x45aee4 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x8a, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x8a, 4) | inferred |
| 195 | 0x45aee4 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x88, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x88, 4) | inferred |
| 196 | 0x45aee4 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x8a, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x8a, 4) | inferred |
| 197 | 0x45aee4 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x88, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x88, 4) | inferred |
| 198 | 0x45aee4 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x8a, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x8a, 4) | inferred |
| 199 | 0x45aee4 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x88, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x88, 4) | inferred |
| 200 | 0x45aee4 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x8a, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x8a, 4) | inferred |
| 201 | 0x45aee4 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x88, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x88, 4) | inferred |
| 202 | 0x45aee4 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x8a, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x8a, 4) | inferred |
| 203 | 0x45aee4 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x88, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x88, 4) | inferred |
| 204 | 0x45aee4 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x8a, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x8a, 4) | inferred |
| 205 | 0x45aee4 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 206 | 0x45aee4 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x45aee4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 208 | 0x45aee4 | (unique, 0x100005a1, 8) = cast((unique, 0x10000141, 8)) | (unique, 0x100005a1, 8) | (unique, 0x10000141, 8) | inferred |
| 209 | 0x45aee8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 210 | 0x45aee8 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x8e, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x8e, 4) | inferred |
| 211 | 0x45aee8 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x8e, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x8e, 4) | inferred |
| 212 | 0x45aee8 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x8e, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x8e, 4) | inferred |
| 213 | 0x45aee8 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x8e, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x8e, 4) | inferred |
| 214 | 0x45aee8 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x8e, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x8e, 4) | inferred |
| 215 | 0x45aee8 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x8e, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x8e, 4) | inferred |
| 216 | 0x45aee8 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x8e, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x8e, 4) | inferred |
| 217 | 0x45aee8 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x8e, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x8e, 4) | inferred |
| 218 | 0x45aee8 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x8e, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x8e, 4) | inferred |
| 219 | 0x45aee8 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x8e, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x8e, 4) | inferred |
| 220 | 0x45aee8 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x8e, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x8e, 4) | inferred |
| 221 | 0x45aee8 | (unique, 0x100001f9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 222 | 0x45aee8 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 223 | 0x45aee8 | (unique, 0x100005b1, 8) = (unique, 0x100005a9, 8) + (const, 0x4, 8) | (unique, 0x100005b1, 8) | (unique, 0x100005a9, 8), (const, 0x4, 8) | exact |
| 224 | 0x45aee8 | (unique, 0x100005a9, 8) = cast((unique, 0x10000201, 8)) | (unique, 0x100005a9, 8) | (unique, 0x10000201, 8) | inferred |
| 225 | 0x45aee8 | (unique, 0xcb00, 8) = cast((unique, 0x100005b1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005b1, 8) | inferred |
| 226 | 0x45aeec | (ram, 0x32c750, 8)((unique, 0x100005b9, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100005b9, 8), (register, 0x4000, 8) | inferred |
| 227 | 0x45aeec | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x90, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x90, 4) | inferred |
| 228 | 0x45aeec | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x90, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x90, 4) | inferred |
| 229 | 0x45aeec | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x90, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x90, 4) | inferred |
| 230 | 0x45aeec | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x90, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x90, 4) | inferred |
| 231 | 0x45aeec | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x90, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x90, 4) | inferred |
| 232 | 0x45aeec | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x90, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x90, 4) | inferred |
| 233 | 0x45aeec | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x90, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x90, 4) | inferred |
| 234 | 0x45aeec | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x90, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x90, 4) | inferred |
| 235 | 0x45aeec | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x90, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x90, 4) | inferred |
| 236 | 0x45aeec | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x90, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x90, 4) | inferred |
| 237 | 0x45aeec | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x90, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x90, 4) | inferred |
| 238 | 0x45aeec | (unique, 0x100005b9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005b9, 8) | (register, 0x4000, 8) | inferred |
| 239 | 0x45aef4 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 240 | 0x45aef4 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x93, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x93, 4) | inferred |
| 241 | 0x45aef4 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x93, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x93, 4) | inferred |
| 242 | 0x45aef4 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x93, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x93, 4) | inferred |
| 243 | 0x45aef4 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x93, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x93, 4) | inferred |
| 244 | 0x45aef4 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x93, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x93, 4) | inferred |
| 245 | 0x45aef4 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x93, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x93, 4) | inferred |
| 246 | 0x45aef4 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x93, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x93, 4) | inferred |
| 247 | 0x45aef4 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x93, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x93, 4) | inferred |
| 248 | 0x45aef4 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x93, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x93, 4) | inferred |
| 249 | 0x45aef4 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x93, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x93, 4) | inferred |
| 250 | 0x45aef4 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x93, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x93, 4) | inferred |
| 251 | 0x45aef4 | (unique, 0x10000501, 8) = copy((ram, 0x9bebb0, 8)) | (unique, 0x10000501, 8) | (ram, 0x9bebb0, 8) | inferred |
| 252 | 0x45af0c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 253 | 0x45af0c | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0x9f, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0x9f, 4) | inferred |
| 254 | 0x45af0c | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0x9f, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0x9f, 4) | inferred |
| 255 | 0x45af0c | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0x9f, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0x9f, 4) | inferred |
| 256 | 0x45af0c | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0x9f, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0x9f, 4) | inferred |
| 257 | 0x45af0c | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0x9f, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0x9f, 4) | inferred |
| 258 | 0x45af0c | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0x9f, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0x9f, 4) | inferred |
| 259 | 0x45af0c | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0x9f, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0x9f, 4) | inferred |
| 260 | 0x45af0c | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0x9f, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0x9f, 4) | inferred |
| 261 | 0x45af0c | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0x9f, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0x9f, 4) | inferred |
| 262 | 0x45af0c | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0x9f, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0x9f, 4) | inferred |
| 263 | 0x45af0c | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0x9f, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0x9f, 4) | inferred |
| 264 | 0x45af0c | (unique, 0x10000211, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 265 | 0x45af0c | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x8, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000211, 8), (const, 0x8, 8) | inferred |
| 266 | 0x45af0c | (unique, 0x100005c9, 8) = (unique, 0x100005c1, 8) + (const, 0x1, 8) | (unique, 0x100005c9, 8) | (unique, 0x100005c1, 8), (const, 0x1, 8) | exact |
| 267 | 0x45af0c | (unique, 0x100005c1, 8) = cast((unique, 0x10000219, 8)) | (unique, 0x100005c1, 8) | (unique, 0x10000219, 8) | inferred |
| 268 | 0x45af0c | (unique, 0xcb00, 8) = cast((unique, 0x100005c9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005c9, 8) | inferred |
| 269 | 0x45af10 | *((unique, 0x100005d1, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d1, 8), (const, 0x3, 4) | exact |
| 270 | 0x45af10 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xa1, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xa1, 4) | inferred |
| 271 | 0x45af10 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xa1, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xa1, 4) | inferred |
| 272 | 0x45af10 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xa1, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xa1, 4) | inferred |
| 273 | 0x45af10 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xa1, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xa1, 4) | inferred |
| 274 | 0x45af10 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0xa1, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0xa1, 4) | inferred |
| 275 | 0x45af10 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0xa1, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0xa1, 4) | inferred |
| 276 | 0x45af10 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0xa1, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0xa1, 4) | inferred |
| 277 | 0x45af10 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0xa1, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0xa1, 4) | inferred |
| 278 | 0x45af10 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0xa1, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0xa1, 4) | inferred |
| 279 | 0x45af10 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0xa1, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0xa1, 4) | inferred |
| 280 | 0x45af10 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0xa1, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0xa1, 4) | inferred |
| 281 | 0x45af10 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 282 | 0x45af10 | (unique, 0x10000231, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x45af10 | (unique, 0x100005d1, 8) = cast((unique, 0x10000231, 8)) | (unique, 0x100005d1, 8) | (unique, 0x10000231, 8) | inferred |
| 284 | 0x45af14 | *((unique, 0x10000239, 8)) = (unique, 0x100005d9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x100005d9, 8) | exact |
| 285 | 0x45af14 | *((unique, 0x74100, 8)) = (unique, 0x10000501, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000501, 8) | exact |
| 286 | 0x45af14 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xa5, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xa5, 4) | inferred |
| 287 | 0x45af14 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xa7, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xa7, 4) | inferred |
| 288 | 0x45af14 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xa5, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xa5, 4) | inferred |
| 289 | 0x45af14 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xa7, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xa7, 4) | inferred |
| 290 | 0x45af14 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xa5, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xa5, 4) | inferred |
| 291 | 0x45af14 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xa7, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xa7, 4) | inferred |
| 292 | 0x45af14 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xa5, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xa5, 4) | inferred |
| 293 | 0x45af14 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xa7, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xa7, 4) | inferred |
| 294 | 0x45af14 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0xa5, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0xa5, 4) | inferred |
| 295 | 0x45af14 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0xa7, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0xa7, 4) | inferred |
| 296 | 0x45af14 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0xa5, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0xa5, 4) | inferred |
| 297 | 0x45af14 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0xa7, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0xa7, 4) | inferred |
| 298 | 0x45af14 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0xa5, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0xa5, 4) | inferred |
| 299 | 0x45af14 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0xa7, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0xa7, 4) | inferred |
| 300 | 0x45af14 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0xa5, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0xa5, 4) | inferred |
| 301 | 0x45af14 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0xa7, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0xa7, 4) | inferred |
| 302 | 0x45af14 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0xa5, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0xa5, 4) | inferred |
| 303 | 0x45af14 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0xa7, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0xa7, 4) | inferred |
| 304 | 0x45af14 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0xa5, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0xa5, 4) | inferred |
| 305 | 0x45af14 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0xa7, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0xa7, 4) | inferred |
| 306 | 0x45af14 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0xa5, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0xa5, 4) | inferred |
| 307 | 0x45af14 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0xa7, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0xa7, 4) | inferred |
| 308 | 0x45af14 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 309 | 0x45af14 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x45af14 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 311 | 0x45af14 | (unique, 0x100005d9, 8) = cast((unique, 0x10000149, 8)) | (unique, 0x100005d9, 8) | (unique, 0x10000149, 8) | inferred |
| 312 | 0x45af18 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 313 | 0x45af18 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xab, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xab, 4) | inferred |
| 314 | 0x45af18 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xab, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xab, 4) | inferred |
| 315 | 0x45af18 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xab, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xab, 4) | inferred |
| 316 | 0x45af18 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xab, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xab, 4) | inferred |
| 317 | 0x45af18 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0xab, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0xab, 4) | inferred |
| 318 | 0x45af18 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0xab, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0xab, 4) | inferred |
| 319 | 0x45af18 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0xab, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0xab, 4) | inferred |
| 320 | 0x45af18 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0xab, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0xab, 4) | inferred |
| 321 | 0x45af18 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0xab, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0xab, 4) | inferred |
| 322 | 0x45af18 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0xab, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0xab, 4) | inferred |
| 323 | 0x45af18 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0xab, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0xab, 4) | inferred |
| 324 | 0x45af18 | (unique, 0x10000249, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 325 | 0x45af18 | (unique, 0x10000251, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 326 | 0x45af18 | (unique, 0x100005e9, 8) = (unique, 0x100005e1, 8) + (const, 0x4, 8) | (unique, 0x100005e9, 8) | (unique, 0x100005e1, 8), (const, 0x4, 8) | exact |
| 327 | 0x45af18 | (unique, 0x100005e1, 8) = cast((unique, 0x10000251, 8)) | (unique, 0x100005e1, 8) | (unique, 0x10000251, 8) | inferred |
| 328 | 0x45af18 | (unique, 0xcb00, 8) = cast((unique, 0x100005e9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005e9, 8) | inferred |
| 329 | 0x45af1c | (ram, 0x32c750, 8)((unique, 0x100005f1, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100005f1, 8), (register, 0x4000, 8) | inferred |
| 330 | 0x45af1c | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xad, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xad, 4) | inferred |
| 331 | 0x45af1c | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xad, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xad, 4) | inferred |
| 332 | 0x45af1c | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xad, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xad, 4) | inferred |
| 333 | 0x45af1c | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xad, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xad, 4) | inferred |
| 334 | 0x45af1c | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0xad, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0xad, 4) | inferred |
| 335 | 0x45af1c | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0xad, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0xad, 4) | inferred |
| 336 | 0x45af1c | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0xad, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0xad, 4) | inferred |
| 337 | 0x45af1c | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0xad, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0xad, 4) | inferred |
| 338 | 0x45af1c | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0xad, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0xad, 4) | inferred |
| 339 | 0x45af1c | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0xad, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0xad, 4) | inferred |
| 340 | 0x45af1c | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0xad, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0xad, 4) | inferred |
| 341 | 0x45af1c | (unique, 0x100005f1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005f1, 8) | (register, 0x4000, 8) | inferred |
| 342 | 0x45af24 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 343 | 0x45af24 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xb0, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xb0, 4) | inferred |
| 344 | 0x45af24 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xb0, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xb0, 4) | inferred |
| 345 | 0x45af24 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xb0, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xb0, 4) | inferred |
| 346 | 0x45af24 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xb0, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xb0, 4) | inferred |
| 347 | 0x45af24 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0xb0, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0xb0, 4) | inferred |
| 348 | 0x45af24 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0xb0, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0xb0, 4) | inferred |
| 349 | 0x45af24 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0xb0, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0xb0, 4) | inferred |
| 350 | 0x45af24 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0xb0, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0xb0, 4) | inferred |
| 351 | 0x45af24 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0xb0, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0xb0, 4) | inferred |
| 352 | 0x45af24 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0xb0, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0xb0, 4) | inferred |
| 353 | 0x45af24 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0xb0, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0xb0, 4) | inferred |
| 354 | 0x45af24 | (unique, 0x10000509, 8) = copy((ram, 0x9bec78, 8)) | (unique, 0x10000509, 8) | (ram, 0x9bec78, 8) | inferred |
| 355 | 0x45af3c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 356 | 0x45af3c | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xba, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xba, 4) | inferred |
| 357 | 0x45af3c | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xba, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xba, 4) | inferred |
| 358 | 0x45af3c | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xba, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xba, 4) | inferred |
| 359 | 0x45af3c | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xba, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xba, 4) | inferred |
| 360 | 0x45af3c | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0xba, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0xba, 4) | inferred |
| 361 | 0x45af3c | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0xba, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0xba, 4) | inferred |
| 362 | 0x45af3c | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0xba, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0xba, 4) | inferred |
| 363 | 0x45af3c | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0xba, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0xba, 4) | inferred |
| 364 | 0x45af3c | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0xba, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0xba, 4) | inferred |
| 365 | 0x45af3c | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0xba, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0xba, 4) | inferred |
| 366 | 0x45af3c | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0xba, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0xba, 4) | inferred |
| 367 | 0x45af3c | (unique, 0x10000261, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 368 | 0x45af3c | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x8, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000261, 8), (const, 0x8, 8) | inferred |
| 369 | 0x45af3c | (unique, 0x10000601, 8) = (unique, 0x100005f9, 8) + (const, 0x1, 8) | (unique, 0x10000601, 8) | (unique, 0x100005f9, 8), (const, 0x1, 8) | exact |
| 370 | 0x45af3c | (unique, 0x100005f9, 8) = cast((unique, 0x10000269, 8)) | (unique, 0x100005f9, 8) | (unique, 0x10000269, 8) | inferred |
| 371 | 0x45af3c | (unique, 0xcb00, 8) = cast((unique, 0x10000601, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000601, 8) | inferred |
| 372 | 0x45af40 | *((unique, 0x10000609, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000609, 8), (const, 0x8, 4) | exact |
| 373 | 0x45af40 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xbc, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xbc, 4) | inferred |
| 374 | 0x45af40 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xbc, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xbc, 4) | inferred |
| 375 | 0x45af40 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xbc, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xbc, 4) | inferred |
| 376 | 0x45af40 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xbc, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xbc, 4) | inferred |
| 377 | 0x45af40 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0xbc, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0xbc, 4) | inferred |
| 378 | 0x45af40 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0xbc, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0xbc, 4) | inferred |
| 379 | 0x45af40 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0xbc, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0xbc, 4) | inferred |
| 380 | 0x45af40 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0xbc, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0xbc, 4) | inferred |
| 381 | 0x45af40 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0xbc, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0xbc, 4) | inferred |
| 382 | 0x45af40 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0xbc, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0xbc, 4) | inferred |
| 383 | 0x45af40 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0xbc, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0xbc, 4) | inferred |
| 384 | 0x45af40 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 385 | 0x45af40 | (unique, 0x10000281, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x45af40 | (unique, 0x10000609, 8) = cast((unique, 0x10000281, 8)) | (unique, 0x10000609, 8) | (unique, 0x10000281, 8) | inferred |
| 387 | 0x45af44 | *((unique, 0x10000289, 8)) = (unique, 0x10000611, 8) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (unique, 0x10000611, 8) | exact |
| 388 | 0x45af44 | *((unique, 0x74100, 8)) = (unique, 0x10000509, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000509, 8) | exact |
| 389 | 0x45af44 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xc0, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xc0, 4) | inferred |
| 390 | 0x45af44 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xc2, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xc2, 4) | inferred |
| 391 | 0x45af44 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xc0, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xc0, 4) | inferred |
| 392 | 0x45af44 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xc2, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xc2, 4) | inferred |
| 393 | 0x45af44 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xc0, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xc0, 4) | inferred |
| 394 | 0x45af44 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xc2, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xc2, 4) | inferred |
| 395 | 0x45af44 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xc0, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xc0, 4) | inferred |
| 396 | 0x45af44 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xc2, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xc2, 4) | inferred |
| 397 | 0x45af44 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0xc0, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0xc0, 4) | inferred |
| 398 | 0x45af44 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0xc2, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0xc2, 4) | inferred |
| 399 | 0x45af44 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0xc0, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0xc0, 4) | inferred |
| 400 | 0x45af44 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0xc2, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0xc2, 4) | inferred |
| 401 | 0x45af44 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0xc0, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0xc0, 4) | inferred |
| 402 | 0x45af44 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0xc2, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0xc2, 4) | inferred |
| 403 | 0x45af44 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0xc0, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0xc0, 4) | inferred |
| 404 | 0x45af44 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0xc2, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0xc2, 4) | inferred |
| 405 | 0x45af44 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0xc0, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0xc0, 4) | inferred |
| 406 | 0x45af44 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0xc2, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0xc2, 4) | inferred |
| 407 | 0x45af44 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0xc0, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0xc0, 4) | inferred |
| 408 | 0x45af44 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0xc2, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0xc2, 4) | inferred |
| 409 | 0x45af44 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0xc0, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0xc0, 4) | inferred |
| 410 | 0x45af44 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0xc2, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0xc2, 4) | inferred |
| 411 | 0x45af44 | (unique, 0x10000151, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x10000151, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 412 | 0x45af44 | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x45af44 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 414 | 0x45af44 | (unique, 0x10000611, 8) = cast((unique, 0x10000151, 8)) | (unique, 0x10000611, 8) | (unique, 0x10000151, 8) | inferred |
| 415 | 0x45af48 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 416 | 0x45af48 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xc6, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xc6, 4) | inferred |
| 417 | 0x45af48 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xc6, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xc6, 4) | inferred |
| 418 | 0x45af48 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xc6, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xc6, 4) | inferred |
| 419 | 0x45af48 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xc6, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xc6, 4) | inferred |
| 420 | 0x45af48 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0xc6, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0xc6, 4) | inferred |
| 421 | 0x45af48 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0xc6, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0xc6, 4) | inferred |
| 422 | 0x45af48 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0xc6, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0xc6, 4) | inferred |
| 423 | 0x45af48 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0xc6, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0xc6, 4) | inferred |
| 424 | 0x45af48 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0xc6, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0xc6, 4) | inferred |
| 425 | 0x45af48 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0xc6, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0xc6, 4) | inferred |
| 426 | 0x45af48 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0xc6, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0xc6, 4) | inferred |
| 427 | 0x45af48 | (unique, 0x10000299, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 428 | 0x45af48 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 429 | 0x45af48 | (unique, 0x10000621, 8) = (unique, 0x10000619, 8) + (const, 0x4, 8) | (unique, 0x10000621, 8) | (unique, 0x10000619, 8), (const, 0x4, 8) | exact |
| 430 | 0x45af48 | (unique, 0x10000619, 8) = cast((unique, 0x100002a1, 8)) | (unique, 0x10000619, 8) | (unique, 0x100002a1, 8) | inferred |
| 431 | 0x45af48 | (unique, 0xcb00, 8) = cast((unique, 0x10000621, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000621, 8) | inferred |
| 432 | 0x45af4c | (ram, 0x32c750, 8)((unique, 0x10000629, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000629, 8), (register, 0x4000, 8) | inferred |
| 433 | 0x45af4c | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xc8, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xc8, 4) | inferred |
| 434 | 0x45af4c | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xc8, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xc8, 4) | inferred |
| 435 | 0x45af4c | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xc8, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xc8, 4) | inferred |
| 436 | 0x45af4c | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xc8, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xc8, 4) | inferred |
| 437 | 0x45af4c | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0xc8, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0xc8, 4) | inferred |
| 438 | 0x45af4c | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0xc8, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0xc8, 4) | inferred |
| 439 | 0x45af4c | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0xc8, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0xc8, 4) | inferred |
| 440 | 0x45af4c | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0xc8, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0xc8, 4) | inferred |
| 441 | 0x45af4c | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0xc8, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0xc8, 4) | inferred |
| 442 | 0x45af4c | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0xc8, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0xc8, 4) | inferred |
| 443 | 0x45af4c | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0xc8, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0xc8, 4) | inferred |
| 444 | 0x45af4c | (unique, 0x10000629, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000629, 8) | (register, 0x4000, 8) | inferred |
| 445 | 0x45af54 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 446 | 0x45af54 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xcb, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xcb, 4) | inferred |
| 447 | 0x45af54 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xcb, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xcb, 4) | inferred |
| 448 | 0x45af54 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xcb, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xcb, 4) | inferred |
| 449 | 0x45af54 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xcb, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xcb, 4) | inferred |
| 450 | 0x45af54 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0xcb, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0xcb, 4) | inferred |
| 451 | 0x45af54 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0xcb, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0xcb, 4) | inferred |
| 452 | 0x45af54 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0xcb, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0xcb, 4) | inferred |
| 453 | 0x45af54 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0xcb, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0xcb, 4) | inferred |
| 454 | 0x45af54 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0xcb, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0xcb, 4) | inferred |
| 455 | 0x45af54 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0xcb, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0xcb, 4) | inferred |
| 456 | 0x45af54 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0xcb, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0xcb, 4) | inferred |
| 457 | 0x45af54 | (unique, 0x10000519, 8) = copy((ram, 0x9bed90, 8)) | (unique, 0x10000519, 8) | (ram, 0x9bed90, 8) | inferred |
| 458 | 0x45af6c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 459 | 0x45af6c | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xd7, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xd7, 4) | inferred |
| 460 | 0x45af6c | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xd7, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xd7, 4) | inferred |
| 461 | 0x45af6c | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xd7, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xd7, 4) | inferred |
| 462 | 0x45af6c | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xd7, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xd7, 4) | inferred |
| 463 | 0x45af6c | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0xd7, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0xd7, 4) | inferred |
| 464 | 0x45af6c | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0xd7, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0xd7, 4) | inferred |
| 465 | 0x45af6c | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0xd7, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0xd7, 4) | inferred |
| 466 | 0x45af6c | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0xd7, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0xd7, 4) | inferred |
| 467 | 0x45af6c | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0xd7, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0xd7, 4) | inferred |
| 468 | 0x45af6c | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0xd7, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0xd7, 4) | inferred |
| 469 | 0x45af6c | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0xd7, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0xd7, 4) | inferred |
| 470 | 0x45af6c | (unique, 0x100002b1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 471 | 0x45af6c | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x8, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100002b1, 8), (const, 0x8, 8) | inferred |
| 472 | 0x45af6c | (unique, 0x10000639, 8) = (unique, 0x10000631, 8) + (const, 0x1, 8) | (unique, 0x10000639, 8) | (unique, 0x10000631, 8), (const, 0x1, 8) | exact |
| 473 | 0x45af6c | (unique, 0x10000631, 8) = cast((unique, 0x100002b9, 8)) | (unique, 0x10000631, 8) | (unique, 0x100002b9, 8) | inferred |
| 474 | 0x45af6c | (unique, 0xcb00, 8) = cast((unique, 0x10000639, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000639, 8) | inferred |
| 475 | 0x45af70 | *((unique, 0x10000641, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000641, 8), (const, 0xf, 4) | exact |
| 476 | 0x45af70 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xd9, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xd9, 4) | inferred |
| 477 | 0x45af70 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xd9, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xd9, 4) | inferred |
| 478 | 0x45af70 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xd9, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xd9, 4) | inferred |
| 479 | 0x45af70 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xd9, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xd9, 4) | inferred |
| 480 | 0x45af70 | (ram, 0x9bee08, 8) = indirect((ram, 0x9bee08, 8), (const, 0xd9, 4)) | (ram, 0x9bee08, 8) | (ram, 0x9bee08, 8), (const, 0xd9, 4) | inferred |
| 481 | 0x45af70 | (ram, 0x9beed0, 8) = indirect((ram, 0x9beed0, 8), (const, 0xd9, 4)) | (ram, 0x9beed0, 8) | (ram, 0x9beed0, 8), (const, 0xd9, 4) | inferred |
| 482 | 0x45af70 | (ram, 0x9bef20, 8) = indirect((ram, 0x9bef20, 8), (const, 0xd9, 4)) | (ram, 0x9bef20, 8) | (ram, 0x9bef20, 8), (const, 0xd9, 4) | inferred |
| 483 | 0x45af70 | (ram, 0x9bef48, 8) = indirect((ram, 0x9bef48, 8), (const, 0xd9, 4)) | (ram, 0x9bef48, 8) | (ram, 0x9bef48, 8), (const, 0xd9, 4) | inferred |
| 484 | 0x45af70 | (ram, 0x9bf010, 8) = indirect((ram, 0x9bf010, 8), (const, 0xd9, 4)) | (ram, 0x9bf010, 8) | (ram, 0x9bf010, 8), (const, 0xd9, 4) | inferred |
| 485 | 0x45af70 | (ram, 0x9bf038, 8) = indirect((ram, 0x9bf038, 8), (const, 0xd9, 4)) | (ram, 0x9bf038, 8) | (ram, 0x9bf038, 8), (const, 0xd9, 4) | inferred |
| 486 | 0x45af70 | (ram, 0x9bf0b0, 8) = indirect((ram, 0x9bf0b0, 8), (const, 0xd9, 4)) | (ram, 0x9bf0b0, 8) | (ram, 0x9bf0b0, 8), (const, 0xd9, 4) | inferred |
| 487 | 0x45af70 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 488 | 0x45af70 | (unique, 0x100002d1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 489 | 0x45af70 | (unique, 0x10000641, 8) = cast((unique, 0x100002d1, 8)) | (unique, 0x10000641, 8) | (unique, 0x100002d1, 8) | inferred |
| 490 | 0x45af74 | *((unique, 0x100002d9, 8)) = (unique, 0x10000649, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d9, 8), (unique, 0x10000649, 8) | exact |
| 491 | 0x45af74 | *((unique, 0x74100, 8)) = (unique, 0x10000519, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000519, 8) | exact |
| 492 | 0x45af74 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xdd, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xdd, 4) | inferred |
| 493 | 0x45af74 | (ram, 0x9bebb0, 8) = indirect((ram, 0x9bebb0, 8), (const, 0xdf, 4)) | (ram, 0x9bebb0, 8) | (ram, 0x9bebb0, 8), (const, 0xdf, 4) | inferred |
| 494 | 0x45af74 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xdd, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xdd, 4) | inferred |
| 495 | 0x45af74 | (ram, 0x9bec78, 8) = indirect((ram, 0x9bec78, 8), (const, 0xdf, 4)) | (ram, 0x9bec78, 8) | (ram, 0x9bec78, 8), (const, 0xdf, 4) | inferred |
| 496 | 0x45af74 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xdd, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xdd, 4) | inferred |
| 497 | 0x45af74 | (ram, 0x9beca0, 8) = indirect((ram, 0x9beca0, 8), (const, 0xdf, 4)) | (ram, 0x9beca0, 8) | (ram, 0x9beca0, 8), (const, 0xdf, 4) | inferred |
| 498 | 0x45af74 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xdd, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xdd, 4) | inferred |
| 499 | 0x45af74 | (ram, 0x9bed90, 8) = indirect((ram, 0x9bed90, 8), (const, 0xdf, 4)) | (ram, 0x9bed90, 8) | (ram, 0x9bed90, 8), (const, 0xdf, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x45ae0c\n0x45ae58"]
    BB1["Block 1\n0x45ae78\n0x45ae8c"]
    BB2["Block 2\n0x45ae5c\n0x45ae74"]
    BB3["Block 3\n0x45ae90\n0x45af88"]
    BB4["Block 4\n0x45afd4\n0x45afdc"]
    BB5["Block 5\n0x45b02c\n0x45b030"]
    BB6["Block 6\n0x45b034\n0x45b078"]
    BB7["Block 7\n0x45afe0\n0x45b028"]
    BB8["Block 8\n0x45af8c\n0x45afd0"]
    BB9["Block 9\n0x45b07c\n0x45b094"]
    BB10["Block 10\n0x45b098\n0x45b120"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45ae0c | 0x45ae58 | 0 | 2 |
| 1 | 0x45ae78 | 0x45ae8c | 1 | 1 |
| 2 | 0x45ae5c | 0x45ae74 | 1 | 1 |
| 3 | 0x45ae90 | 0x45af88 | 2 | 2 |
| 4 | 0x45afd4 | 0x45afdc | 1 | 2 |
| 5 | 0x45b02c | 0x45b030 | 1 | 2 |
| 6 | 0x45b034 | 0x45b078 | 1 | 1 |
| 7 | 0x45afe0 | 0x45b028 | 1 | 1 |
| 8 | 0x45af8c | 0x45afd0 | 1 | 1 |
| 9 | 0x45b07c | 0x45b094 | 3 | 1 |
| 10 | 0x45b098 | 0x45b120 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x45ae0c\n0x45ae5b"]
    BB1["Block 1\n0x45ae5c\n0x45ae77"]
    BB2["Block 2\n0x45ae78\n0x45ae8f"]
    BB3["Block 3\n0x45ae90\n0x45af8b"]
    BB4["Block 4\n0x45af8c\n0x45afd3"]
    BB5["Block 5\n0x45afd4\n0x45afdf"]
    BB6["Block 6\n0x45afe0\n0x45b02b"]
    BB7["Block 7\n0x45b02c\n0x45b033"]
    BB8["Block 8\n0x45b034\n0x45b07b"]
    BB9["Block 9\n0x45b07c\n0x45b097"]
    BB10["Block 10\n0x45b098\n0x45b123"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45ae0c | 0x45ae5b | 20 |
| 1 | 0x45ae5c | 0x45ae77 | 7 |
| 2 | 0x45ae78 | 0x45ae8f | 6 |
| 3 | 0x45ae90 | 0x45af8b | 63 |
| 4 | 0x45af8c | 0x45afd3 | 18 |
| 5 | 0x45afd4 | 0x45afdf | 3 |
| 6 | 0x45afe0 | 0x45b02b | 19 |
| 7 | 0x45b02c | 0x45b033 | 2 |
| 8 | 0x45b034 | 0x45b07b | 18 |
| 9 | 0x45b07c | 0x45b097 | 7 |
| 10 | 0x45b098 | 0x45b123 | 35 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 3 | 8 |
| 3 | 9 |
| 3 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ControlsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x100004f9, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001a1, 8) |
| global_write | addr: (unique, 0x100001a9, 8) |
| global_write | addr: (unique, 0x10000579, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000599, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100005d1, 8) |
| global_write | addr: (unique, 0x10000239, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000609, 8) |
| global_write | addr: (unique, 0x10000289, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlsScreen["ControlsScreen"]
    ControlsScreen_caller["ControlsScreen"]
    ControlsScreen_caller --> ControlsScreen
    CharSelectScreen_callee["CharSelectScreen"]
    ControlsScreen -->|"call"| CharSelectScreen_callee
    GetInputType_callee["GetInputType"]
    ControlsScreen -->|"call"| GetInputType_callee
    operator_new_callee["operator.new"]
    ControlsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    ControlsScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    ControlsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    ControlsScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    ControlsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    ControlsScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    ControlsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    ControlsScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    ControlsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    ControlsScreen -->|"call"| AddItem_callee
    GetInputType_callee["GetInputType"]
    ControlsScreen -->|"call"| GetInputType_callee
    operator_new_callee["operator.new"]
    ControlsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    ControlsScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    ControlsScreen -->|"call"| operator_new_callee
    GetInputType_callee["GetInputType"]
    ControlsScreen -->|"call"| GetInputType_callee
    operator_new_callee["operator.new"]
    ControlsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    ControlsScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    ControlsScreen -->|"call"| operator_new_callee
    GetInputType_callee["GetInputType"]
    ControlsScreen -->|"call"| GetInputType_callee
    operator_new_callee["operator.new"]
    ControlsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    ControlsScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    ControlsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    ControlsScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    ControlsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    ControlsScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    ControlsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    ControlsScreen -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlsScreen` | `ControlsScreen` | `0x331440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x45ae2c` | No | Yes | CharSelectScreen |
| `GetInputType` | `CHID` | `0x319b50` | `0x45ae40` | No | Yes | GetInputType |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45ae4c` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x45aea8` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45aeb0` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x45aeec` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45aef4` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x45af1c` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45af24` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x45af4c` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45af54` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x45af7c` | No | Yes | AddItem |
| `GetInputType` | `CHID` | `0x319b50` | `0x45af80` | No | Yes | GetInputType |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45af90` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x45afb8` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45afc0` | No | Yes | operator.new |
| `GetInputType` | `CHID` | `0x319b50` | `0x45afd4` | No | Yes | GetInputType |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45afe4` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x45b010` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45b018` | No | Yes | operator.new |
| `GetInputType` | `CHID` | `0x319b50` | `0x45b02c` | No | Yes | GetInputType |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45b038` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x45b064` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45b06c` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x45b094` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45b09c` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x45b0c8` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45b0d0` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x45b108` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949ad0` | — | — | DATA | No | Yes |
| `0x33144c` | ControlsScreen::ControlsScreen | ControlsScreen | COMPUTED_CALL | Yes | Yes |
| `0x86eae0` | — | — | INDIRECTION | No | Yes |
| `0x8a7ef0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ControlsScreen::ControlsScreen | ControlsScreen | WRITE | Yes | Yes |

## Class Context: `ControlsScreen`

```mermaid
classDiagram
    class ControlsScreen {
        CharSelectScreen super_CharSelectScreen
        ControlsScreen()
        ControlsScreen()
        OnKeyboardControls()
        DoAdjustableHUD()
        virtual ~ControlsScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925bf0`
