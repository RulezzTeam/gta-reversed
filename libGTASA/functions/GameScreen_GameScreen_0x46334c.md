# Function: `GameScreen`

> **Qualified Name:** `GameScreen::GameScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46334c` |
| **Signature** | `void GameScreen(GameScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `GameScreen` |
| **Class** | `GameScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x46334c` .. `0x4634fb` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2204
DWARF DIE: 2db214
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GameScreen(GameScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46334c
 * Qualified namespace: GameScreen
 * Class / struct (namespace): GameScreen
 * Signature: void GameScreen(GameScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: GameScreen * | GameScreen
 * TYPE: char * | char
 */

/* MobileMenu.cpp:2204
   DWARF DIE: 2db214
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GameScreen(GameScreen * this) */

void __thiscall GameScreen::GameScreen(GameScreen *this)

{
  char *pcVar1;
  MenuSelection *pMVar2;
  
  CharSelectScreen::CharSelectScreen(&this->super_CharSelectScreen,"FEH_LOA",true);
  (this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__SelectScreen_00925fe8;
  pMVar2 = operator_new(0x28);
  pcVar1 = MobileSettings::settings[4].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting)
                       Begin: inline char * GetName(MobileSetting setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 4;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar1;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar1 = MobileSettings::settings[6].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 6;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar1;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar1 = MobileSettings::settings[10].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 10;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar1;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar1 = MobileSettings::settings[0x1e].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 0x1e;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar1;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  if (hasTouchScreen != '\0') {
    pMVar2 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
    pMVar2->tag = "MOB_SCI";
    pMVar2[1]._vptr_MenuSelection = (_func_int **)SelectScreen::OnSocialClub;
    pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
    *(undefined4 *)&pMVar2[1].tag = 0;
    SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  }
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
| 0 | `0x463370` | **CALL** | `` | `(ram, 0x321420, 8), (unique, 0x100002de, 8), (unique, 0x10000086, 8),...` | Direct function call |
| 1 | `0x463370` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x463370` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x463370` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x463370` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x463370` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x463370` | **COPY** | `(unique, 0x10000086, 8)` | `(const, 0x83afe7, 8)` | Direct copy/assignment of a value |
| 7 | `0x463370` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x463384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b6, 8), (unique, 0x100002e6, 8)` | Store value to memory address |
| 9 | `0x463384` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x463384` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x463384` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x463384` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x463384` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x463384` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0x925fe8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x463384` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x463384` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x463384` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x463384` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x463384` | **CAST** | `(unique, 0x100002e6, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 20 | `0x463388` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 21 | `0x463388` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x463388` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x463388` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x463388` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x463388` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x463388` | **COPY** | `(unique, 0x100002be, 8)` | `(ram, 0x9bebd8, 8)` | Direct copy/assignment of a value |
| 27 | `0x4633b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x4633b4` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4633b4` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4633b4` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4633b4` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4633b4` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4633b4` | **PTRADD** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4633b4` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4633b4` | **INT_ADD** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002ee, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x4633b4` | **CAST** | `(unique, 0x100002ee, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 37 | `0x4633b4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002f6, 8)` | Type cast without changing bit representation |
| 38 | `0x4633b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8), (const, 0x4, 4)` | Store value to memory address |
| 39 | `0x4633b8` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4633b8` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4633b8` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4633b8` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4633b8` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4633b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4633b8` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4633b8` | **CAST** | `(unique, 0x100002fe, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 47 | `0x4633bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000106, 8), (unique, 0x10000306, 8)` | Store value to memory address |
| 48 | `0x4633bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002be, 8)` | Store value to memory address |
| 49 | `0x4633bc` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4633bc` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4633bc` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4633bc` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4633bc` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4633bc` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4633bc` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4633bc` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4633bc` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4633bc` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4633bc` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4633bc` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4633bc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4633bc` | **CAST** | `(unique, 0x10000306, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 63 | `0x4633c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x4633c0` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4633c0` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4633c0` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4633c0` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4633c0` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4633c0` | **PTRADD** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4633c0` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4633c0` | **INT_ADD** | `(unique, 0x10000316, 8)` | `(unique, 0x1000030e, 8), (const, 0x4, 8)` | Integer addition |
| 72 | `0x4633c0` | **CAST** | `(unique, 0x1000030e, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 73 | `0x4633c0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000316, 8)` | Type cast without changing bit representation |
| 74 | `0x4633c4` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x1000031e, 8), (register, 0x4000, 8)` | Direct function call |
| 75 | `0x4633c4` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4633c4` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4633c4` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4633c4` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4633c4` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4633c4` | **CAST** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x4633cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 82 | `0x4633cc` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4633cc` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4633cc` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4633cc` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4633cc` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4633cc` | **COPY** | `(unique, 0x100002c6, 8)` | `(ram, 0x9bec28, 8)` | Direct copy/assignment of a value |
| 88 | `0x4633e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x4633e4` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4633e4` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4633e4` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4633e4` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4633e4` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4633e4` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4633e4` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4633e4` | **INT_ADD** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000326, 8), (const, 0x1, 8)` | Integer addition |
| 97 | `0x4633e4` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 98 | `0x4633e4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000032e, 8)` | Type cast without changing bit representation |
| 99 | `0x4633e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000336, 8), (const, 0x6, 4)` | Store value to memory address |
| 100 | `0x4633e8` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4633e8` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4633e8` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4633e8` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4633e8` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4633e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4633e8` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4633e8` | **CAST** | `(unique, 0x10000336, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 108 | `0x4633ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000156, 8), (unique, 0x1000033e, 8)` | Store value to memory address |
| 109 | `0x4633ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002c6, 8)` | Store value to memory address |
| 110 | `0x4633ec` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4633ec` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4633ec` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4633ec` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4633ec` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4633ec` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4633ec` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4633ec` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4633ec` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4633ec` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4633ec` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4633ec` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4633ec` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4633ec` | **CAST** | `(unique, 0x1000033e, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 124 | `0x4633f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 125 | `0x4633f0` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4633f0` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4633f0` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4633f0` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4633f0` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4633f0` | **PTRADD** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4633f0` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4633f0` | **INT_ADD** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000346, 8), (const, 0x4, 8)` | Integer addition |
| 133 | `0x4633f0` | **CAST** | `(unique, 0x10000346, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 134 | `0x4633f0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000034e, 8)` | Type cast without changing bit representation |
| 135 | `0x4633f4` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000356, 8), (register, 0x4000, 8)` | Direct function call |
| 136 | `0x4633f4` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4633f4` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4633f4` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4633f4` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4633f4` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4633f4` | **CAST** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x4633fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 143 | `0x4633fc` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4633fc` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4633fc` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4633fc` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4633fc` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4633fc` | **COPY** | `(unique, 0x100002ce, 8)` | `(ram, 0x9becc8, 8)` | Direct copy/assignment of a value |
| 149 | `0x463414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 150 | `0x463414` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x463414` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x463414` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x463414` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x463414` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x463414` | **PTRADD** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x463414` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000017e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x463414` | **INT_ADD** | `(unique, 0x10000366, 8)` | `(unique, 0x1000035e, 8), (const, 0x1, 8)` | Integer addition |
| 158 | `0x463414` | **CAST** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000186, 8)` | Type cast without changing bit representation |
| 159 | `0x463414` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000366, 8)` | Type cast without changing bit representation |
| 160 | `0x463418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8), (const, 0xa, 4)` | Store value to memory address |
| 161 | `0x463418` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x463418` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x463418` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x463418` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x463418` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x463418` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x463418` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x463418` | **CAST** | `(unique, 0x1000036e, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 169 | `0x46341c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x10000376, 8)` | Store value to memory address |
| 170 | `0x46341c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002ce, 8)` | Store value to memory address |
| 171 | `0x46341c` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x46341c` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x46341c` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x46341c` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x46341c` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x46341c` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x46341c` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x46341c` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x46341c` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x46341c` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x46341c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x46341c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x46341c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x46341c` | **CAST** | `(unique, 0x10000376, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 185 | `0x463420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 186 | `0x463420` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x463420` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x463420` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x463420` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x463420` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x463420` | **PTRADD** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x463420` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x463420` | **INT_ADD** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0x4, 8)` | Integer addition |
| 194 | `0x463420` | **CAST** | `(unique, 0x1000037e, 8)` | `(unique, 0x100001be, 8)` | Type cast without changing bit representation |
| 195 | `0x463420` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000386, 8)` | Type cast without changing bit representation |
| 196 | `0x463424` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x1000038e, 8), (register, 0x4000, 8)` | Direct function call |
| 197 | `0x463424` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x463424` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x463424` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x463424` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x463424` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x463424` | **CAST** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 203 | `0x46342c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 204 | `0x46342c` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x46342c` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x46342c` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x46342c` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x46342c` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x46342c` | **COPY** | `(unique, 0x100002d6, 8)` | `(ram, 0x9befe8, 8)` | Direct copy/assignment of a value |
| 210 | `0x463444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 211 | `0x463444` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x463444` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x463444` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x463444` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x463444` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x463444` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x463444` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x463444` | **INT_ADD** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000396, 8), (const, 0x1, 8)` | Integer addition |
| 219 | `0x463444` | **CAST** | `(unique, 0x10000396, 8)` | `(unique, 0x100001d6, 8)` | Type cast without changing bit representation |
| 220 | `0x463444` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000039e, 8)` | Type cast without changing bit representation |
| 221 | `0x463448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x1e, 4)` | Store value to memory address |
| 222 | `0x463448` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x463448` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x463448` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x463448` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x463448` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x463448` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x463448` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x463448` | **CAST** | `(unique, 0x100003a6, 8)` | `(unique, 0x100001ee, 8)` | Type cast without changing bit representation |
| 230 | `0x46344c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8), (unique, 0x100003ae, 8)` | Store value to memory address |
| 231 | `0x46344c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002d6, 8)` | Store value to memory address |
| 232 | `0x46344c` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x46344c` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x46344c` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x46344c` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x46344c` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x46344c` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x46344c` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x46344c` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x46344c` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x46344c` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x46344c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x46344c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x46344c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x46344c` | **CAST** | `(unique, 0x100003ae, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 246 | `0x463450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 247 | `0x463450` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x463450` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x463450` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x463450` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x463450` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x463450` | **PTRADD** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x463450` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x463450` | **INT_ADD** | `(unique, 0x100003be, 8)` | `(unique, 0x100003b6, 8), (const, 0x4, 8)` | Integer addition |
| 255 | `0x463450` | **CAST** | `(unique, 0x100003b6, 8)` | `(unique, 0x1000020e, 8)` | Type cast without changing bit representation |
| 256 | `0x463450` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003be, 8)` | Type cast without changing bit representation |
| 257 | `0x463454` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100003c6, 8), (register, 0x4000, 8)` | Direct function call |
| 258 | `0x463454` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x463454` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x463454` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x463454` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x463454` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x463454` | **CAST** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 264 | `0x463464` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 265 | `0x463464` | **CBRANCH** | `` | `(ram, 0x4634a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 266 | `0x46346c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 267 | `0x46346c` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x46346c` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x46346c` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x46346c` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x46346c` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x463498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000096, 8)` | Store value to memory address |
| 273 | `0x463498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8), (unique, 0x100003ce, 8)` | Store value to memory address |
| 274 | `0x463498` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x463498` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x463498` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x463498` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x463498` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x463498` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x463498` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x463498` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x463498` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x463498` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x463498` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0x4634fc, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x463498` | **COPY** | `(unique, 0x10000096, 8)` | `(const, 0x83b065, 8)` | Direct copy/assignment of a value |
| 286 | `0x463498` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x463498` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x463498` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x463498` | **CAST** | `(unique, 0x100003ce, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 290 | `0x46349c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000236, 8), (unique, 0x100003d6, 8)` | Store value to memory address |
| 291 | `0x46349c` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x46349c` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x46349c` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x46349c` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x46349c` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x46349c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x46349c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x46349c` | **CAST** | `(unique, 0x100003d6, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 299 | `0x4634a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003de, 8), (const, 0x0, 4)` | Store value to memory address |
| 300 | `0x4634a0` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4634a0` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4634a0` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4634a0` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4634a0` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4634a0` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x4634a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4634a0` | **CAST** | `(unique, 0x100003de, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 308 | `0x4634a4` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100003e6, 8), (register, 0x4000, 8)` | Direct function call |
| 309 | `0x4634a4` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4634a4` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4634a4` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4634a4` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4634a4` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4634a4` | **CAST** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 315 | `0x4634a8` | **MULTIEQUAL** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (ram, 0x9bebd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4634a8` | **MULTIEQUAL** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (ram, 0x9bec28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x4634a8` | **MULTIEQUAL** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (ram, 0x9becc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x4634a8` | **MULTIEQUAL** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (ram, 0x9befe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x4634a8` | **MULTIEQUAL** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (ram, 0xe3e2e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x4634ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 321 | `0x4634ac` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4634ac` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4634ac` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4634ac` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4634ac` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4634d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000008e, 8)` | Store value to memory address |
| 327 | `0x4634d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8), (unique, 0x100003ee, 8)` | Store value to memory address |
| 328 | `0x4634d8` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4634d8` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4634d8` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4634d8` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4634d8` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4634d8` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4634d8` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4634d8` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4634d8` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4634d8` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4634d8` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0x45b428, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4634d8` | **COPY** | `(unique, 0x1000008e, 8)` | `(const, 0x83b049, 8)` | Direct copy/assignment of a value |
| 340 | `0x4634d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4634d8` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x4634d8` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4634d8` | **CAST** | `(unique, 0x100003ee, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 344 | `0x4634dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000266, 8), (unique, 0x100003f6, 8)` | Store value to memory address |
| 345 | `0x4634dc` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4634dc` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4634dc` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4634dc` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4634dc` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4634dc` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4634dc` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4634dc` | **CAST** | `(unique, 0x100003f6, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 353 | `0x4634e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 4)` | Store value to memory address |
| 354 | `0x4634e0` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4634e0` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4634e0` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4634e0` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4634e0` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4634e0` | **PTRADD** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x4634e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4634e0` | **CAST** | `(unique, 0x100003fe, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 362 | `0x4634e4` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000406, 8), (register, 0x4000, 8)` | Direct function call |
| 363 | `0x4634e4` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4634e4` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4634e4` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4634e4` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4634e4` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4634e4` | **CAST** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 369 | `0x4634e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 370 | `0x4634e8` | **INDIRECT** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4634e8` | **INDIRECT** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4634e8` | **INDIRECT** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4634e8` | **INDIRECT** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4634e8` | **INDIRECT** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4634e8` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4634e8` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4634e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000296, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4634f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 379 | `0x4634f8` | **COPY** | `(ram, 0x9bebd8, 8)` | `(ram, 0x9bebd8, 8)` | Direct copy/assignment of a value |
| 380 | `0x4634f8` | **COPY** | `(ram, 0x9bec28, 8)` | `(ram, 0x9bec28, 8)` | Direct copy/assignment of a value |
| 381 | `0x4634f8` | **COPY** | `(ram, 0x9becc8, 8)` | `(ram, 0x9becc8, 8)` | Direct copy/assignment of a value |
| 382 | `0x4634f8` | **COPY** | `(ram, 0x9befe8, 8)` | `(ram, 0x9befe8, 8)` | Direct copy/assignment of a value |
| 383 | `0x4634f8` | **COPY** | `(ram, 0xe3e2e0, 1)` | `(ram, 0xe3e2e0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMVar2 | (register, 0x4000, 8) | ? | — | 52 | 829 | 777 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 92 | 839 | 747 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 121 | 849 | 728 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 148 | 859 | 711 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 185 | 866 | 681 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 225 | 872 | 647 |
| this | (register, 0x4000, 8) | ? | — | 821 | 923 | 102 |
| pcVar1 | (unique, 0x100002be, 8) | ? | — | 83 | 882 | 799 |
| pcVar1 | (unique, 0x100002c6, 8) | ? | — | 112 | 883 | 771 |
| pcVar1 | (unique, 0x100002ce, 8) | ? | — | 139 | 884 | 745 |
| pcVar1 | (unique, 0x100002d6, 8) | ? | — | 168 | 885 | 717 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | GameScreen * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 57

## Decompiler AST

Nodes: 772 | Edges: 771

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46334c | — |
| block_1 | BlockNode | B1 | 0x463468 | — |
| block_2 | BlockNode | B2 | 0x4634a8 | — |
| stmt_0 | StmtNode | call | 0x463370 | 0 |
| expr_1 | ExprNode | None (ram, 0x321420, 8), (unique, 0x100002de, 8), (unique, 0x10000086, 8), (c... | — | — |
| stmt_2 | StmtNode | assignment | 0x463370 | 1 |
| expr_3 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x25, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x463370 | 2 |
| expr_5 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x25, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x463370 | 3 |
| expr_7 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x25, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x463370 | 4 |
| expr_9 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x463370 | 5 |
| expr_11 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x463370 | 6 |
| expr_13 | ExprNode | (unique, 0x10000086, 8) (const, 0x83afe7, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x463370 | 7 |
| expr_15 | ExprNode | (unique, 0x100002de, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x463384 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b6, 8), (unique, 0x100002e6, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x463384 | 9 |
| expr_19 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x463384 | 10 |
| expr_21 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x463384 | 11 |
| expr_23 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x463384 | 12 |
| expr_25 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x463384 | 13 |
| expr_27 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x463384 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0x925fe8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x463384 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x463384 | 16 |
| expr_33 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x463384 | 17 |
| expr_35 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x463384 | 18 |
| expr_37 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x463384 | 19 |
| expr_39 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_40 | StmtNode | call | 0x463388 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x463388 | 21 |
| expr_43 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x34, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x463388 | 22 |
| expr_45 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x34, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x463388 | 23 |
| expr_47 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x34, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x463388 | 24 |
| expr_49 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x34, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x463388 | 25 |
| expr_51 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x34, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x463388 | 26 |
| expr_53 | ExprNode | (unique, 0x100002be, 8) (ram, 0x9bebd8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x4633b4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4633b4 | 28 |
| expr_57 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4633b4 | 29 |
| expr_59 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4633b4 | 30 |
| expr_61 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x4b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4633b4 | 31 |
| expr_63 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x4b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4633b4 | 32 |
| expr_65 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x4b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4633b4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4633b4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4633b4 | 35 |
| expr_71 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002ee, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4633b4 | 36 |
| expr_73 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4633b4 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002f6, 8) | — | — |
| stmt_76 | StmtNode | store | 0x4633b8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fe, 8), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4633b8 | 39 |
| expr_79 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x4d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4633b8 | 40 |
| expr_81 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x4d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4633b8 | 41 |
| expr_83 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x4d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4633b8 | 42 |
| expr_85 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x4d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4633b8 | 43 |
| expr_87 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x4d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4633b8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4633b8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000fe, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4633b8 | 46 |
| expr_93 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4633bc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000106, 8), (unique, 0x10000306, 8) | — | — |
| stmt_96 | StmtNode | store | 0x4633bc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002be, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4633bc | 49 |
| expr_99 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x51, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4633bc | 50 |
| expr_101 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x53, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4633bc | 51 |
| expr_103 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x51, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4633bc | 52 |
| expr_105 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x53, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4633bc | 53 |
| expr_107 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x51, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4633bc | 54 |
| expr_109 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x53, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4633bc | 55 |
| expr_111 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x51, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4633bc | 56 |
| expr_113 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x53, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4633bc | 57 |
| expr_115 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x51, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4633bc | 58 |
| expr_117 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x53, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4633bc | 59 |
| expr_119 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0x925f90, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4633bc | 60 |
| expr_121 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4633bc | 61 |
| expr_123 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4633bc | 62 |
| expr_125 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100000ae, 8) | — | — |
| stmt_126 | StmtNode | store | 0x4633c0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4633c0 | 64 |
| expr_129 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x57, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4633c0 | 65 |
| expr_131 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x57, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4633c0 | 66 |
| expr_133 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x57, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4633c0 | 67 |
| expr_135 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x57, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4633c0 | 68 |
| expr_137 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x57, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4633c0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4633c0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4633c0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000030e, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4633c0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4633c0 | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000316, 8) | — | — |
| stmt_148 | StmtNode | call | 0x4633c4 | 74 |
| expr_149 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x1000031e, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4633c4 | 75 |
| expr_151 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x59, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4633c4 | 76 |
| expr_153 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x59, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4633c4 | 77 |
| expr_155 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x59, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4633c4 | 78 |
| expr_157 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x59, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4633c4 | 79 |
| expr_159 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x59, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4633c4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | call | 0x4633cc | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4633cc | 82 |
| expr_165 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x5c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4633cc | 83 |
| expr_167 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x5c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4633cc | 84 |
| expr_169 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x5c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4633cc | 85 |
| expr_171 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x5c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4633cc | 86 |
| expr_173 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x5c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4633cc | 87 |
| expr_175 | ExprNode | (unique, 0x100002c6, 8) (ram, 0x9bec28, 8) | — | — |
| stmt_176 | StmtNode | store | 0x4633e4 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4633e4 | 89 |
| expr_179 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x68, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4633e4 | 90 |
| expr_181 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x68, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4633e4 | 91 |
| expr_183 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x68, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4633e4 | 92 |
| expr_185 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x68, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4633e4 | 93 |
| expr_187 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x68, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4633e4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4633e4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4633e4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000326, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4633e4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000326, 8) (unique, 0x10000136, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4633e4 | 98 |
| expr_197 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000032e, 8) | — | — |
| stmt_198 | StmtNode | store | 0x4633e8 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000336, 8), (const, 0x6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4633e8 | 100 |
| expr_201 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x6a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4633e8 | 101 |
| expr_203 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x6a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4633e8 | 102 |
| expr_205 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x6a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4633e8 | 103 |
| expr_207 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x6a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4633e8 | 104 |
| expr_209 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x6a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4633e8 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4633e8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000014e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4633e8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_216 | StmtNode | store | 0x4633ec | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000156, 8), (unique, 0x1000033e, 8) | — | — |
| stmt_218 | StmtNode | store | 0x4633ec | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002c6, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4633ec | 110 |
| expr_221 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x6e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4633ec | 111 |
| expr_223 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x70, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4633ec | 112 |
| expr_225 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x6e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4633ec | 113 |
| expr_227 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x70, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4633ec | 114 |
| expr_229 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x6e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4633ec | 115 |
| expr_231 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x70, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4633ec | 116 |
| expr_233 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x6e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4633ec | 117 |
| expr_235 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x70, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4633ec | 118 |
| expr_237 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x6e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4633ec | 119 |
| expr_239 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x70, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4633ec | 120 |
| expr_241 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0x925f90, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4633ec | 121 |
| expr_243 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4633ec | 122 |
| expr_245 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4633ec | 123 |
| expr_247 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_248 | StmtNode | store | 0x4633f0 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4633f0 | 125 |
| expr_251 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x74, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4633f0 | 126 |
| expr_253 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x74, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4633f0 | 127 |
| expr_255 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x74, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4633f0 | 128 |
| expr_257 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x74, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4633f0 | 129 |
| expr_259 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x74, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4633f0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4633f0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4633f0 | 132 |
| expr_265 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000346, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4633f0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000346, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4633f0 | 134 |
| expr_269 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000034e, 8) | — | — |
| stmt_270 | StmtNode | call | 0x4633f4 | 135 |
| expr_271 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000356, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4633f4 | 136 |
| expr_273 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x76, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4633f4 | 137 |
| expr_275 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x76, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4633f4 | 138 |
| expr_277 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x76, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4633f4 | 139 |
| expr_279 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x76, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4633f4 | 140 |
| expr_281 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x76, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4633f4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000356, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | call | 0x4633fc | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4633fc | 143 |
| expr_287 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x79, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4633fc | 144 |
| expr_289 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x79, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4633fc | 145 |
| expr_291 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x79, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4633fc | 146 |
| expr_293 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x79, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4633fc | 147 |
| expr_295 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x79, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4633fc | 148 |
| expr_297 | ExprNode | (unique, 0x100002ce, 8) (ram, 0x9becc8, 8) | — | — |
| stmt_298 | StmtNode | store | 0x463414 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x463414 | 150 |
| expr_301 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x83, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x463414 | 151 |
| expr_303 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x83, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x463414 | 152 |
| expr_305 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x83, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x463414 | 153 |
| expr_307 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x83, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x463414 | 154 |
| expr_309 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x83, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x463414 | 155 |
| expr_311 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x463414 | 156 |
| expr_313 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000017e, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x463414 | 157 |
| expr_315 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000035e, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x463414 | 158 |
| expr_317 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000186, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x463414 | 159 |
| expr_319 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000366, 8) | — | — |
| stmt_320 | StmtNode | store | 0x463418 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036e, 8), (const, 0xa, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x463418 | 161 |
| expr_323 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x85, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x463418 | 162 |
| expr_325 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x85, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x463418 | 163 |
| expr_327 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x85, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x463418 | 164 |
| expr_329 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x85, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x463418 | 165 |
| expr_331 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x85, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x463418 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x463418 | 167 |
| expr_335 | ExprNode | (unique, 0x1000019e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x463418 | 168 |
| expr_337 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_338 | StmtNode | store | 0x46341c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x10000376, 8) | — | — |
| stmt_340 | StmtNode | store | 0x46341c | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002ce, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x46341c | 171 |
| expr_343 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x89, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x46341c | 172 |
| expr_345 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x8b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x46341c | 173 |
| expr_347 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x89, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x46341c | 174 |
| expr_349 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x8b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x46341c | 175 |
| expr_351 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x89, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x46341c | 176 |
| expr_353 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x8b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x46341c | 177 |
| expr_355 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x89, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x46341c | 178 |
| expr_357 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x8b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x46341c | 179 |
| expr_359 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x89, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x46341c | 180 |
| expr_361 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x8b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x46341c | 181 |
| expr_363 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0x925f90, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x46341c | 182 |
| expr_365 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x46341c | 183 |
| expr_367 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x46341c | 184 |
| expr_369 | ExprNode | (unique, 0x10000376, 8) (unique, 0x100000be, 8) | — | — |
| stmt_370 | StmtNode | store | 0x463420 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x463420 | 186 |
| expr_373 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x8f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x463420 | 187 |
| expr_375 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x8f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x463420 | 188 |
| expr_377 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x8f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x463420 | 189 |
| expr_379 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x8f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x463420 | 190 |
| expr_381 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x8f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x463420 | 191 |
| expr_383 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x463420 | 192 |
| expr_385 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x463420 | 193 |
| expr_387 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000037e, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x463420 | 194 |
| expr_389 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x100001be, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x463420 | 195 |
| expr_391 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000386, 8) | — | — |
| stmt_392 | StmtNode | call | 0x463424 | 196 |
| expr_393 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x1000038e, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x463424 | 197 |
| expr_395 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x91, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x463424 | 198 |
| expr_397 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x91, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x463424 | 199 |
| expr_399 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x91, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x463424 | 200 |
| expr_401 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x91, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x463424 | 201 |
| expr_403 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x91, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x463424 | 202 |
| expr_405 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | call | 0x46342c | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x46342c | 204 |
| expr_409 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0x94, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x46342c | 205 |
| expr_411 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0x94, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x46342c | 206 |
| expr_413 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0x94, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x46342c | 207 |
| expr_415 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0x94, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x46342c | 208 |
| expr_417 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0x94, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x46342c | 209 |
| expr_419 | ExprNode | (unique, 0x100002d6, 8) (ram, 0x9befe8, 8) | — | — |
| stmt_420 | StmtNode | store | 0x463444 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x463444 | 211 |
| expr_423 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0xa0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x463444 | 212 |
| expr_425 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0xa0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x463444 | 213 |
| expr_427 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0xa0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x463444 | 214 |
| expr_429 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0xa0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x463444 | 215 |
| expr_431 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0xa0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x463444 | 216 |
| expr_433 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x463444 | 217 |
| expr_435 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x463444 | 218 |
| expr_437 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000396, 8), (const, 0x1, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x463444 | 219 |
| expr_439 | ExprNode | (unique, 0x10000396, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x463444 | 220 |
| expr_441 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000039e, 8) | — | — |
| stmt_442 | StmtNode | store | 0x463448 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x1e, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x463448 | 222 |
| expr_445 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0xa2, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x463448 | 223 |
| expr_447 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0xa2, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x463448 | 224 |
| expr_449 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0xa2, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x463448 | 225 |
| expr_451 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0xa2, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x463448 | 226 |
| expr_453 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0xa2, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x463448 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x463448 | 228 |
| expr_457 | ExprNode | (unique, 0x100001ee, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x463448 | 229 |
| expr_459 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x100001ee, 8) | — | — |
| stmt_460 | StmtNode | store | 0x46344c | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f6, 8), (unique, 0x100003ae, 8) | — | — |
| stmt_462 | StmtNode | store | 0x46344c | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002d6, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x46344c | 232 |
| expr_465 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0xa6, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x46344c | 233 |
| expr_467 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0xa8, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x46344c | 234 |
| expr_469 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0xa6, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x46344c | 235 |
| expr_471 | ExprNode | (ram, 0x9bec28, 8) (ram, 0x9bec28, 8), (const, 0xa8, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x46344c | 236 |
| expr_473 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0xa6, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x46344c | 237 |
| expr_475 | ExprNode | (ram, 0x9becc8, 8) (ram, 0x9becc8, 8), (const, 0xa8, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x46344c | 238 |
| expr_477 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0xa6, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x46344c | 239 |
| expr_479 | ExprNode | (ram, 0x9befe8, 8) (ram, 0x9befe8, 8), (const, 0xa8, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x46344c | 240 |
| expr_481 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0xa6, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x46344c | 241 |
| expr_483 | ExprNode | (ram, 0xe3e2e0, 1) (ram, 0xe3e2e0, 1), (const, 0xa8, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x46344c | 242 |
| expr_485 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0x925f90, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x46344c | 243 |
| expr_487 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x46344c | 244 |
| expr_489 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x46344c | 245 |
| expr_491 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_492 | StmtNode | store | 0x463450 | 246 |
| expr_493 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x463450 | 247 |
| expr_495 | ExprNode | (ram, 0x9bebd8, 8) (ram, 0x9bebd8, 8), (const, 0xac, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x463370 | (ram, 0x321420, 8)((unique, 0x100002de, 8), (unique, 0x10000086, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (unique, 0x100002de, 8), (unique, 0x10000086, 8... | inferred |
| 1 | 0x463370 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x25, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x25, 4) | inferred |
| 2 | 0x463370 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x25, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x25, 4) | inferred |
| 3 | 0x463370 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x25, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x25, 4) | inferred |
| 4 | 0x463370 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x25, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x25, 4) | inferred |
| 5 | 0x463370 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x25, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x25, 4) | inferred |
| 6 | 0x463370 | (unique, 0x10000086, 8) = copy((const, 0x83afe7, 8)) | (unique, 0x10000086, 8) | (const, 0x83afe7, 8) | inferred |
| 7 | 0x463370 | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x463384 | *((unique, 0x100002b6, 8)) = (unique, 0x100002e6, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b6, 8), (unique, 0x100002e6, 8) | exact |
| 9 | 0x463384 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x32, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x32, 4) | inferred |
| 10 | 0x463384 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x32, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x32, 4) | inferred |
| 11 | 0x463384 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x32, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x32, 4) | inferred |
| 12 | 0x463384 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x32, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x32, 4) | inferred |
| 13 | 0x463384 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x32, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x32, 4) | inferred |
| 14 | 0x463384 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0x925fe8, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0x925fe8, 8) | inferred |
| 15 | 0x463384 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x463384 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 17 | 0x463384 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 18 | 0x463384 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 19 | 0x463384 | (unique, 0x100002e6, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100000ce, 8) | inferred |
| 20 | 0x463388 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 21 | 0x463388 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x34, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x34, 4) | inferred |
| 22 | 0x463388 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x34, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x34, 4) | inferred |
| 23 | 0x463388 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x34, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x34, 4) | inferred |
| 24 | 0x463388 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x34, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x34, 4) | inferred |
| 25 | 0x463388 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x34, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x34, 4) | inferred |
| 26 | 0x463388 | (unique, 0x100002be, 8) = copy((ram, 0x9bebd8, 8)) | (unique, 0x100002be, 8) | (ram, 0x9bebd8, 8) | inferred |
| 27 | 0x4633b4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 28 | 0x4633b4 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x4b, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x4b, 4) | inferred |
| 29 | 0x4633b4 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x4b, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x4b, 4) | inferred |
| 30 | 0x4633b4 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x4b, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x4b, 4) | inferred |
| 31 | 0x4633b4 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x4b, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x4b, 4) | inferred |
| 32 | 0x4633b4 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x4b, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x4b, 4) | inferred |
| 33 | 0x4633b4 | (unique, 0x100000de, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x4633b4 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 35 | 0x4633b4 | (unique, 0x100002f6, 8) = (unique, 0x100002ee, 8) + (const, 0x1, 8) | (unique, 0x100002f6, 8) | (unique, 0x100002ee, 8), (const, 0x1, 8) | exact |
| 36 | 0x4633b4 | (unique, 0x100002ee, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100000e6, 8) | inferred |
| 37 | 0x4633b4 | (unique, 0xcb00, 8) = cast((unique, 0x100002f6, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002f6, 8) | inferred |
| 38 | 0x4633b8 | *((unique, 0x100002fe, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fe, 8), (const, 0x4, 4) | exact |
| 39 | 0x4633b8 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x4d, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x4d, 4) | inferred |
| 40 | 0x4633b8 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x4d, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x4d, 4) | inferred |
| 41 | 0x4633b8 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x4d, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x4d, 4) | inferred |
| 42 | 0x4633b8 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x4d, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x4d, 4) | inferred |
| 43 | 0x4633b8 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x4d, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x4d, 4) | inferred |
| 44 | 0x4633b8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 45 | 0x4633b8 | (unique, 0x100000fe, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4633b8 | (unique, 0x100002fe, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100000fe, 8) | inferred |
| 47 | 0x4633bc | *((unique, 0x10000106, 8)) = (unique, 0x10000306, 8) |  | (const, 0x1b1, 4), (unique, 0x10000106, 8), (unique, 0x10000306, 8) | exact |
| 48 | 0x4633bc | *((unique, 0x74100, 8)) = (unique, 0x100002be, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002be, 8) | exact |
| 49 | 0x4633bc | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x51, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x51, 4) | inferred |
| 50 | 0x4633bc | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x53, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x53, 4) | inferred |
| 51 | 0x4633bc | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x51, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x51, 4) | inferred |
| 52 | 0x4633bc | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x53, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x53, 4) | inferred |
| 53 | 0x4633bc | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x51, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x51, 4) | inferred |
| 54 | 0x4633bc | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x53, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x53, 4) | inferred |
| 55 | 0x4633bc | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x51, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x51, 4) | inferred |
| 56 | 0x4633bc | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x53, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x53, 4) | inferred |
| 57 | 0x4633bc | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x51, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x51, 4) | inferred |
| 58 | 0x4633bc | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x53, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x53, 4) | inferred |
| 59 | 0x4633bc | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 60 | 0x4633bc | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4633bc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4633bc | (unique, 0x10000306, 8) = cast((unique, 0x100000ae, 8)) | (unique, 0x10000306, 8) | (unique, 0x100000ae, 8) | inferred |
| 63 | 0x4633c0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 64 | 0x4633c0 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x57, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x57, 4) | inferred |
| 65 | 0x4633c0 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x57, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x57, 4) | inferred |
| 66 | 0x4633c0 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x57, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x57, 4) | inferred |
| 67 | 0x4633c0 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x57, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x57, 4) | inferred |
| 68 | 0x4633c0 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x57, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x57, 4) | inferred |
| 69 | 0x4633c0 | (unique, 0x10000116, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 70 | 0x4633c0 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4633c0 | (unique, 0x10000316, 8) = (unique, 0x1000030e, 8) + (const, 0x4, 8) | (unique, 0x10000316, 8) | (unique, 0x1000030e, 8), (const, 0x4, 8) | exact |
| 72 | 0x4633c0 | (unique, 0x1000030e, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0x1000030e, 8) | (unique, 0x1000011e, 8) | inferred |
| 73 | 0x4633c0 | (unique, 0xcb00, 8) = cast((unique, 0x10000316, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000316, 8) | inferred |
| 74 | 0x4633c4 | (ram, 0x32c750, 8)((unique, 0x1000031e, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x1000031e, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x4633c4 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x59, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x59, 4) | inferred |
| 76 | 0x4633c4 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x59, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x59, 4) | inferred |
| 77 | 0x4633c4 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x59, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x59, 4) | inferred |
| 78 | 0x4633c4 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x59, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x59, 4) | inferred |
| 79 | 0x4633c4 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x59, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x59, 4) | inferred |
| 80 | 0x4633c4 | (unique, 0x1000031e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x4633cc | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 82 | 0x4633cc | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x5c, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x5c, 4) | inferred |
| 83 | 0x4633cc | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x5c, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x5c, 4) | inferred |
| 84 | 0x4633cc | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x5c, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x5c, 4) | inferred |
| 85 | 0x4633cc | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x5c, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x5c, 4) | inferred |
| 86 | 0x4633cc | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x5c, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x5c, 4) | inferred |
| 87 | 0x4633cc | (unique, 0x100002c6, 8) = copy((ram, 0x9bec28, 8)) | (unique, 0x100002c6, 8) | (ram, 0x9bec28, 8) | inferred |
| 88 | 0x4633e4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 89 | 0x4633e4 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x68, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x68, 4) | inferred |
| 90 | 0x4633e4 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x68, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x68, 4) | inferred |
| 91 | 0x4633e4 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x68, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x68, 4) | inferred |
| 92 | 0x4633e4 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x68, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x68, 4) | inferred |
| 93 | 0x4633e4 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x68, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x68, 4) | inferred |
| 94 | 0x4633e4 | (unique, 0x1000012e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 95 | 0x4633e4 | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x8, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x8, 8) | inferred |
| 96 | 0x4633e4 | (unique, 0x1000032e, 8) = (unique, 0x10000326, 8) + (const, 0x1, 8) | (unique, 0x1000032e, 8) | (unique, 0x10000326, 8), (const, 0x1, 8) | exact |
| 97 | 0x4633e4 | (unique, 0x10000326, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000136, 8) | inferred |
| 98 | 0x4633e4 | (unique, 0xcb00, 8) = cast((unique, 0x1000032e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000032e, 8) | inferred |
| 99 | 0x4633e8 | *((unique, 0x10000336, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000336, 8), (const, 0x6, 4) | exact |
| 100 | 0x4633e8 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x6a, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x6a, 4) | inferred |
| 101 | 0x4633e8 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x6a, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x6a, 4) | inferred |
| 102 | 0x4633e8 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x6a, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x6a, 4) | inferred |
| 103 | 0x4633e8 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x6a, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x6a, 4) | inferred |
| 104 | 0x4633e8 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x6a, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x6a, 4) | inferred |
| 105 | 0x4633e8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 106 | 0x4633e8 | (unique, 0x1000014e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4633e8 | (unique, 0x10000336, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x10000336, 8) | (unique, 0x1000014e, 8) | inferred |
| 108 | 0x4633ec | *((unique, 0x10000156, 8)) = (unique, 0x1000033e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000156, 8), (unique, 0x1000033e, 8) | exact |
| 109 | 0x4633ec | *((unique, 0x74100, 8)) = (unique, 0x100002c6, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002c6, 8) | exact |
| 110 | 0x4633ec | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x6e, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x6e, 4) | inferred |
| 111 | 0x4633ec | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x70, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x70, 4) | inferred |
| 112 | 0x4633ec | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x6e, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x6e, 4) | inferred |
| 113 | 0x4633ec | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x70, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x70, 4) | inferred |
| 114 | 0x4633ec | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x6e, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x6e, 4) | inferred |
| 115 | 0x4633ec | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x70, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x70, 4) | inferred |
| 116 | 0x4633ec | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x6e, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x6e, 4) | inferred |
| 117 | 0x4633ec | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x70, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x70, 4) | inferred |
| 118 | 0x4633ec | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x6e, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x6e, 4) | inferred |
| 119 | 0x4633ec | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x70, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x70, 4) | inferred |
| 120 | 0x4633ec | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 121 | 0x4633ec | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4633ec | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 123 | 0x4633ec | (unique, 0x1000033e, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x1000033e, 8) | (unique, 0x100000b6, 8) | inferred |
| 124 | 0x4633f0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 125 | 0x4633f0 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x74, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x74, 4) | inferred |
| 126 | 0x4633f0 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x74, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x74, 4) | inferred |
| 127 | 0x4633f0 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x74, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x74, 4) | inferred |
| 128 | 0x4633f0 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x74, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x74, 4) | inferred |
| 129 | 0x4633f0 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x74, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x74, 4) | inferred |
| 130 | 0x4633f0 | (unique, 0x10000166, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 131 | 0x4633f0 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4633f0 | (unique, 0x1000034e, 8) = (unique, 0x10000346, 8) + (const, 0x4, 8) | (unique, 0x1000034e, 8) | (unique, 0x10000346, 8), (const, 0x4, 8) | exact |
| 133 | 0x4633f0 | (unique, 0x10000346, 8) = cast((unique, 0x1000016e, 8)) | (unique, 0x10000346, 8) | (unique, 0x1000016e, 8) | inferred |
| 134 | 0x4633f0 | (unique, 0xcb00, 8) = cast((unique, 0x1000034e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000034e, 8) | inferred |
| 135 | 0x4633f4 | (ram, 0x32c750, 8)((unique, 0x10000356, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000356, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x4633f4 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x76, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x76, 4) | inferred |
| 137 | 0x4633f4 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x76, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x76, 4) | inferred |
| 138 | 0x4633f4 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x76, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x76, 4) | inferred |
| 139 | 0x4633f4 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x76, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x76, 4) | inferred |
| 140 | 0x4633f4 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x76, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x76, 4) | inferred |
| 141 | 0x4633f4 | (unique, 0x10000356, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000356, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x4633fc | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 143 | 0x4633fc | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x79, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x79, 4) | inferred |
| 144 | 0x4633fc | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x79, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x79, 4) | inferred |
| 145 | 0x4633fc | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x79, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x79, 4) | inferred |
| 146 | 0x4633fc | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x79, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x79, 4) | inferred |
| 147 | 0x4633fc | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x79, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x79, 4) | inferred |
| 148 | 0x4633fc | (unique, 0x100002ce, 8) = copy((ram, 0x9becc8, 8)) | (unique, 0x100002ce, 8) | (ram, 0x9becc8, 8) | inferred |
| 149 | 0x463414 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 150 | 0x463414 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x83, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x83, 4) | inferred |
| 151 | 0x463414 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x83, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x83, 4) | inferred |
| 152 | 0x463414 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x83, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x83, 4) | inferred |
| 153 | 0x463414 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x83, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x83, 4) | inferred |
| 154 | 0x463414 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x83, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x83, 4) | inferred |
| 155 | 0x463414 | (unique, 0x1000017e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 156 | 0x463414 | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x8, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000017e, 8), (const, 0x8, 8) | inferred |
| 157 | 0x463414 | (unique, 0x10000366, 8) = (unique, 0x1000035e, 8) + (const, 0x1, 8) | (unique, 0x10000366, 8) | (unique, 0x1000035e, 8), (const, 0x1, 8) | exact |
| 158 | 0x463414 | (unique, 0x1000035e, 8) = cast((unique, 0x10000186, 8)) | (unique, 0x1000035e, 8) | (unique, 0x10000186, 8) | inferred |
| 159 | 0x463414 | (unique, 0xcb00, 8) = cast((unique, 0x10000366, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000366, 8) | inferred |
| 160 | 0x463418 | *((unique, 0x1000036e, 8)) = (const, 0xa, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036e, 8), (const, 0xa, 4) | exact |
| 161 | 0x463418 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x85, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x85, 4) | inferred |
| 162 | 0x463418 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x85, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x85, 4) | inferred |
| 163 | 0x463418 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x85, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x85, 4) | inferred |
| 164 | 0x463418 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x85, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x85, 4) | inferred |
| 165 | 0x463418 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x85, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x85, 4) | inferred |
| 166 | 0x463418 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 167 | 0x463418 | (unique, 0x1000019e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x463418 | (unique, 0x1000036e, 8) = cast((unique, 0x1000019e, 8)) | (unique, 0x1000036e, 8) | (unique, 0x1000019e, 8) | inferred |
| 169 | 0x46341c | *((unique, 0x100001a6, 8)) = (unique, 0x10000376, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x10000376, 8) | exact |
| 170 | 0x46341c | *((unique, 0x74100, 8)) = (unique, 0x100002ce, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002ce, 8) | exact |
| 171 | 0x46341c | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x89, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x89, 4) | inferred |
| 172 | 0x46341c | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x8b, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x8b, 4) | inferred |
| 173 | 0x46341c | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x89, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x89, 4) | inferred |
| 174 | 0x46341c | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x8b, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x8b, 4) | inferred |
| 175 | 0x46341c | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x89, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x89, 4) | inferred |
| 176 | 0x46341c | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x8b, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x8b, 4) | inferred |
| 177 | 0x46341c | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x89, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x89, 4) | inferred |
| 178 | 0x46341c | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x8b, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x8b, 4) | inferred |
| 179 | 0x46341c | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x89, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x89, 4) | inferred |
| 180 | 0x46341c | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x8b, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x8b, 4) | inferred |
| 181 | 0x46341c | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 182 | 0x46341c | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x46341c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 184 | 0x46341c | (unique, 0x10000376, 8) = cast((unique, 0x100000be, 8)) | (unique, 0x10000376, 8) | (unique, 0x100000be, 8) | inferred |
| 185 | 0x463420 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 186 | 0x463420 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x8f, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x8f, 4) | inferred |
| 187 | 0x463420 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x8f, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x8f, 4) | inferred |
| 188 | 0x463420 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x8f, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x8f, 4) | inferred |
| 189 | 0x463420 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x8f, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x8f, 4) | inferred |
| 190 | 0x463420 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x8f, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x8f, 4) | inferred |
| 191 | 0x463420 | (unique, 0x100001b6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 192 | 0x463420 | (unique, 0x100001be, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 193 | 0x463420 | (unique, 0x10000386, 8) = (unique, 0x1000037e, 8) + (const, 0x4, 8) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0x4, 8) | exact |
| 194 | 0x463420 | (unique, 0x1000037e, 8) = cast((unique, 0x100001be, 8)) | (unique, 0x1000037e, 8) | (unique, 0x100001be, 8) | inferred |
| 195 | 0x463420 | (unique, 0xcb00, 8) = cast((unique, 0x10000386, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000386, 8) | inferred |
| 196 | 0x463424 | (ram, 0x32c750, 8)((unique, 0x1000038e, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x1000038e, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x463424 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x91, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x91, 4) | inferred |
| 198 | 0x463424 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x91, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x91, 4) | inferred |
| 199 | 0x463424 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x91, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x91, 4) | inferred |
| 200 | 0x463424 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x91, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x91, 4) | inferred |
| 201 | 0x463424 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x91, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x91, 4) | inferred |
| 202 | 0x463424 | (unique, 0x1000038e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8) | inferred |
| 203 | 0x46342c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 204 | 0x46342c | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x94, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x94, 4) | inferred |
| 205 | 0x46342c | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x94, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x94, 4) | inferred |
| 206 | 0x46342c | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x94, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x94, 4) | inferred |
| 207 | 0x46342c | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x94, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x94, 4) | inferred |
| 208 | 0x46342c | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x94, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x94, 4) | inferred |
| 209 | 0x46342c | (unique, 0x100002d6, 8) = copy((ram, 0x9befe8, 8)) | (unique, 0x100002d6, 8) | (ram, 0x9befe8, 8) | inferred |
| 210 | 0x463444 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 211 | 0x463444 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0xa0, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0xa0, 4) | inferred |
| 212 | 0x463444 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0xa0, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0xa0, 4) | inferred |
| 213 | 0x463444 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0xa0, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0xa0, 4) | inferred |
| 214 | 0x463444 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0xa0, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0xa0, 4) | inferred |
| 215 | 0x463444 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0xa0, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0xa0, 4) | inferred |
| 216 | 0x463444 | (unique, 0x100001ce, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 217 | 0x463444 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x8, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0x8, 8) | inferred |
| 218 | 0x463444 | (unique, 0x1000039e, 8) = (unique, 0x10000396, 8) + (const, 0x1, 8) | (unique, 0x1000039e, 8) | (unique, 0x10000396, 8), (const, 0x1, 8) | exact |
| 219 | 0x463444 | (unique, 0x10000396, 8) = cast((unique, 0x100001d6, 8)) | (unique, 0x10000396, 8) | (unique, 0x100001d6, 8) | inferred |
| 220 | 0x463444 | (unique, 0xcb00, 8) = cast((unique, 0x1000039e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000039e, 8) | inferred |
| 221 | 0x463448 | *((unique, 0x100003a6, 8)) = (const, 0x1e, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x1e, 4) | exact |
| 222 | 0x463448 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0xa2, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0xa2, 4) | inferred |
| 223 | 0x463448 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0xa2, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0xa2, 4) | inferred |
| 224 | 0x463448 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0xa2, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0xa2, 4) | inferred |
| 225 | 0x463448 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0xa2, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0xa2, 4) | inferred |
| 226 | 0x463448 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0xa2, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0xa2, 4) | inferred |
| 227 | 0x463448 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 228 | 0x463448 | (unique, 0x100001ee, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x463448 | (unique, 0x100003a6, 8) = cast((unique, 0x100001ee, 8)) | (unique, 0x100003a6, 8) | (unique, 0x100001ee, 8) | inferred |
| 230 | 0x46344c | *((unique, 0x100001f6, 8)) = (unique, 0x100003ae, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f6, 8), (unique, 0x100003ae, 8) | exact |
| 231 | 0x46344c | *((unique, 0x74100, 8)) = (unique, 0x100002d6, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002d6, 8) | exact |
| 232 | 0x46344c | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0xa6, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0xa6, 4) | inferred |
| 233 | 0x46344c | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0xa8, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0xa8, 4) | inferred |
| 234 | 0x46344c | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0xa6, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0xa6, 4) | inferred |
| 235 | 0x46344c | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0xa8, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0xa8, 4) | inferred |
| 236 | 0x46344c | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0xa6, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0xa6, 4) | inferred |
| 237 | 0x46344c | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0xa8, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0xa8, 4) | inferred |
| 238 | 0x46344c | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0xa6, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0xa6, 4) | inferred |
| 239 | 0x46344c | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0xa8, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0xa8, 4) | inferred |
| 240 | 0x46344c | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0xa6, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0xa6, 4) | inferred |
| 241 | 0x46344c | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0xa8, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0xa8, 4) | inferred |
| 242 | 0x46344c | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 243 | 0x46344c | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x46344c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 245 | 0x46344c | (unique, 0x100003ae, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100000c6, 8) | inferred |
| 246 | 0x463450 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 247 | 0x463450 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0xac, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0xac, 4) | inferred |
| 248 | 0x463450 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0xac, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0xac, 4) | inferred |
| 249 | 0x463450 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0xac, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0xac, 4) | inferred |
| 250 | 0x463450 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0xac, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0xac, 4) | inferred |
| 251 | 0x463450 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0xac, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0xac, 4) | inferred |
| 252 | 0x463450 | (unique, 0x10000206, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 253 | 0x463450 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 254 | 0x463450 | (unique, 0x100003be, 8) = (unique, 0x100003b6, 8) + (const, 0x4, 8) | (unique, 0x100003be, 8) | (unique, 0x100003b6, 8), (const, 0x4, 8) | exact |
| 255 | 0x463450 | (unique, 0x100003b6, 8) = cast((unique, 0x1000020e, 8)) | (unique, 0x100003b6, 8) | (unique, 0x1000020e, 8) | inferred |
| 256 | 0x463450 | (unique, 0xcb00, 8) = cast((unique, 0x100003be, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003be, 8) | inferred |
| 257 | 0x463454 | (ram, 0x32c750, 8)((unique, 0x100003c6, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100003c6, 8), (register, 0x4000, 8) | inferred |
| 258 | 0x463454 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0xae, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0xae, 4) | inferred |
| 259 | 0x463454 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0xae, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0xae, 4) | inferred |
| 260 | 0x463454 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0xae, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0xae, 4) | inferred |
| 261 | 0x463454 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0xae, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0xae, 4) | inferred |
| 262 | 0x463454 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0xae, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0xae, 4) | inferred |
| 263 | 0x463454 | (unique, 0x100003c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8) | inferred |
| 264 | 0x463464 | (unique, 0x31500, 1) = int_notequal((ram, 0xe3e2e0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xe3e2e0, 1), (const, 0x0, 1) | inferred |
| 265 | 0x463464 | if ((unique, 0x31500, 1)) goto (ram, 0x4634a8, 1) |  | (ram, 0x4634a8, 1), (unique, 0x31500, 1) | inferred |
| 266 | 0x46346c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 267 | 0x46346c | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0xb9, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0xb9, 4) | inferred |
| 268 | 0x46346c | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0xb9, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0xb9, 4) | inferred |
| 269 | 0x46346c | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0xb9, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0xb9, 4) | inferred |
| 270 | 0x46346c | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0xb9, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0xb9, 4) | inferred |
| 271 | 0x46346c | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0xb9, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0xb9, 4) | inferred |
| 272 | 0x463498 | *((unique, 0xef00, 8)) = (unique, 0x10000096, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000096, 8) | exact |
| 273 | 0x463498 | *((unique, 0x1000022e, 8)) = (unique, 0x100003ce, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022e, 8), (unique, 0x100003ce, 8) | exact |
| 274 | 0x463498 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0xd5, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0xd5, 4) | inferred |
| 275 | 0x463498 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0xd7, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0xd7, 4) | inferred |
| 276 | 0x463498 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0xd5, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0xd5, 4) | inferred |
| 277 | 0x463498 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0xd7, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0xd7, 4) | inferred |
| 278 | 0x463498 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0xd5, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0xd5, 4) | inferred |
| 279 | 0x463498 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0xd7, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0xd7, 4) | inferred |
| 280 | 0x463498 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0xd5, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0xd5, 4) | inferred |
| 281 | 0x463498 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0xd7, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0xd7, 4) | inferred |
| 282 | 0x463498 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0xd5, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0xd5, 4) | inferred |
| 283 | 0x463498 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0xd7, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0xd7, 4) | inferred |
| 284 | 0x463498 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0x4634fc, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0x4634fc, 8) | inferred |
| 285 | 0x463498 | (unique, 0x10000096, 8) = copy((const, 0x83b065, 8)) | (unique, 0x10000096, 8) | (const, 0x83b065, 8) | inferred |
| 286 | 0x463498 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 287 | 0x463498 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 288 | 0x463498 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 289 | 0x463498 | (unique, 0x100003ce, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x100003ce, 8) | (unique, 0x1000007e, 8) | inferred |
| 290 | 0x46349c | *((unique, 0x10000236, 8)) = (unique, 0x100003d6, 8) |  | (const, 0x1b1, 4), (unique, 0x10000236, 8), (unique, 0x100003d6, 8) | exact |
| 291 | 0x46349c | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0xd9, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0xd9, 4) | inferred |
| 292 | 0x46349c | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0xd9, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0xd9, 4) | inferred |
| 293 | 0x46349c | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0xd9, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0xd9, 4) | inferred |
| 294 | 0x46349c | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0xd9, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0xd9, 4) | inferred |
| 295 | 0x46349c | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0xd9, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0xd9, 4) | inferred |
| 296 | 0x46349c | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 297 | 0x46349c | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x46349c | (unique, 0x100003d6, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x100003d6, 8) | (unique, 0x1000009e, 8) | inferred |
| 299 | 0x4634a0 | *((unique, 0x100003de, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003de, 8), (const, 0x0, 4) | exact |
| 300 | 0x4634a0 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0xdc, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0xdc, 4) | inferred |
| 301 | 0x4634a0 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0xdc, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0xdc, 4) | inferred |
| 302 | 0x4634a0 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0xdc, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0xdc, 4) | inferred |
| 303 | 0x4634a0 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0xdc, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0xdc, 4) | inferred |
| 304 | 0x4634a0 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0xdc, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0xdc, 4) | inferred |
| 305 | 0x4634a0 | (unique, 0x1000023e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 306 | 0x4634a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023e, 8), (const, 0x8, 8) | inferred |
| 307 | 0x4634a0 | (unique, 0x100003de, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003de, 8) | (unique, 0xc000, 8) | inferred |
| 308 | 0x4634a4 | (ram, 0x32c750, 8)((unique, 0x100003e6, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100003e6, 8), (register, 0x4000, 8) | inferred |
| 309 | 0x4634a4 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0xde, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0xde, 4) | inferred |
| 310 | 0x4634a4 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0xde, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0xde, 4) | inferred |
| 311 | 0x4634a4 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0xde, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0xde, 4) | inferred |
| 312 | 0x4634a4 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0xde, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0xde, 4) | inferred |
| 313 | 0x4634a4 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0xde, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0xde, 4) | inferred |
| 314 | 0x4634a4 | (unique, 0x100003e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8) | inferred |
| 315 | 0x4634a8 | (ram, 0x9bebd8, 8) = phi((ram, 0x9bebd8, 8), (ram, 0x9bebd8, 8)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (ram, 0x9bebd8, 8) | inferred |
| 316 | 0x4634a8 | (ram, 0x9bec28, 8) = phi((ram, 0x9bec28, 8), (ram, 0x9bec28, 8)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (ram, 0x9bec28, 8) | inferred |
| 317 | 0x4634a8 | (ram, 0x9becc8, 8) = phi((ram, 0x9becc8, 8), (ram, 0x9becc8, 8)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (ram, 0x9becc8, 8) | inferred |
| 318 | 0x4634a8 | (ram, 0x9befe8, 8) = phi((ram, 0x9befe8, 8), (ram, 0x9befe8, 8)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (ram, 0x9befe8, 8) | inferred |
| 319 | 0x4634a8 | (ram, 0xe3e2e0, 1) = phi((ram, 0xe3e2e0, 1), (ram, 0xe3e2e0, 1)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (ram, 0xe3e2e0, 1) | inferred |
| 320 | 0x4634ac | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 321 | 0x4634ac | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0xe1, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0xe1, 4) | inferred |
| 322 | 0x4634ac | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0xe1, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0xe1, 4) | inferred |
| 323 | 0x4634ac | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0xe1, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0xe1, 4) | inferred |
| 324 | 0x4634ac | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0xe1, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0xe1, 4) | inferred |
| 325 | 0x4634ac | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0xe1, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0xe1, 4) | inferred |
| 326 | 0x4634d8 | *((unique, 0xef00, 8)) = (unique, 0x1000008e, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000008e, 8) | exact |
| 327 | 0x4634d8 | *((unique, 0x1000025e, 8)) = (unique, 0x100003ee, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025e, 8), (unique, 0x100003ee, 8) | exact |
| 328 | 0x4634d8 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0xfd, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0xfd, 4) | inferred |
| 329 | 0x4634d8 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0xff, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0xff, 4) | inferred |
| 330 | 0x4634d8 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0xfd, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0xfd, 4) | inferred |
| 331 | 0x4634d8 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0xff, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0xff, 4) | inferred |
| 332 | 0x4634d8 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0xfd, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0xfd, 4) | inferred |
| 333 | 0x4634d8 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0xff, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0xff, 4) | inferred |
| 334 | 0x4634d8 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0xfd, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0xfd, 4) | inferred |
| 335 | 0x4634d8 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0xff, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0xff, 4) | inferred |
| 336 | 0x4634d8 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0xfd, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0xfd, 4) | inferred |
| 337 | 0x4634d8 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0xff, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0xff, 4) | inferred |
| 338 | 0x4634d8 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0x45b428, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0x45b428, 8) | inferred |
| 339 | 0x4634d8 | (unique, 0x1000008e, 8) = copy((const, 0x83b049, 8)) | (unique, 0x1000008e, 8) | (const, 0x83b049, 8) | inferred |
| 340 | 0x4634d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 341 | 0x4634d8 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 342 | 0x4634d8 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 343 | 0x4634d8 | (unique, 0x100003ee, 8) = cast((unique, 0x10000076, 8)) | (unique, 0x100003ee, 8) | (unique, 0x10000076, 8) | inferred |
| 344 | 0x4634dc | *((unique, 0x10000266, 8)) = (unique, 0x100003f6, 8) |  | (const, 0x1b1, 4), (unique, 0x10000266, 8), (unique, 0x100003f6, 8) | exact |
| 345 | 0x4634dc | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x101, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x101, 4) | inferred |
| 346 | 0x4634dc | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x101, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x101, 4) | inferred |
| 347 | 0x4634dc | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x101, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x101, 4) | inferred |
| 348 | 0x4634dc | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x101, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x101, 4) | inferred |
| 349 | 0x4634dc | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x101, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x101, 4) | inferred |
| 350 | 0x4634dc | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 351 | 0x4634dc | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x4634dc | (unique, 0x100003f6, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100000a6, 8) | inferred |
| 353 | 0x4634e0 | *((unique, 0x100003fe, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 4) | exact |
| 354 | 0x4634e0 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x104, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x104, 4) | inferred |
| 355 | 0x4634e0 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x104, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x104, 4) | inferred |
| 356 | 0x4634e0 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x104, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x104, 4) | inferred |
| 357 | 0x4634e0 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x104, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x104, 4) | inferred |
| 358 | 0x4634e0 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x104, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x104, 4) | inferred |
| 359 | 0x4634e0 | (unique, 0x1000026e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 360 | 0x4634e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026e, 8), (const, 0x8, 8) | inferred |
| 361 | 0x4634e0 | (unique, 0x100003fe, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003fe, 8) | (unique, 0xc000, 8) | inferred |
| 362 | 0x4634e4 | (ram, 0x32c750, 8)((unique, 0x10000406, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000406, 8), (register, 0x4000, 8) | inferred |
| 363 | 0x4634e4 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x106, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x106, 4) | inferred |
| 364 | 0x4634e4 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x106, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x106, 4) | inferred |
| 365 | 0x4634e4 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x106, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x106, 4) | inferred |
| 366 | 0x4634e4 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x106, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x106, 4) | inferred |
| 367 | 0x4634e4 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x106, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x106, 4) | inferred |
| 368 | 0x4634e4 | (unique, 0x10000406, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8) | inferred |
| 369 | 0x4634e8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 370 | 0x4634e8 | (ram, 0x9bebd8, 8) = indirect((ram, 0x9bebd8, 8), (const, 0x109, 4)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8), (const, 0x109, 4) | inferred |
| 371 | 0x4634e8 | (ram, 0x9bec28, 8) = indirect((ram, 0x9bec28, 8), (const, 0x109, 4)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8), (const, 0x109, 4) | inferred |
| 372 | 0x4634e8 | (ram, 0x9becc8, 8) = indirect((ram, 0x9becc8, 8), (const, 0x109, 4)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8), (const, 0x109, 4) | inferred |
| 373 | 0x4634e8 | (ram, 0x9befe8, 8) = indirect((ram, 0x9befe8, 8), (const, 0x109, 4)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8), (const, 0x109, 4) | inferred |
| 374 | 0x4634e8 | (ram, 0xe3e2e0, 1) = indirect((ram, 0xe3e2e0, 1), (const, 0x109, 4)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1), (const, 0x109, 4) | inferred |
| 375 | 0x4634e8 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x4634e8 | (unique, 0x10000296, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 377 | 0x4634e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000296, 8), (const, 0x44, 8) | inferred |
| 378 | 0x4634f8 | return  |  | (const, 0x0, 8) | inferred |
| 379 | 0x4634f8 | (ram, 0x9bebd8, 8) = copy((ram, 0x9bebd8, 8)) | (ram, 0x9bebd8, 8) | (ram, 0x9bebd8, 8) | inferred |
| 380 | 0x4634f8 | (ram, 0x9bec28, 8) = copy((ram, 0x9bec28, 8)) | (ram, 0x9bec28, 8) | (ram, 0x9bec28, 8) | inferred |
| 381 | 0x4634f8 | (ram, 0x9becc8, 8) = copy((ram, 0x9becc8, 8)) | (ram, 0x9becc8, 8) | (ram, 0x9becc8, 8) | inferred |
| 382 | 0x4634f8 | (ram, 0x9befe8, 8) = copy((ram, 0x9befe8, 8)) | (ram, 0x9befe8, 8) | (ram, 0x9befe8, 8) | inferred |
| 383 | 0x4634f8 | (ram, 0xe3e2e0, 1) = copy((ram, 0xe3e2e0, 1)) | (ram, 0xe3e2e0, 1) | (ram, 0xe3e2e0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x46334c\n0x463464"]
    BB1["Block 1\n0x463468\n0x4634a4"]
    BB2["Block 2\n0x4634a8\n0x4634f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46334c | 0x463464 | 0 | 2 |
| 1 | 0x463468 | 0x4634a4 | 1 | 1 |
| 2 | 0x4634a8 | 0x4634f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x46334c\n0x463467"]
    BB1["Block 1\n0x463468\n0x4634a7"]
    BB2["Block 2\n0x4634a8\n0x4634fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46334c | 0x463467 | 71 |
| 1 | 0x463468 | 0x4634a7 | 16 |
| 2 | 0x4634a8 | 0x4634fb | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | GameScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x100002b6, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002fe, 8) |
| global_write | addr: (unique, 0x10000106, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000336, 8) |
| global_write | addr: (unique, 0x10000156, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000036e, 8) |
| global_write | addr: (unique, 0x100001a6, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100003a6, 8) |
| global_write | addr: (unique, 0x100001f6, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |

## Call Graph

```mermaid
flowchart LR
    GameScreen["GameScreen"]
    GameScreen_caller["GameScreen"]
    GameScreen_caller --> GameScreen
    CharSelectScreen_callee["CharSelectScreen"]
    GameScreen -->|"call"| CharSelectScreen_callee
    operator_new_callee["operator.new"]
    GameScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    GameScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    GameScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    GameScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    GameScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    GameScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    GameScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    GameScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    GameScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    GameScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    GameScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    GameScreen -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GameScreen` | `GameScreen` | `0x32c0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x463370` | No | Yes | CharSelectScreen |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x463388` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4633c4` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4633cc` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4633f4` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4633fc` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x463424` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46342c` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x463454` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46346c` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4634a4` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4634ac` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4634e4` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947120` | — | — | DATA | No | Yes |
| `0x32c0ec` | GameScreen::GameScreen | GameScreen | COMPUTED_CALL | Yes | Yes |
| `0x86ecd0` | — | — | INDIRECTION | No | Yes |
| `0x8a8778` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | GameScreen::GameScreen | GameScreen | WRITE | Yes | Yes |

## Class Context: `GameScreen`

```mermaid
classDiagram
    class GameScreen {
        CharSelectScreen super_CharSelectScreen
        GameScreen()
        GameScreen()
        virtual ~GameScreen()
        virtual 0x0()
        virtual ~SelectScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925fd8`
