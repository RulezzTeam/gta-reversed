# Function: `DisplayScreen`

> **Qualified Name:** `DisplayScreen::DisplayScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463560` |
| **Signature** | `void DisplayScreen(DisplayScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `DisplayScreen` |
| **Class** | `DisplayScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 121 |
| **Body Range** | `0x463560` .. `0x463743` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3078
DWARF DIE: 2db449
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DisplayScreen(DisplayScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x463560
 * Qualified namespace: DisplayScreen
 * Class / struct (namespace): DisplayScreen
 * Signature: void DisplayScreen(DisplayScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: DisplayScreen * | DisplayScreen
 * TYPE: char * | char
 */

/* MobileMenu.cpp:3078
   DWARF DIE: 2db449
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DisplayScreen(DisplayScreen * this) */

void __thiscall DisplayScreen::DisplayScreen(DisplayScreen *this)

{
  char *pcVar1;
  MenuSelection *pMVar2;
  
  CharSelectScreen::CharSelectScreen(&this->super_CharSelectScreen,"FEH_DIS",true);
  (this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__SelectScreen_009260a0;
  pMVar2 = operator_new(0x28);
  pcVar1 = MobileSettings::settings[0x10].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting)
                       Begin: inline char * GetName(MobileSetting setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 0x10;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar1;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar1 = MobileSettings::settings[0].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined1 *)&pMVar2[2]._vptr_MenuSelection = 0;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar1;
  pMVar2[1]._vptr_MenuSelection = (_func_int **)0x0;
  pMVar2[1].tag = (char *)0x0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar1 = MobileSettings::settings[1].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 1;
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar1;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar1 = MobileSettings::settings[2].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 2;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar1;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar1 = MobileSettings::settings[5].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 5;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar1;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar1 = MobileSettings::settings[7].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 7;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar1;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar1 = MobileSettings::settings[0x18].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 0x18;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar1;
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
| 0 | `0x463584` | **CALL** | `` | `(ram, 0x321420, 8), (unique, 0x100003c9, 8), (unique, 0x100000a9, 8),...` | Direct function call |
| 1 | `0x463584` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x463584` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x463584` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x463584` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x463584` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x463584` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x463584` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x463584` | **COPY** | `(unique, 0x100000a9, 8)` | `(const, 0x83b08d, 8)` | Direct copy/assignment of a value |
| 9 | `0x463584` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x463598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000389, 8), (unique, 0x100003d1, 8)` | Store value to memory address |
| 11 | `0x463598` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x463598` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x463598` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x463598` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x463598` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x463598` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x463598` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x463598` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0x9260a0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x463598` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x463598` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x463598` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x463598` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x463598` | **CAST** | `(unique, 0x100003d1, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 24 | `0x46359c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 25 | `0x46359c` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x46359c` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x46359c` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x46359c` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x46359c` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x46359c` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x46359c` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x46359c` | **COPY** | `(unique, 0x100003b9, 8)` | `(ram, 0x9bedb8, 8)` | Direct copy/assignment of a value |
| 33 | `0x4635c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x4635c8` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4635c8` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4635c8` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4635c8` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4635c8` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4635c8` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4635c8` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4635c8` | **PTRADD** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4635c8` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4635c8` | **INT_ADD** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x4635c8` | **CAST** | `(unique, 0x100003d9, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 45 | `0x4635c8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003e1, 8)` | Type cast without changing bit representation |
| 46 | `0x4635cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8), (const, 0x10, 4)` | Store value to memory address |
| 47 | `0x4635cc` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4635cc` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4635cc` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4635cc` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4635cc` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4635cc` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4635cc` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4635cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4635cc` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4635cc` | **CAST** | `(unique, 0x100003e9, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 57 | `0x4635d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x100003f1, 8)` | Store value to memory address |
| 58 | `0x4635d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003b9, 8)` | Store value to memory address |
| 59 | `0x4635d0` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4635d0` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4635d0` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4635d0` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4635d0` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4635d0` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4635d0` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4635d0` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4635d0` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4635d0` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4635d0` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4635d0` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4635d0` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4635d0` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4635d0` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4635d0` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4635d0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4635d0` | **CAST** | `(unique, 0x100003f1, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 77 | `0x4635d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 78 | `0x4635d4` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4635d4` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4635d4` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4635d4` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4635d4` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4635d4` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4635d4` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4635d4` | **PTRADD** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4635d4` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4635d4` | **INT_ADD** | `(unique, 0x10000401, 8)` | `(unique, 0x100003f9, 8), (const, 0x4, 8)` | Integer addition |
| 88 | `0x4635d4` | **CAST** | `(unique, 0x100003f9, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 89 | `0x4635d4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000401, 8)` | Type cast without changing bit representation |
| 90 | `0x4635d8` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000409, 8), (register, 0x4000, 8)` | Direct function call |
| 91 | `0x4635d8` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4635d8` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4635d8` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4635d8` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4635d8` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4635d8` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4635d8` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4635d8` | **CAST** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x4635e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 100 | `0x4635e0` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4635e0` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4635e0` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4635e0` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4635e0` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4635e0` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4635e0` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4635e0` | **COPY** | `(unique, 0x10000391, 8)` | `(ram, 0x9beb38, 8)` | Direct copy/assignment of a value |
| 108 | `0x4635f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x0, 1)` | Store value to memory address |
| 109 | `0x4635f4` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4635f4` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4635f4` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4635f4` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4635f4` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4635f4` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4635f4` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4635f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x4635f4` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4635f4` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 119 | `0x4635f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x10000419, 8)` | Store value to memory address |
| 120 | `0x4635f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000391, 8)` | Store value to memory address |
| 121 | `0x4635f8` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4635f8` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4635f8` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4635f8` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4635f8` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4635f8` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4635f8` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4635f8` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4635f8` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4635f8` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4635f8` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4635f8` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4635f8` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4635f8` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4635f8` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4635f8` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4635f8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4635f8` | **CAST** | `(unique, 0x10000419, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 139 | `0x4635fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 8)` | Store value to memory address |
| 140 | `0x4635fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 141 | `0x4635fc` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4635fc` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4635fc` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4635fc` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4635fc` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4635fc` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4635fc` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4635fc` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4635fc` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4635fc` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4635fc` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4635fc` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4635fc` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4635fc` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4635fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x4635fc` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4635fc` | **PTRADD** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x4635fc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000181, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x463600` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000421, 8), (register, 0x4000, 8)` | Direct function call |
| 160 | `0x463600` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x463600` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x463600` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x463600` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x463600` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x463600` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x463600` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x463600` | **CAST** | `(unique, 0x10000421, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 168 | `0x463608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 169 | `0x463608` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x463608` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x463608` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x463608` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x463608` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x463608` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x463608` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x463608` | **COPY** | `(unique, 0x10000399, 8)` | `(ram, 0x9beb60, 8)` | Direct copy/assignment of a value |
| 177 | `0x46361c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000429, 8), (const, 0x1, 4)` | Store value to memory address |
| 178 | `0x46361c` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x46361c` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x46361c` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x46361c` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x46361c` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x46361c` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x46361c` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x46361c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x46361c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x46361c` | **CAST** | `(unique, 0x10000429, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 188 | `0x463620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 189 | `0x463620` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x463620` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x463620` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x463620` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x463620` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x463620` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x463620` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x463620` | **PTRADD** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x463620` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x463620` | **INT_ADD** | `(unique, 0x10000439, 8)` | `(unique, 0x10000431, 8), (const, 0x1, 8)` | Integer addition |
| 199 | `0x463620` | **CAST** | `(unique, 0x10000431, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 200 | `0x463620` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000439, 8)` | Type cast without changing bit representation |
| 201 | `0x463624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (unique, 0x10000441, 8)` | Store value to memory address |
| 202 | `0x463624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000399, 8)` | Store value to memory address |
| 203 | `0x463624` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x463624` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x463624` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x463624` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x463624` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x463624` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x463624` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x463624` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x463624` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x463624` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x463624` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x463624` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x463624` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x463624` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x463624` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x463624` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x463624` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x463624` | **CAST** | `(unique, 0x10000441, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 221 | `0x463628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 222 | `0x463628` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x463628` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x463628` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x463628` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x463628` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x463628` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x463628` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x463628` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x463628` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x463628` | **INT_ADD** | `(unique, 0x10000451, 8)` | `(unique, 0x10000449, 8), (const, 0x4, 8)` | Integer addition |
| 232 | `0x463628` | **CAST** | `(unique, 0x10000449, 8)` | `(unique, 0x100001d1, 8)` | Type cast without changing bit representation |
| 233 | `0x463628` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000451, 8)` | Type cast without changing bit representation |
| 234 | `0x46362c` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000459, 8), (register, 0x4000, 8)` | Direct function call |
| 235 | `0x46362c` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x46362c` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x46362c` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x46362c` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x46362c` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x46362c` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x46362c` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x46362c` | **CAST** | `(unique, 0x10000459, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 243 | `0x463634` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 244 | `0x463634` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x463634` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x463634` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x463634` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x463634` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x463634` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x463634` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x463634` | **COPY** | `(unique, 0x100003a1, 8)` | `(ram, 0x9beb88, 8)` | Direct copy/assignment of a value |
| 252 | `0x46364c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 253 | `0x46364c` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x46364c` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x46364c` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x46364c` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x46364c` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x46364c` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x46364c` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x46364c` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x46364c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x46364c` | **INT_ADD** | `(unique, 0x10000469, 8)` | `(unique, 0x10000461, 8), (const, 0x1, 8)` | Integer addition |
| 263 | `0x46364c` | **CAST** | `(unique, 0x10000461, 8)` | `(unique, 0x100001e9, 8)` | Type cast without changing bit representation |
| 264 | `0x46364c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000469, 8)` | Type cast without changing bit representation |
| 265 | `0x463650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x2, 4)` | Store value to memory address |
| 266 | `0x463650` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x463650` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x463650` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x463650` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x463650` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x463650` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x463650` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x463650` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x463650` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x463650` | **CAST** | `(unique, 0x10000471, 8)` | `(unique, 0x10000201, 8)` | Type cast without changing bit representation |
| 276 | `0x463654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x10000479, 8)` | Store value to memory address |
| 277 | `0x463654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003a1, 8)` | Store value to memory address |
| 278 | `0x463654` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x463654` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x463654` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x463654` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x463654` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x463654` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x463654` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x463654` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x463654` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x463654` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x463654` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x463654` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x463654` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x463654` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x463654` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x463654` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x463654` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x463654` | **CAST** | `(unique, 0x10000479, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 296 | `0x463658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 297 | `0x463658` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x463658` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x463658` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x463658` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x463658` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x463658` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x463658` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x463658` | **PTRADD** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x463658` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x463658` | **INT_ADD** | `(unique, 0x10000489, 8)` | `(unique, 0x10000481, 8), (const, 0x4, 8)` | Integer addition |
| 307 | `0x463658` | **CAST** | `(unique, 0x10000481, 8)` | `(unique, 0x10000221, 8)` | Type cast without changing bit representation |
| 308 | `0x463658` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000489, 8)` | Type cast without changing bit representation |
| 309 | `0x46365c` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000491, 8), (register, 0x4000, 8)` | Direct function call |
| 310 | `0x46365c` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x46365c` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x46365c` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x46365c` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x46365c` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x46365c` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x46365c` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x46365c` | **CAST** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 318 | `0x463664` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 319 | `0x463664` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x463664` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x463664` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x463664` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x463664` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x463664` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x463664` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x463664` | **COPY** | `(unique, 0x100003a9, 8)` | `(ram, 0x9bec00, 8)` | Direct copy/assignment of a value |
| 327 | `0x46367c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 328 | `0x46367c` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x46367c` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x46367c` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x46367c` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x46367c` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x46367c` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x46367c` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x46367c` | **PTRADD** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x46367c` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000231, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x46367c` | **INT_ADD** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000499, 8), (const, 0x1, 8)` | Integer addition |
| 338 | `0x46367c` | **CAST** | `(unique, 0x10000499, 8)` | `(unique, 0x10000239, 8)` | Type cast without changing bit representation |
| 339 | `0x46367c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004a1, 8)` | Type cast without changing bit representation |
| 340 | `0x463680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8), (const, 0x5, 4)` | Store value to memory address |
| 341 | `0x463680` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x463680` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x463680` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x463680` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x463680` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x463680` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x463680` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x463680` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x463680` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x463680` | **CAST** | `(unique, 0x100004a9, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 351 | `0x463684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x100004b1, 8)` | Store value to memory address |
| 352 | `0x463684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003a9, 8)` | Store value to memory address |
| 353 | `0x463684` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x463684` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x463684` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x463684` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x463684` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x463684` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x463684` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x463684` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x463684` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x463684` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x463684` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x463684` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x463684` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x463684` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x463684` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x463684` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x463684` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x463684` | **CAST** | `(unique, 0x100004b1, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 371 | `0x463688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 372 | `0x463688` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x463688` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x463688` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x463688` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x463688` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x463688` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x463688` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x463688` | **PTRADD** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x463688` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x463688` | **INT_ADD** | `(unique, 0x100004c1, 8)` | `(unique, 0x100004b9, 8), (const, 0x4, 8)` | Integer addition |
| 382 | `0x463688` | **CAST** | `(unique, 0x100004b9, 8)` | `(unique, 0x10000271, 8)` | Type cast without changing bit representation |
| 383 | `0x463688` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004c1, 8)` | Type cast without changing bit representation |
| 384 | `0x46368c` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100004c9, 8), (register, 0x4000, 8)` | Direct function call |
| 385 | `0x46368c` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x46368c` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x46368c` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x46368c` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x46368c` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x46368c` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x46368c` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x46368c` | **CAST** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 393 | `0x463694` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 394 | `0x463694` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x463694` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x463694` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x463694` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x463694` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x463694` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x463694` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x463694` | **COPY** | `(unique, 0x100003b1, 8)` | `(ram, 0x9bec50, 8)` | Direct copy/assignment of a value |
| 402 | `0x4636ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 403 | `0x4636ac` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4636ac` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4636ac` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4636ac` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4636ac` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4636ac` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4636ac` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4636ac` | **PTRADD** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x4636ac` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4636ac` | **INT_ADD** | `(unique, 0x100004d9, 8)` | `(unique, 0x100004d1, 8), (const, 0x1, 8)` | Integer addition |
| 413 | `0x4636ac` | **CAST** | `(unique, 0x100004d1, 8)` | `(unique, 0x10000289, 8)` | Type cast without changing bit representation |
| 414 | `0x4636ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004d9, 8)` | Type cast without changing bit representation |
| 415 | `0x4636b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e1, 8), (const, 0x7, 4)` | Store value to memory address |
| 416 | `0x4636b0` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4636b0` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4636b0` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4636b0` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4636b0` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4636b0` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4636b0` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4636b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x4636b0` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x4636b0` | **CAST** | `(unique, 0x100004e1, 8)` | `(unique, 0x100002a1, 8)` | Type cast without changing bit representation |
| 426 | `0x4636b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x100004e9, 8)` | Store value to memory address |
| 427 | `0x4636b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003b1, 8)` | Store value to memory address |
| 428 | `0x4636b4` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4636b4` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4636b4` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4636b4` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4636b4` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4636b4` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4636b4` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4636b4` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4636b4` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4636b4` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4636b4` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4636b4` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4636b4` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4636b4` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4636b4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4636b4` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4636b4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4636b4` | **CAST** | `(unique, 0x100004e9, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 446 | `0x4636b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 447 | `0x4636b8` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4636b8` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4636b8` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4636b8` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4636b8` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4636b8` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4636b8` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4636b8` | **PTRADD** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x4636b8` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x4636b8` | **INT_ADD** | `(unique, 0x100004f9, 8)` | `(unique, 0x100004f1, 8), (const, 0x4, 8)` | Integer addition |
| 457 | `0x4636b8` | **CAST** | `(unique, 0x100004f1, 8)` | `(unique, 0x100002c1, 8)` | Type cast without changing bit representation |
| 458 | `0x4636b8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004f9, 8)` | Type cast without changing bit representation |
| 459 | `0x4636bc` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000501, 8), (register, 0x4000, 8)` | Direct function call |
| 460 | `0x4636bc` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4636bc` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4636bc` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4636bc` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4636bc` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4636bc` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4636bc` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4636bc` | **CAST** | `(unique, 0x10000501, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 468 | `0x4636c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 469 | `0x4636c4` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4636c4` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4636c4` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4636c4` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4636c4` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4636c4` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4636c4` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4636c4` | **COPY** | `(unique, 0x100003c1, 8)` | `(ram, 0x9beef8, 8)` | Direct copy/assignment of a value |
| 477 | `0x4636dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 478 | `0x4636dc` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4636dc` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4636dc` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4636dc` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4636dc` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4636dc` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4636dc` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4636dc` | **PTRADD** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x4636dc` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100002d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x4636dc` | **INT_ADD** | `(unique, 0x10000511, 8)` | `(unique, 0x10000509, 8), (const, 0x1, 8)` | Integer addition |
| 488 | `0x4636dc` | **CAST** | `(unique, 0x10000509, 8)` | `(unique, 0x100002d9, 8)` | Type cast without changing bit representation |
| 489 | `0x4636dc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000511, 8)` | Type cast without changing bit representation |
| 490 | `0x4636e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000519, 8), (const, 0x18, 4)` | Store value to memory address |
| 491 | `0x4636e0` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4636e0` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4636e0` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4636e0` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4636e0` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4636e0` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4636e0` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4636e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x4636e0` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x4636e0` | **CAST** | `(unique, 0x10000519, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 501 | `0x4636e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x10000521, 8)` | Store value to memory address |
| 502 | `0x4636e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003c1, 8)` | Store value to memory address |
| 503 | `0x4636e4` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4636e4` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4636e4` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4636e4` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4636e4` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4636e4` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4636e4` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4636e4` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4636e4` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4636e4` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4636e4` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4636e4` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4636e4` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4636e4` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4636e4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x4636e4` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x4636e4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x4636e4` | **CAST** | `(unique, 0x10000521, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 521 | `0x4636e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 522 | `0x4636e8` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4636e8` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4636e8` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4636e8` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4636e8` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4636e8` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4636e8` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4636e8` | **PTRADD** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x4636e8` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4636e8` | **INT_ADD** | `(unique, 0x10000531, 8)` | `(unique, 0x10000529, 8), (const, 0x4, 8)` | Integer addition |
| 532 | `0x4636e8` | **CAST** | `(unique, 0x10000529, 8)` | `(unique, 0x10000311, 8)` | Type cast without changing bit representation |
| 533 | `0x4636e8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000531, 8)` | Type cast without changing bit representation |
| 534 | `0x4636ec` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000539, 8), (register, 0x4000, 8)` | Direct function call |
| 535 | `0x4636ec` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4636ec` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4636ec` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4636ec` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4636ec` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4636ec` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4636ec` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4636ec` | **CAST** | `(unique, 0x10000539, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 543 | `0x4636f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 544 | `0x4636f4` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4636f4` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4636f4` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4636f4` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4636f4` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4636f4` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4636f4` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x463720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000a1, 8)` | Store value to memory address |
| 552 | `0x463720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000331, 8), (unique, 0x10000541, 8)` | Store value to memory address |
| 553 | `0x463720` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x463720` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x463720` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x463720` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x463720` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x463720` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x463720` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x463720` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x463720` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x463720` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x463720` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x463720` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x463720` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x463720` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x463720` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0x45b428, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x463720` | **COPY** | `(unique, 0x100000a1, 8)` | `(const, 0x83b049, 8)` | Direct copy/assignment of a value |
| 569 | `0x463720` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x463720` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x463720` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x463720` | **CAST** | `(unique, 0x10000541, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 573 | `0x463724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000339, 8), (unique, 0x10000549, 8)` | Store value to memory address |
| 574 | `0x463724` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x463724` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x463724` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x463724` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x463724` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x463724` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x463724` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x463724` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x463724` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x463724` | **CAST** | `(unique, 0x10000549, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 584 | `0x463728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000551, 8), (const, 0x0, 4)` | Store value to memory address |
| 585 | `0x463728` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x463728` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x463728` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x463728` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x463728` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x463728` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x463728` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x463728` | **PTRADD** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x463728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000341, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x463728` | **CAST** | `(unique, 0x10000551, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 595 | `0x46372c` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000559, 8), (register, 0x4000, 8)` | Direct function call |
| 596 | `0x46372c` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x46372c` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x46372c` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x46372c` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x46372c` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x46372c` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x46372c` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x46372c` | **CAST** | `(unique, 0x10000559, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 604 | `0x463730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 605 | `0x463730` | **INDIRECT** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x463730` | **INDIRECT** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x463730` | **INDIRECT** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x463730` | **INDIRECT** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x463730` | **INDIRECT** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x463730` | **INDIRECT** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x463730` | **INDIRECT** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x463730` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x463730` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x463730` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000369, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x463740` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 616 | `0x463740` | **COPY** | `(ram, 0x9beb38, 8)` | `(ram, 0x9beb38, 8)` | Direct copy/assignment of a value |
| 617 | `0x463740` | **COPY** | `(ram, 0x9beb60, 8)` | `(ram, 0x9beb60, 8)` | Direct copy/assignment of a value |
| 618 | `0x463740` | **COPY** | `(ram, 0x9beb88, 8)` | `(ram, 0x9beb88, 8)` | Direct copy/assignment of a value |
| 619 | `0x463740` | **COPY** | `(ram, 0x9bec00, 8)` | `(ram, 0x9bec00, 8)` | Direct copy/assignment of a value |
| 620 | `0x463740` | **COPY** | `(ram, 0x9bec50, 8)` | `(ram, 0x9bec50, 8)` | Direct copy/assignment of a value |
| 621 | `0x463740` | **COPY** | `(ram, 0x9bedb8, 8)` | `(ram, 0x9bedb8, 8)` | Direct copy/assignment of a value |
| 622 | `0x463740` | **COPY** | `(ram, 0x9beef8, 8)` | `(ram, 0x9beef8, 8)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMVar2 | (register, 0x4000, 8) | ? | — | 52 | 1097 | 1045 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 92 | 1106 | 1014 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 120 | 1115 | 995 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 146 | 1125 | 979 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 173 | 1135 | 962 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 200 | 1145 | 945 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 229 | 1155 | 926 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 258 | 1162 | 904 |
| this | (register, 0x4000, 8) | ? | — | 1089 | 1229 | 140 |
| pcVar1 | (unique, 0x10000391, 8) | ? | — | 107 | 1172 | 1065 |
| pcVar1 | (unique, 0x10000399, 8) | ? | — | 137 | 1173 | 1036 |
| pcVar1 | (unique, 0x100003a1, 8) | ? | — | 164 | 1174 | 1010 |
| pcVar1 | (unique, 0x100003a9, 8) | ? | — | 191 | 1175 | 984 |
| pcVar1 | (unique, 0x100003b1, 8) | ? | — | 220 | 1176 | 956 |
| pcVar1 | (unique, 0x100003b9, 8) | ? | — | 83 | 1177 | 1094 |
| pcVar1 | (unique, 0x100003c1, 8) | ? | — | 249 | 1178 | 929 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | DisplayScreen * | 1 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 80

## Decompiler AST

Nodes: 1248 | Edges: 1247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x463560 | — |
| stmt_0 | StmtNode | call | 0x463584 | 0 |
| expr_1 | ExprNode | None (ram, 0x321420, 8), (unique, 0x100003c9, 8), (unique, 0x100000a9, 8), (c... | — | — |
| stmt_2 | StmtNode | assignment | 0x463584 | 1 |
| expr_3 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x25, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x463584 | 2 |
| expr_5 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x25, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x463584 | 3 |
| expr_7 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x25, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x463584 | 4 |
| expr_9 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x463584 | 5 |
| expr_11 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x463584 | 6 |
| expr_13 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x463584 | 7 |
| expr_15 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x463584 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a9, 8) (const, 0x83b08d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x463584 | 9 |
| expr_19 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x463598 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000389, 8), (unique, 0x100003d1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x463598 | 11 |
| expr_23 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x463598 | 12 |
| expr_25 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x463598 | 13 |
| expr_27 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x463598 | 14 |
| expr_29 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x463598 | 15 |
| expr_31 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x463598 | 16 |
| expr_33 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x463598 | 17 |
| expr_35 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x463598 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0x9260a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x463598 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x463598 | 20 |
| expr_41 | ExprNode | (unique, 0x10000361, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x463598 | 21 |
| expr_43 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000361, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x463598 | 22 |
| expr_45 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000379, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x463598 | 23 |
| expr_47 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_48 | StmtNode | call | 0x46359c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x46359c | 25 |
| expr_51 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x34, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46359c | 26 |
| expr_53 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x34, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46359c | 27 |
| expr_55 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x34, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x46359c | 28 |
| expr_57 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x34, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46359c | 29 |
| expr_59 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x34, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46359c | 30 |
| expr_61 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x34, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x46359c | 31 |
| expr_63 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x34, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x46359c | 32 |
| expr_65 | ExprNode | (unique, 0x100003b9, 8) (ram, 0x9bedb8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4635c8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4635c8 | 34 |
| expr_69 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4635c8 | 35 |
| expr_71 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4635c8 | 36 |
| expr_73 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4635c8 | 37 |
| expr_75 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x4b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4635c8 | 38 |
| expr_77 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x4b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4635c8 | 39 |
| expr_79 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x4b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4635c8 | 40 |
| expr_81 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x4b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4635c8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4635c8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4635c8 | 43 |
| expr_87 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100003d9, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4635c8 | 44 |
| expr_89 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x10000109, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4635c8 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003e1, 8) | — | — |
| stmt_92 | StmtNode | store | 0x4635cc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e9, 8), (const, 0x10, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4635cc | 47 |
| expr_95 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x4d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4635cc | 48 |
| expr_97 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x4d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4635cc | 49 |
| expr_99 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x4d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4635cc | 50 |
| expr_101 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x4d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4635cc | 51 |
| expr_103 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x4d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4635cc | 52 |
| expr_105 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x4d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4635cc | 53 |
| expr_107 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x4d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4635cc | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4635cc | 55 |
| expr_111 | ExprNode | (unique, 0x10000121, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4635cc | 56 |
| expr_113 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x10000121, 8) | — | — |
| stmt_114 | StmtNode | store | 0x4635d0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x100003f1, 8) | — | — |
| stmt_116 | StmtNode | store | 0x4635d0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003b9, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4635d0 | 59 |
| expr_119 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x51, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4635d0 | 60 |
| expr_121 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x53, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4635d0 | 61 |
| expr_123 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x51, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4635d0 | 62 |
| expr_125 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x53, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4635d0 | 63 |
| expr_127 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x51, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4635d0 | 64 |
| expr_129 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x53, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4635d0 | 65 |
| expr_131 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x51, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4635d0 | 66 |
| expr_133 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x53, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4635d0 | 67 |
| expr_135 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x51, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4635d0 | 68 |
| expr_137 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x53, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4635d0 | 69 |
| expr_139 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x51, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4635d0 | 70 |
| expr_141 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x53, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4635d0 | 71 |
| expr_143 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x51, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4635d0 | 72 |
| expr_145 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x53, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4635d0 | 73 |
| expr_147 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0x925f90, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4635d0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4635d0 | 75 |
| expr_151 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4635d0 | 76 |
| expr_153 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_154 | StmtNode | store | 0x4635d4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4635d4 | 78 |
| expr_157 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x57, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4635d4 | 79 |
| expr_159 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x57, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4635d4 | 80 |
| expr_161 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x57, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4635d4 | 81 |
| expr_163 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x57, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4635d4 | 82 |
| expr_165 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x57, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4635d4 | 83 |
| expr_167 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x57, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4635d4 | 84 |
| expr_169 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x57, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4635d4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4635d4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4635d4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100003f9, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4635d4 | 88 |
| expr_177 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x10000141, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4635d4 | 89 |
| expr_179 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000401, 8) | — | — |
| stmt_180 | StmtNode | call | 0x4635d8 | 90 |
| expr_181 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000409, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4635d8 | 91 |
| expr_183 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x59, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4635d8 | 92 |
| expr_185 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x59, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4635d8 | 93 |
| expr_187 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x59, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4635d8 | 94 |
| expr_189 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x59, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4635d8 | 95 |
| expr_191 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x59, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4635d8 | 96 |
| expr_193 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x59, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4635d8 | 97 |
| expr_195 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x59, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4635d8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000409, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | call | 0x4635e0 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4635e0 | 100 |
| expr_201 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x5c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4635e0 | 101 |
| expr_203 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x5c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4635e0 | 102 |
| expr_205 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x5c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4635e0 | 103 |
| expr_207 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x5c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4635e0 | 104 |
| expr_209 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x5c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4635e0 | 105 |
| expr_211 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x5c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4635e0 | 106 |
| expr_213 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x5c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4635e0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000391, 8) (ram, 0x9beb38, 8) | — | — |
| stmt_216 | StmtNode | store | 0x4635f4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4635f4 | 109 |
| expr_219 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x65, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4635f4 | 110 |
| expr_221 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x65, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4635f4 | 111 |
| expr_223 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x65, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4635f4 | 112 |
| expr_225 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x65, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4635f4 | 113 |
| expr_227 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x65, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4635f4 | 114 |
| expr_229 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x65, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4635f4 | 115 |
| expr_231 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x65, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4635f4 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4635f4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000159, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4635f4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000159, 8) | — | — |
| stmt_238 | StmtNode | store | 0x4635f8 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x10000419, 8) | — | — |
| stmt_240 | StmtNode | store | 0x4635f8 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000391, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4635f8 | 121 |
| expr_243 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x69, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4635f8 | 122 |
| expr_245 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x6b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4635f8 | 123 |
| expr_247 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x69, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4635f8 | 124 |
| expr_249 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x6b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4635f8 | 125 |
| expr_251 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x69, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4635f8 | 126 |
| expr_253 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x6b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4635f8 | 127 |
| expr_255 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x69, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4635f8 | 128 |
| expr_257 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x6b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4635f8 | 129 |
| expr_259 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x69, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4635f8 | 130 |
| expr_261 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x6b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4635f8 | 131 |
| expr_263 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x69, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4635f8 | 132 |
| expr_265 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x6b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4635f8 | 133 |
| expr_267 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x69, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4635f8 | 134 |
| expr_269 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x6b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4635f8 | 135 |
| expr_271 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0x925f90, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4635f8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4635f8 | 137 |
| expr_275 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4635f8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000419, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_278 | StmtNode | store | 0x4635fc | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | store | 0x4635fc | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4635fc | 141 |
| expr_283 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x71, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4635fc | 142 |
| expr_285 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x73, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4635fc | 143 |
| expr_287 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x71, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4635fc | 144 |
| expr_289 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x73, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4635fc | 145 |
| expr_291 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x71, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4635fc | 146 |
| expr_293 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x73, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4635fc | 147 |
| expr_295 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x71, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4635fc | 148 |
| expr_297 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x73, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4635fc | 149 |
| expr_299 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x71, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4635fc | 150 |
| expr_301 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x73, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4635fc | 151 |
| expr_303 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x71, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4635fc | 152 |
| expr_305 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x73, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4635fc | 153 |
| expr_307 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x71, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4635fc | 154 |
| expr_309 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x73, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4635fc | 155 |
| expr_311 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4635fc | 156 |
| expr_313 | ExprNode | (unique, 0x10000179, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4635fc | 157 |
| expr_315 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4635fc | 158 |
| expr_317 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000181, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | call | 0x463600 | 159 |
| expr_319 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000421, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x463600 | 160 |
| expr_321 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x75, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x463600 | 161 |
| expr_323 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x75, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x463600 | 162 |
| expr_325 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x75, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x463600 | 163 |
| expr_327 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x75, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x463600 | 164 |
| expr_329 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x75, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x463600 | 165 |
| expr_331 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x75, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x463600 | 166 |
| expr_333 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x75, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x463600 | 167 |
| expr_335 | ExprNode | (unique, 0x10000421, 8) (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | call | 0x463608 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x463608 | 169 |
| expr_339 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x78, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x463608 | 170 |
| expr_341 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x78, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x463608 | 171 |
| expr_343 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x78, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x463608 | 172 |
| expr_345 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x78, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x463608 | 173 |
| expr_347 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x78, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x463608 | 174 |
| expr_349 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x78, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x463608 | 175 |
| expr_351 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x78, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x463608 | 176 |
| expr_353 | ExprNode | (unique, 0x10000399, 8) (ram, 0x9beb60, 8) | — | — |
| stmt_354 | StmtNode | store | 0x46361c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000429, 8), (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x46361c | 178 |
| expr_357 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x7f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x46361c | 179 |
| expr_359 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x7f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x46361c | 180 |
| expr_361 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x7f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x46361c | 181 |
| expr_363 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x7f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x46361c | 182 |
| expr_365 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x7f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x46361c | 183 |
| expr_367 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x7f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x46361c | 184 |
| expr_369 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x7f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x46361c | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x46361c | 186 |
| expr_373 | ExprNode | (unique, 0x10000199, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x46361c | 187 |
| expr_375 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000199, 8) | — | — |
| stmt_376 | StmtNode | store | 0x463620 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x463620 | 189 |
| expr_379 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x83, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x463620 | 190 |
| expr_381 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x83, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x463620 | 191 |
| expr_383 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x83, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x463620 | 192 |
| expr_385 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x83, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x463620 | 193 |
| expr_387 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x83, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x463620 | 194 |
| expr_389 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x83, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x463620 | 195 |
| expr_391 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x83, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x463620 | 196 |
| expr_393 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x463620 | 197 |
| expr_395 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x463620 | 198 |
| expr_397 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000431, 8), (const, 0x1, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x463620 | 199 |
| expr_399 | ExprNode | (unique, 0x10000431, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x463620 | 200 |
| expr_401 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000439, 8) | — | — |
| stmt_402 | StmtNode | store | 0x463624 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (unique, 0x10000441, 8) | — | — |
| stmt_404 | StmtNode | store | 0x463624 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000399, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x463624 | 203 |
| expr_407 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x87, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x463624 | 204 |
| expr_409 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x89, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x463624 | 205 |
| expr_411 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x87, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x463624 | 206 |
| expr_413 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x89, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x463624 | 207 |
| expr_415 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x87, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x463624 | 208 |
| expr_417 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x89, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x463624 | 209 |
| expr_419 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x87, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x463624 | 210 |
| expr_421 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x89, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x463624 | 211 |
| expr_423 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x87, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x463624 | 212 |
| expr_425 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x89, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x463624 | 213 |
| expr_427 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x87, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x463624 | 214 |
| expr_429 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x89, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x463624 | 215 |
| expr_431 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x87, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x463624 | 216 |
| expr_433 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x89, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x463624 | 217 |
| expr_435 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0x925f90, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x463624 | 218 |
| expr_437 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x463624 | 219 |
| expr_439 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x463624 | 220 |
| expr_441 | ExprNode | (unique, 0x10000441, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_442 | StmtNode | store | 0x463628 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x463628 | 222 |
| expr_445 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x8d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x463628 | 223 |
| expr_447 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x8d, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x463628 | 224 |
| expr_449 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x8d, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x463628 | 225 |
| expr_451 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x8d, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x463628 | 226 |
| expr_453 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x8d, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x463628 | 227 |
| expr_455 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x8d, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x463628 | 228 |
| expr_457 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x8d, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x463628 | 229 |
| expr_459 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x463628 | 230 |
| expr_461 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x463628 | 231 |
| expr_463 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000449, 8), (const, 0x4, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x463628 | 232 |
| expr_465 | ExprNode | (unique, 0x10000449, 8) (unique, 0x100001d1, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x463628 | 233 |
| expr_467 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000451, 8) | — | — |
| stmt_468 | StmtNode | call | 0x46362c | 234 |
| expr_469 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000459, 8), (register, 0x4000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x46362c | 235 |
| expr_471 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x8f, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x46362c | 236 |
| expr_473 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x8f, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x46362c | 237 |
| expr_475 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x8f, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x46362c | 238 |
| expr_477 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x8f, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x46362c | 239 |
| expr_479 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x8f, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x46362c | 240 |
| expr_481 | ExprNode | (ram, 0x9bedb8, 8) (ram, 0x9bedb8, 8), (const, 0x8f, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x46362c | 241 |
| expr_483 | ExprNode | (ram, 0x9beef8, 8) (ram, 0x9beef8, 8), (const, 0x8f, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x46362c | 242 |
| expr_485 | ExprNode | (unique, 0x10000459, 8) (register, 0x4000, 8) | — | — |
| stmt_486 | StmtNode | call | 0x463634 | 243 |
| expr_487 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x463634 | 244 |
| expr_489 | ExprNode | (ram, 0x9beb38, 8) (ram, 0x9beb38, 8), (const, 0x92, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x463634 | 245 |
| expr_491 | ExprNode | (ram, 0x9beb60, 8) (ram, 0x9beb60, 8), (const, 0x92, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x463634 | 246 |
| expr_493 | ExprNode | (ram, 0x9beb88, 8) (ram, 0x9beb88, 8), (const, 0x92, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x463634 | 247 |
| expr_495 | ExprNode | (ram, 0x9bec00, 8) (ram, 0x9bec00, 8), (const, 0x92, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x463634 | 248 |
| expr_497 | ExprNode | (ram, 0x9bec50, 8) (ram, 0x9bec50, 8), (const, 0x92, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x463584 | (ram, 0x321420, 8)((unique, 0x100003c9, 8), (unique, 0x100000a9, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (unique, 0x100003c9, 8), (unique, 0x100000a9, 8... | inferred |
| 1 | 0x463584 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x25, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x25, 4) | inferred |
| 2 | 0x463584 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x25, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x25, 4) | inferred |
| 3 | 0x463584 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x25, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x25, 4) | inferred |
| 4 | 0x463584 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x25, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x25, 4) | inferred |
| 5 | 0x463584 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x25, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x25, 4) | inferred |
| 6 | 0x463584 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x25, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x25, 4) | inferred |
| 7 | 0x463584 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x25, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x25, 4) | inferred |
| 8 | 0x463584 | (unique, 0x100000a9, 8) = copy((const, 0x83b08d, 8)) | (unique, 0x100000a9, 8) | (const, 0x83b08d, 8) | inferred |
| 9 | 0x463584 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x463598 | *((unique, 0x10000389, 8)) = (unique, 0x100003d1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000389, 8), (unique, 0x100003d1, 8) | exact |
| 11 | 0x463598 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x32, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x32, 4) | inferred |
| 12 | 0x463598 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x32, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x32, 4) | inferred |
| 13 | 0x463598 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x32, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x32, 4) | inferred |
| 14 | 0x463598 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x32, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x32, 4) | inferred |
| 15 | 0x463598 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x32, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x32, 4) | inferred |
| 16 | 0x463598 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x32, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x32, 4) | inferred |
| 17 | 0x463598 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x32, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x32, 4) | inferred |
| 18 | 0x463598 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0x9260a0, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0x9260a0, 8) | inferred |
| 19 | 0x463598 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x463598 | (unique, 0x10000361, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 21 | 0x463598 | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 22 | 0x463598 | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 23 | 0x463598 | (unique, 0x100003d1, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100000f1, 8) | inferred |
| 24 | 0x46359c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 25 | 0x46359c | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x34, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x34, 4) | inferred |
| 26 | 0x46359c | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x34, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x34, 4) | inferred |
| 27 | 0x46359c | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x34, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x34, 4) | inferred |
| 28 | 0x46359c | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x34, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x34, 4) | inferred |
| 29 | 0x46359c | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x34, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x34, 4) | inferred |
| 30 | 0x46359c | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x34, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x34, 4) | inferred |
| 31 | 0x46359c | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x34, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x34, 4) | inferred |
| 32 | 0x46359c | (unique, 0x100003b9, 8) = copy((ram, 0x9bedb8, 8)) | (unique, 0x100003b9, 8) | (ram, 0x9bedb8, 8) | inferred |
| 33 | 0x4635c8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 34 | 0x4635c8 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x4b, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x4b, 4) | inferred |
| 35 | 0x4635c8 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x4b, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x4b, 4) | inferred |
| 36 | 0x4635c8 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x4b, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x4b, 4) | inferred |
| 37 | 0x4635c8 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x4b, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x4b, 4) | inferred |
| 38 | 0x4635c8 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x4b, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x4b, 4) | inferred |
| 39 | 0x4635c8 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x4b, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x4b, 4) | inferred |
| 40 | 0x4635c8 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x4b, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x4b, 4) | inferred |
| 41 | 0x4635c8 | (unique, 0x10000101, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 42 | 0x4635c8 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x8, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x8, 8) | inferred |
| 43 | 0x4635c8 | (unique, 0x100003e1, 8) = (unique, 0x100003d9, 8) + (const, 0x1, 8) | (unique, 0x100003e1, 8) | (unique, 0x100003d9, 8), (const, 0x1, 8) | exact |
| 44 | 0x4635c8 | (unique, 0x100003d9, 8) = cast((unique, 0x10000109, 8)) | (unique, 0x100003d9, 8) | (unique, 0x10000109, 8) | inferred |
| 45 | 0x4635c8 | (unique, 0xcb00, 8) = cast((unique, 0x100003e1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003e1, 8) | inferred |
| 46 | 0x4635cc | *((unique, 0x100003e9, 8)) = (const, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e9, 8), (const, 0x10, 4) | exact |
| 47 | 0x4635cc | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x4d, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x4d, 4) | inferred |
| 48 | 0x4635cc | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x4d, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x4d, 4) | inferred |
| 49 | 0x4635cc | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x4d, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x4d, 4) | inferred |
| 50 | 0x4635cc | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x4d, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x4d, 4) | inferred |
| 51 | 0x4635cc | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x4d, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x4d, 4) | inferred |
| 52 | 0x4635cc | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x4d, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x4d, 4) | inferred |
| 53 | 0x4635cc | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x4d, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x4d, 4) | inferred |
| 54 | 0x4635cc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 55 | 0x4635cc | (unique, 0x10000121, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4635cc | (unique, 0x100003e9, 8) = cast((unique, 0x10000121, 8)) | (unique, 0x100003e9, 8) | (unique, 0x10000121, 8) | inferred |
| 57 | 0x4635d0 | *((unique, 0x10000129, 8)) = (unique, 0x100003f1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x100003f1, 8) | exact |
| 58 | 0x4635d0 | *((unique, 0x74100, 8)) = (unique, 0x100003b9, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003b9, 8) | exact |
| 59 | 0x4635d0 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x51, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x51, 4) | inferred |
| 60 | 0x4635d0 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x53, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x53, 4) | inferred |
| 61 | 0x4635d0 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x51, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x51, 4) | inferred |
| 62 | 0x4635d0 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x53, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x53, 4) | inferred |
| 63 | 0x4635d0 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x51, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x51, 4) | inferred |
| 64 | 0x4635d0 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x53, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x53, 4) | inferred |
| 65 | 0x4635d0 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x51, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x51, 4) | inferred |
| 66 | 0x4635d0 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x53, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x53, 4) | inferred |
| 67 | 0x4635d0 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x51, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x51, 4) | inferred |
| 68 | 0x4635d0 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x53, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x53, 4) | inferred |
| 69 | 0x4635d0 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x51, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x51, 4) | inferred |
| 70 | 0x4635d0 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x53, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x53, 4) | inferred |
| 71 | 0x4635d0 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x51, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x51, 4) | inferred |
| 72 | 0x4635d0 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x53, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x53, 4) | inferred |
| 73 | 0x4635d0 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 74 | 0x4635d0 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4635d0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 76 | 0x4635d0 | (unique, 0x100003f1, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100000b9, 8) | inferred |
| 77 | 0x4635d4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 78 | 0x4635d4 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x57, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x57, 4) | inferred |
| 79 | 0x4635d4 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x57, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x57, 4) | inferred |
| 80 | 0x4635d4 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x57, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x57, 4) | inferred |
| 81 | 0x4635d4 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x57, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x57, 4) | inferred |
| 82 | 0x4635d4 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x57, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x57, 4) | inferred |
| 83 | 0x4635d4 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x57, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x57, 4) | inferred |
| 84 | 0x4635d4 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x57, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x57, 4) | inferred |
| 85 | 0x4635d4 | (unique, 0x10000139, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 86 | 0x4635d4 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4635d4 | (unique, 0x10000401, 8) = (unique, 0x100003f9, 8) + (const, 0x4, 8) | (unique, 0x10000401, 8) | (unique, 0x100003f9, 8), (const, 0x4, 8) | exact |
| 88 | 0x4635d4 | (unique, 0x100003f9, 8) = cast((unique, 0x10000141, 8)) | (unique, 0x100003f9, 8) | (unique, 0x10000141, 8) | inferred |
| 89 | 0x4635d4 | (unique, 0xcb00, 8) = cast((unique, 0x10000401, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000401, 8) | inferred |
| 90 | 0x4635d8 | (ram, 0x32c750, 8)((unique, 0x10000409, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000409, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x4635d8 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x59, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x59, 4) | inferred |
| 92 | 0x4635d8 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x59, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x59, 4) | inferred |
| 93 | 0x4635d8 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x59, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x59, 4) | inferred |
| 94 | 0x4635d8 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x59, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x59, 4) | inferred |
| 95 | 0x4635d8 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x59, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x59, 4) | inferred |
| 96 | 0x4635d8 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x59, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x59, 4) | inferred |
| 97 | 0x4635d8 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x59, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x59, 4) | inferred |
| 98 | 0x4635d8 | (unique, 0x10000409, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x4635e0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 100 | 0x4635e0 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x5c, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x5c, 4) | inferred |
| 101 | 0x4635e0 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x5c, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x5c, 4) | inferred |
| 102 | 0x4635e0 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x5c, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x5c, 4) | inferred |
| 103 | 0x4635e0 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x5c, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x5c, 4) | inferred |
| 104 | 0x4635e0 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x5c, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x5c, 4) | inferred |
| 105 | 0x4635e0 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x5c, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x5c, 4) | inferred |
| 106 | 0x4635e0 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x5c, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x5c, 4) | inferred |
| 107 | 0x4635e0 | (unique, 0x10000391, 8) = copy((ram, 0x9beb38, 8)) | (unique, 0x10000391, 8) | (ram, 0x9beb38, 8) | inferred |
| 108 | 0x4635f4 | *((unique, 0x10000411, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x0, 1) | exact |
| 109 | 0x4635f4 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x65, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x65, 4) | inferred |
| 110 | 0x4635f4 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x65, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x65, 4) | inferred |
| 111 | 0x4635f4 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x65, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x65, 4) | inferred |
| 112 | 0x4635f4 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x65, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x65, 4) | inferred |
| 113 | 0x4635f4 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x65, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x65, 4) | inferred |
| 114 | 0x4635f4 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x65, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x65, 4) | inferred |
| 115 | 0x4635f4 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x65, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x65, 4) | inferred |
| 116 | 0x4635f4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 117 | 0x4635f4 | (unique, 0x10000159, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4635f4 | (unique, 0x10000411, 8) = cast((unique, 0x10000159, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000159, 8) | inferred |
| 119 | 0x4635f8 | *((unique, 0x10000161, 8)) = (unique, 0x10000419, 8) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x10000419, 8) | exact |
| 120 | 0x4635f8 | *((unique, 0x74100, 8)) = (unique, 0x10000391, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000391, 8) | exact |
| 121 | 0x4635f8 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x69, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x69, 4) | inferred |
| 122 | 0x4635f8 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x6b, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x6b, 4) | inferred |
| 123 | 0x4635f8 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x69, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x69, 4) | inferred |
| 124 | 0x4635f8 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x6b, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x6b, 4) | inferred |
| 125 | 0x4635f8 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x69, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x69, 4) | inferred |
| 126 | 0x4635f8 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x6b, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x6b, 4) | inferred |
| 127 | 0x4635f8 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x69, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x69, 4) | inferred |
| 128 | 0x4635f8 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x6b, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x6b, 4) | inferred |
| 129 | 0x4635f8 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x69, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x69, 4) | inferred |
| 130 | 0x4635f8 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x6b, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x6b, 4) | inferred |
| 131 | 0x4635f8 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x69, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x69, 4) | inferred |
| 132 | 0x4635f8 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x6b, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x6b, 4) | inferred |
| 133 | 0x4635f8 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x69, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x69, 4) | inferred |
| 134 | 0x4635f8 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x6b, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x6b, 4) | inferred |
| 135 | 0x4635f8 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 136 | 0x4635f8 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4635f8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 138 | 0x4635f8 | (unique, 0x10000419, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0x10000419, 8) | (unique, 0x100000c1, 8) | inferred |
| 139 | 0x4635fc | *((unique, 0x10000179, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 8) | exact |
| 140 | 0x4635fc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 141 | 0x4635fc | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x71, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x71, 4) | inferred |
| 142 | 0x4635fc | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x73, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x73, 4) | inferred |
| 143 | 0x4635fc | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x71, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x71, 4) | inferred |
| 144 | 0x4635fc | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x73, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x73, 4) | inferred |
| 145 | 0x4635fc | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x71, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x71, 4) | inferred |
| 146 | 0x4635fc | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x73, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x73, 4) | inferred |
| 147 | 0x4635fc | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x71, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x71, 4) | inferred |
| 148 | 0x4635fc | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x73, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x73, 4) | inferred |
| 149 | 0x4635fc | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x71, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x71, 4) | inferred |
| 150 | 0x4635fc | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x73, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x73, 4) | inferred |
| 151 | 0x4635fc | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x71, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x71, 4) | inferred |
| 152 | 0x4635fc | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x73, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x73, 4) | inferred |
| 153 | 0x4635fc | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x71, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x71, 4) | inferred |
| 154 | 0x4635fc | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x73, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x73, 4) | inferred |
| 155 | 0x4635fc | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 156 | 0x4635fc | (unique, 0x10000179, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4635fc | (unique, 0x10000181, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 158 | 0x4635fc | (unique, 0x74100, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000181, 8), (const, 0x8, 8) | inferred |
| 159 | 0x463600 | (ram, 0x32c750, 8)((unique, 0x10000421, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000421, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x463600 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x75, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x75, 4) | inferred |
| 161 | 0x463600 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x75, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x75, 4) | inferred |
| 162 | 0x463600 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x75, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x75, 4) | inferred |
| 163 | 0x463600 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x75, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x75, 4) | inferred |
| 164 | 0x463600 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x75, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x75, 4) | inferred |
| 165 | 0x463600 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x75, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x75, 4) | inferred |
| 166 | 0x463600 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x75, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x75, 4) | inferred |
| 167 | 0x463600 | (unique, 0x10000421, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000421, 8) | (register, 0x4000, 8) | inferred |
| 168 | 0x463608 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 169 | 0x463608 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x78, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x78, 4) | inferred |
| 170 | 0x463608 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x78, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x78, 4) | inferred |
| 171 | 0x463608 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x78, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x78, 4) | inferred |
| 172 | 0x463608 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x78, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x78, 4) | inferred |
| 173 | 0x463608 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x78, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x78, 4) | inferred |
| 174 | 0x463608 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x78, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x78, 4) | inferred |
| 175 | 0x463608 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x78, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x78, 4) | inferred |
| 176 | 0x463608 | (unique, 0x10000399, 8) = copy((ram, 0x9beb60, 8)) | (unique, 0x10000399, 8) | (ram, 0x9beb60, 8) | inferred |
| 177 | 0x46361c | *((unique, 0x10000429, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000429, 8), (const, 0x1, 4) | exact |
| 178 | 0x46361c | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x7f, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x7f, 4) | inferred |
| 179 | 0x46361c | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x7f, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x7f, 4) | inferred |
| 180 | 0x46361c | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x7f, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x7f, 4) | inferred |
| 181 | 0x46361c | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x7f, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x7f, 4) | inferred |
| 182 | 0x46361c | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x7f, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x7f, 4) | inferred |
| 183 | 0x46361c | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x7f, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x7f, 4) | inferred |
| 184 | 0x46361c | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x7f, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x7f, 4) | inferred |
| 185 | 0x46361c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 186 | 0x46361c | (unique, 0x10000199, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x46361c | (unique, 0x10000429, 8) = cast((unique, 0x10000199, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000199, 8) | inferred |
| 188 | 0x463620 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 189 | 0x463620 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x83, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x83, 4) | inferred |
| 190 | 0x463620 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x83, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x83, 4) | inferred |
| 191 | 0x463620 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x83, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x83, 4) | inferred |
| 192 | 0x463620 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x83, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x83, 4) | inferred |
| 193 | 0x463620 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x83, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x83, 4) | inferred |
| 194 | 0x463620 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x83, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x83, 4) | inferred |
| 195 | 0x463620 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x83, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x83, 4) | inferred |
| 196 | 0x463620 | (unique, 0x100001a1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 197 | 0x463620 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x8, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x8, 8) | inferred |
| 198 | 0x463620 | (unique, 0x10000439, 8) = (unique, 0x10000431, 8) + (const, 0x1, 8) | (unique, 0x10000439, 8) | (unique, 0x10000431, 8), (const, 0x1, 8) | exact |
| 199 | 0x463620 | (unique, 0x10000431, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0x10000431, 8) | (unique, 0x100001a9, 8) | inferred |
| 200 | 0x463620 | (unique, 0xcb00, 8) = cast((unique, 0x10000439, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000439, 8) | inferred |
| 201 | 0x463624 | *((unique, 0x100001b9, 8)) = (unique, 0x10000441, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (unique, 0x10000441, 8) | exact |
| 202 | 0x463624 | *((unique, 0x74100, 8)) = (unique, 0x10000399, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000399, 8) | exact |
| 203 | 0x463624 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x87, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x87, 4) | inferred |
| 204 | 0x463624 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x89, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x89, 4) | inferred |
| 205 | 0x463624 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x87, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x87, 4) | inferred |
| 206 | 0x463624 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x89, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x89, 4) | inferred |
| 207 | 0x463624 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x87, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x87, 4) | inferred |
| 208 | 0x463624 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x89, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x89, 4) | inferred |
| 209 | 0x463624 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x87, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x87, 4) | inferred |
| 210 | 0x463624 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x89, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x89, 4) | inferred |
| 211 | 0x463624 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x87, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x87, 4) | inferred |
| 212 | 0x463624 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x89, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x89, 4) | inferred |
| 213 | 0x463624 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x87, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x87, 4) | inferred |
| 214 | 0x463624 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x89, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x89, 4) | inferred |
| 215 | 0x463624 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x87, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x87, 4) | inferred |
| 216 | 0x463624 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x89, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x89, 4) | inferred |
| 217 | 0x463624 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 218 | 0x463624 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x463624 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 220 | 0x463624 | (unique, 0x10000441, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0x10000441, 8) | (unique, 0x100000c9, 8) | inferred |
| 221 | 0x463628 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 222 | 0x463628 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x8d, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x8d, 4) | inferred |
| 223 | 0x463628 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x8d, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x8d, 4) | inferred |
| 224 | 0x463628 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x8d, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x8d, 4) | inferred |
| 225 | 0x463628 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x8d, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x8d, 4) | inferred |
| 226 | 0x463628 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x8d, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x8d, 4) | inferred |
| 227 | 0x463628 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x8d, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x8d, 4) | inferred |
| 228 | 0x463628 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x8d, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x8d, 4) | inferred |
| 229 | 0x463628 | (unique, 0x100001c9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 230 | 0x463628 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 231 | 0x463628 | (unique, 0x10000451, 8) = (unique, 0x10000449, 8) + (const, 0x4, 8) | (unique, 0x10000451, 8) | (unique, 0x10000449, 8), (const, 0x4, 8) | exact |
| 232 | 0x463628 | (unique, 0x10000449, 8) = cast((unique, 0x100001d1, 8)) | (unique, 0x10000449, 8) | (unique, 0x100001d1, 8) | inferred |
| 233 | 0x463628 | (unique, 0xcb00, 8) = cast((unique, 0x10000451, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000451, 8) | inferred |
| 234 | 0x46362c | (ram, 0x32c750, 8)((unique, 0x10000459, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000459, 8), (register, 0x4000, 8) | inferred |
| 235 | 0x46362c | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x8f, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x8f, 4) | inferred |
| 236 | 0x46362c | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x8f, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x8f, 4) | inferred |
| 237 | 0x46362c | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x8f, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x8f, 4) | inferred |
| 238 | 0x46362c | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x8f, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x8f, 4) | inferred |
| 239 | 0x46362c | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x8f, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x8f, 4) | inferred |
| 240 | 0x46362c | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x8f, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x8f, 4) | inferred |
| 241 | 0x46362c | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x8f, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x8f, 4) | inferred |
| 242 | 0x46362c | (unique, 0x10000459, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000459, 8) | (register, 0x4000, 8) | inferred |
| 243 | 0x463634 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 244 | 0x463634 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x92, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x92, 4) | inferred |
| 245 | 0x463634 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x92, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x92, 4) | inferred |
| 246 | 0x463634 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x92, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x92, 4) | inferred |
| 247 | 0x463634 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x92, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x92, 4) | inferred |
| 248 | 0x463634 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x92, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x92, 4) | inferred |
| 249 | 0x463634 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x92, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x92, 4) | inferred |
| 250 | 0x463634 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x92, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x92, 4) | inferred |
| 251 | 0x463634 | (unique, 0x100003a1, 8) = copy((ram, 0x9beb88, 8)) | (unique, 0x100003a1, 8) | (ram, 0x9beb88, 8) | inferred |
| 252 | 0x46364c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 253 | 0x46364c | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x9c, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x9c, 4) | inferred |
| 254 | 0x46364c | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x9c, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x9c, 4) | inferred |
| 255 | 0x46364c | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x9c, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x9c, 4) | inferred |
| 256 | 0x46364c | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x9c, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x9c, 4) | inferred |
| 257 | 0x46364c | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x9c, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x9c, 4) | inferred |
| 258 | 0x46364c | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x9c, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x9c, 4) | inferred |
| 259 | 0x46364c | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x9c, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x9c, 4) | inferred |
| 260 | 0x46364c | (unique, 0x100001e1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 261 | 0x46364c | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x8, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0x8, 8) | inferred |
| 262 | 0x46364c | (unique, 0x10000469, 8) = (unique, 0x10000461, 8) + (const, 0x1, 8) | (unique, 0x10000469, 8) | (unique, 0x10000461, 8), (const, 0x1, 8) | exact |
| 263 | 0x46364c | (unique, 0x10000461, 8) = cast((unique, 0x100001e9, 8)) | (unique, 0x10000461, 8) | (unique, 0x100001e9, 8) | inferred |
| 264 | 0x46364c | (unique, 0xcb00, 8) = cast((unique, 0x10000469, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000469, 8) | inferred |
| 265 | 0x463650 | *((unique, 0x10000471, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x2, 4) | exact |
| 266 | 0x463650 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0x9e, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0x9e, 4) | inferred |
| 267 | 0x463650 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0x9e, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0x9e, 4) | inferred |
| 268 | 0x463650 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0x9e, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0x9e, 4) | inferred |
| 269 | 0x463650 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0x9e, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0x9e, 4) | inferred |
| 270 | 0x463650 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0x9e, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0x9e, 4) | inferred |
| 271 | 0x463650 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0x9e, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0x9e, 4) | inferred |
| 272 | 0x463650 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0x9e, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0x9e, 4) | inferred |
| 273 | 0x463650 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 274 | 0x463650 | (unique, 0x10000201, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x463650 | (unique, 0x10000471, 8) = cast((unique, 0x10000201, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000201, 8) | inferred |
| 276 | 0x463654 | *((unique, 0x10000209, 8)) = (unique, 0x10000479, 8) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x10000479, 8) | exact |
| 277 | 0x463654 | *((unique, 0x74100, 8)) = (unique, 0x100003a1, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003a1, 8) | exact |
| 278 | 0x463654 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xa2, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xa2, 4) | inferred |
| 279 | 0x463654 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xa4, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xa4, 4) | inferred |
| 280 | 0x463654 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xa2, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xa2, 4) | inferred |
| 281 | 0x463654 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xa4, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xa4, 4) | inferred |
| 282 | 0x463654 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xa2, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xa2, 4) | inferred |
| 283 | 0x463654 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xa4, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xa4, 4) | inferred |
| 284 | 0x463654 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xa2, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xa2, 4) | inferred |
| 285 | 0x463654 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xa4, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xa4, 4) | inferred |
| 286 | 0x463654 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xa2, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xa2, 4) | inferred |
| 287 | 0x463654 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xa4, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xa4, 4) | inferred |
| 288 | 0x463654 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xa2, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xa2, 4) | inferred |
| 289 | 0x463654 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xa4, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xa4, 4) | inferred |
| 290 | 0x463654 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xa2, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xa2, 4) | inferred |
| 291 | 0x463654 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xa4, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xa4, 4) | inferred |
| 292 | 0x463654 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 293 | 0x463654 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x463654 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 295 | 0x463654 | (unique, 0x10000479, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0x10000479, 8) | (unique, 0x100000d1, 8) | inferred |
| 296 | 0x463658 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 297 | 0x463658 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xa8, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xa8, 4) | inferred |
| 298 | 0x463658 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xa8, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xa8, 4) | inferred |
| 299 | 0x463658 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xa8, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xa8, 4) | inferred |
| 300 | 0x463658 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xa8, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xa8, 4) | inferred |
| 301 | 0x463658 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xa8, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xa8, 4) | inferred |
| 302 | 0x463658 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xa8, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xa8, 4) | inferred |
| 303 | 0x463658 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xa8, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xa8, 4) | inferred |
| 304 | 0x463658 | (unique, 0x10000219, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 305 | 0x463658 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 306 | 0x463658 | (unique, 0x10000489, 8) = (unique, 0x10000481, 8) + (const, 0x4, 8) | (unique, 0x10000489, 8) | (unique, 0x10000481, 8), (const, 0x4, 8) | exact |
| 307 | 0x463658 | (unique, 0x10000481, 8) = cast((unique, 0x10000221, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000221, 8) | inferred |
| 308 | 0x463658 | (unique, 0xcb00, 8) = cast((unique, 0x10000489, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000489, 8) | inferred |
| 309 | 0x46365c | (ram, 0x32c750, 8)((unique, 0x10000491, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000491, 8), (register, 0x4000, 8) | inferred |
| 310 | 0x46365c | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xaa, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xaa, 4) | inferred |
| 311 | 0x46365c | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xaa, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xaa, 4) | inferred |
| 312 | 0x46365c | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xaa, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xaa, 4) | inferred |
| 313 | 0x46365c | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xaa, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xaa, 4) | inferred |
| 314 | 0x46365c | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xaa, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xaa, 4) | inferred |
| 315 | 0x46365c | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xaa, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xaa, 4) | inferred |
| 316 | 0x46365c | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xaa, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xaa, 4) | inferred |
| 317 | 0x46365c | (unique, 0x10000491, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000491, 8) | (register, 0x4000, 8) | inferred |
| 318 | 0x463664 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 319 | 0x463664 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xad, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xad, 4) | inferred |
| 320 | 0x463664 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xad, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xad, 4) | inferred |
| 321 | 0x463664 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xad, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xad, 4) | inferred |
| 322 | 0x463664 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xad, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xad, 4) | inferred |
| 323 | 0x463664 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xad, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xad, 4) | inferred |
| 324 | 0x463664 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xad, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xad, 4) | inferred |
| 325 | 0x463664 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xad, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xad, 4) | inferred |
| 326 | 0x463664 | (unique, 0x100003a9, 8) = copy((ram, 0x9bec00, 8)) | (unique, 0x100003a9, 8) | (ram, 0x9bec00, 8) | inferred |
| 327 | 0x46367c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 328 | 0x46367c | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xb7, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xb7, 4) | inferred |
| 329 | 0x46367c | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xb7, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xb7, 4) | inferred |
| 330 | 0x46367c | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xb7, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xb7, 4) | inferred |
| 331 | 0x46367c | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xb7, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xb7, 4) | inferred |
| 332 | 0x46367c | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xb7, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xb7, 4) | inferred |
| 333 | 0x46367c | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xb7, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xb7, 4) | inferred |
| 334 | 0x46367c | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xb7, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xb7, 4) | inferred |
| 335 | 0x46367c | (unique, 0x10000231, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 336 | 0x46367c | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x8, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000231, 8), (const, 0x8, 8) | inferred |
| 337 | 0x46367c | (unique, 0x100004a1, 8) = (unique, 0x10000499, 8) + (const, 0x1, 8) | (unique, 0x100004a1, 8) | (unique, 0x10000499, 8), (const, 0x1, 8) | exact |
| 338 | 0x46367c | (unique, 0x10000499, 8) = cast((unique, 0x10000239, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000239, 8) | inferred |
| 339 | 0x46367c | (unique, 0xcb00, 8) = cast((unique, 0x100004a1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004a1, 8) | inferred |
| 340 | 0x463680 | *((unique, 0x100004a9, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a9, 8), (const, 0x5, 4) | exact |
| 341 | 0x463680 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xb9, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xb9, 4) | inferred |
| 342 | 0x463680 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xb9, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xb9, 4) | inferred |
| 343 | 0x463680 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xb9, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xb9, 4) | inferred |
| 344 | 0x463680 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xb9, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xb9, 4) | inferred |
| 345 | 0x463680 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xb9, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xb9, 4) | inferred |
| 346 | 0x463680 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xb9, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xb9, 4) | inferred |
| 347 | 0x463680 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xb9, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xb9, 4) | inferred |
| 348 | 0x463680 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 349 | 0x463680 | (unique, 0x10000251, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 350 | 0x463680 | (unique, 0x100004a9, 8) = cast((unique, 0x10000251, 8)) | (unique, 0x100004a9, 8) | (unique, 0x10000251, 8) | inferred |
| 351 | 0x463684 | *((unique, 0x10000259, 8)) = (unique, 0x100004b1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x100004b1, 8) | exact |
| 352 | 0x463684 | *((unique, 0x74100, 8)) = (unique, 0x100003a9, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003a9, 8) | exact |
| 353 | 0x463684 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xbd, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xbd, 4) | inferred |
| 354 | 0x463684 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xbf, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xbf, 4) | inferred |
| 355 | 0x463684 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xbd, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xbd, 4) | inferred |
| 356 | 0x463684 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xbf, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xbf, 4) | inferred |
| 357 | 0x463684 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xbd, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xbd, 4) | inferred |
| 358 | 0x463684 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xbf, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xbf, 4) | inferred |
| 359 | 0x463684 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xbd, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xbd, 4) | inferred |
| 360 | 0x463684 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xbf, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xbf, 4) | inferred |
| 361 | 0x463684 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xbd, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xbd, 4) | inferred |
| 362 | 0x463684 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xbf, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xbf, 4) | inferred |
| 363 | 0x463684 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xbd, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xbd, 4) | inferred |
| 364 | 0x463684 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xbf, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xbf, 4) | inferred |
| 365 | 0x463684 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xbd, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xbd, 4) | inferred |
| 366 | 0x463684 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xbf, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xbf, 4) | inferred |
| 367 | 0x463684 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 368 | 0x463684 | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x463684 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 370 | 0x463684 | (unique, 0x100004b1, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0x100004b1, 8) | (unique, 0x100000d9, 8) | inferred |
| 371 | 0x463688 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 372 | 0x463688 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xc3, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xc3, 4) | inferred |
| 373 | 0x463688 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xc3, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xc3, 4) | inferred |
| 374 | 0x463688 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xc3, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xc3, 4) | inferred |
| 375 | 0x463688 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xc3, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xc3, 4) | inferred |
| 376 | 0x463688 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xc3, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xc3, 4) | inferred |
| 377 | 0x463688 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xc3, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xc3, 4) | inferred |
| 378 | 0x463688 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xc3, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xc3, 4) | inferred |
| 379 | 0x463688 | (unique, 0x10000269, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 380 | 0x463688 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 381 | 0x463688 | (unique, 0x100004c1, 8) = (unique, 0x100004b9, 8) + (const, 0x4, 8) | (unique, 0x100004c1, 8) | (unique, 0x100004b9, 8), (const, 0x4, 8) | exact |
| 382 | 0x463688 | (unique, 0x100004b9, 8) = cast((unique, 0x10000271, 8)) | (unique, 0x100004b9, 8) | (unique, 0x10000271, 8) | inferred |
| 383 | 0x463688 | (unique, 0xcb00, 8) = cast((unique, 0x100004c1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004c1, 8) | inferred |
| 384 | 0x46368c | (ram, 0x32c750, 8)((unique, 0x100004c9, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100004c9, 8), (register, 0x4000, 8) | inferred |
| 385 | 0x46368c | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xc5, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xc5, 4) | inferred |
| 386 | 0x46368c | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xc5, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xc5, 4) | inferred |
| 387 | 0x46368c | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xc5, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xc5, 4) | inferred |
| 388 | 0x46368c | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xc5, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xc5, 4) | inferred |
| 389 | 0x46368c | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xc5, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xc5, 4) | inferred |
| 390 | 0x46368c | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xc5, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xc5, 4) | inferred |
| 391 | 0x46368c | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xc5, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xc5, 4) | inferred |
| 392 | 0x46368c | (unique, 0x100004c9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004c9, 8) | (register, 0x4000, 8) | inferred |
| 393 | 0x463694 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 394 | 0x463694 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xc8, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xc8, 4) | inferred |
| 395 | 0x463694 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xc8, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xc8, 4) | inferred |
| 396 | 0x463694 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xc8, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xc8, 4) | inferred |
| 397 | 0x463694 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xc8, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xc8, 4) | inferred |
| 398 | 0x463694 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xc8, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xc8, 4) | inferred |
| 399 | 0x463694 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xc8, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xc8, 4) | inferred |
| 400 | 0x463694 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xc8, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xc8, 4) | inferred |
| 401 | 0x463694 | (unique, 0x100003b1, 8) = copy((ram, 0x9bec50, 8)) | (unique, 0x100003b1, 8) | (ram, 0x9bec50, 8) | inferred |
| 402 | 0x4636ac | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 403 | 0x4636ac | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xd4, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xd4, 4) | inferred |
| 404 | 0x4636ac | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xd4, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xd4, 4) | inferred |
| 405 | 0x4636ac | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xd4, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xd4, 4) | inferred |
| 406 | 0x4636ac | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xd4, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xd4, 4) | inferred |
| 407 | 0x4636ac | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xd4, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xd4, 4) | inferred |
| 408 | 0x4636ac | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xd4, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xd4, 4) | inferred |
| 409 | 0x4636ac | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xd4, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xd4, 4) | inferred |
| 410 | 0x4636ac | (unique, 0x10000281, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 411 | 0x4636ac | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x8, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000281, 8), (const, 0x8, 8) | inferred |
| 412 | 0x4636ac | (unique, 0x100004d9, 8) = (unique, 0x100004d1, 8) + (const, 0x1, 8) | (unique, 0x100004d9, 8) | (unique, 0x100004d1, 8), (const, 0x1, 8) | exact |
| 413 | 0x4636ac | (unique, 0x100004d1, 8) = cast((unique, 0x10000289, 8)) | (unique, 0x100004d1, 8) | (unique, 0x10000289, 8) | inferred |
| 414 | 0x4636ac | (unique, 0xcb00, 8) = cast((unique, 0x100004d9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004d9, 8) | inferred |
| 415 | 0x4636b0 | *((unique, 0x100004e1, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e1, 8), (const, 0x7, 4) | exact |
| 416 | 0x4636b0 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xd6, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xd6, 4) | inferred |
| 417 | 0x4636b0 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xd6, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xd6, 4) | inferred |
| 418 | 0x4636b0 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xd6, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xd6, 4) | inferred |
| 419 | 0x4636b0 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xd6, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xd6, 4) | inferred |
| 420 | 0x4636b0 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xd6, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xd6, 4) | inferred |
| 421 | 0x4636b0 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xd6, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xd6, 4) | inferred |
| 422 | 0x4636b0 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xd6, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xd6, 4) | inferred |
| 423 | 0x4636b0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 424 | 0x4636b0 | (unique, 0x100002a1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 425 | 0x4636b0 | (unique, 0x100004e1, 8) = cast((unique, 0x100002a1, 8)) | (unique, 0x100004e1, 8) | (unique, 0x100002a1, 8) | inferred |
| 426 | 0x4636b4 | *((unique, 0x100002a9, 8)) = (unique, 0x100004e9, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x100004e9, 8) | exact |
| 427 | 0x4636b4 | *((unique, 0x74100, 8)) = (unique, 0x100003b1, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003b1, 8) | exact |
| 428 | 0x4636b4 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xda, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xda, 4) | inferred |
| 429 | 0x4636b4 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xdc, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xdc, 4) | inferred |
| 430 | 0x4636b4 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xda, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xda, 4) | inferred |
| 431 | 0x4636b4 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xdc, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xdc, 4) | inferred |
| 432 | 0x4636b4 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xda, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xda, 4) | inferred |
| 433 | 0x4636b4 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xdc, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xdc, 4) | inferred |
| 434 | 0x4636b4 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xda, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xda, 4) | inferred |
| 435 | 0x4636b4 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xdc, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xdc, 4) | inferred |
| 436 | 0x4636b4 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xda, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xda, 4) | inferred |
| 437 | 0x4636b4 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xdc, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xdc, 4) | inferred |
| 438 | 0x4636b4 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xda, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xda, 4) | inferred |
| 439 | 0x4636b4 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xdc, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xdc, 4) | inferred |
| 440 | 0x4636b4 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xda, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xda, 4) | inferred |
| 441 | 0x4636b4 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xdc, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xdc, 4) | inferred |
| 442 | 0x4636b4 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 443 | 0x4636b4 | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 444 | 0x4636b4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 445 | 0x4636b4 | (unique, 0x100004e9, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100000e1, 8) | inferred |
| 446 | 0x4636b8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 447 | 0x4636b8 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xe0, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xe0, 4) | inferred |
| 448 | 0x4636b8 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xe0, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xe0, 4) | inferred |
| 449 | 0x4636b8 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xe0, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xe0, 4) | inferred |
| 450 | 0x4636b8 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xe0, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xe0, 4) | inferred |
| 451 | 0x4636b8 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xe0, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xe0, 4) | inferred |
| 452 | 0x4636b8 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xe0, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xe0, 4) | inferred |
| 453 | 0x4636b8 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xe0, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xe0, 4) | inferred |
| 454 | 0x4636b8 | (unique, 0x100002b9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 455 | 0x4636b8 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 456 | 0x4636b8 | (unique, 0x100004f9, 8) = (unique, 0x100004f1, 8) + (const, 0x4, 8) | (unique, 0x100004f9, 8) | (unique, 0x100004f1, 8), (const, 0x4, 8) | exact |
| 457 | 0x4636b8 | (unique, 0x100004f1, 8) = cast((unique, 0x100002c1, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100002c1, 8) | inferred |
| 458 | 0x4636b8 | (unique, 0xcb00, 8) = cast((unique, 0x100004f9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004f9, 8) | inferred |
| 459 | 0x4636bc | (ram, 0x32c750, 8)((unique, 0x10000501, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000501, 8), (register, 0x4000, 8) | inferred |
| 460 | 0x4636bc | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xe2, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xe2, 4) | inferred |
| 461 | 0x4636bc | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xe2, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xe2, 4) | inferred |
| 462 | 0x4636bc | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xe2, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xe2, 4) | inferred |
| 463 | 0x4636bc | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xe2, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xe2, 4) | inferred |
| 464 | 0x4636bc | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xe2, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xe2, 4) | inferred |
| 465 | 0x4636bc | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xe2, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xe2, 4) | inferred |
| 466 | 0x4636bc | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xe2, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xe2, 4) | inferred |
| 467 | 0x4636bc | (unique, 0x10000501, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000501, 8) | (register, 0x4000, 8) | inferred |
| 468 | 0x4636c4 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 469 | 0x4636c4 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xe5, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xe5, 4) | inferred |
| 470 | 0x4636c4 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xe5, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xe5, 4) | inferred |
| 471 | 0x4636c4 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xe5, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xe5, 4) | inferred |
| 472 | 0x4636c4 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xe5, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xe5, 4) | inferred |
| 473 | 0x4636c4 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xe5, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xe5, 4) | inferred |
| 474 | 0x4636c4 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xe5, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xe5, 4) | inferred |
| 475 | 0x4636c4 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xe5, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xe5, 4) | inferred |
| 476 | 0x4636c4 | (unique, 0x100003c1, 8) = copy((ram, 0x9beef8, 8)) | (unique, 0x100003c1, 8) | (ram, 0x9beef8, 8) | inferred |
| 477 | 0x4636dc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 478 | 0x4636dc | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xf1, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xf1, 4) | inferred |
| 479 | 0x4636dc | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xf1, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xf1, 4) | inferred |
| 480 | 0x4636dc | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xf1, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xf1, 4) | inferred |
| 481 | 0x4636dc | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xf1, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xf1, 4) | inferred |
| 482 | 0x4636dc | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xf1, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xf1, 4) | inferred |
| 483 | 0x4636dc | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xf1, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xf1, 4) | inferred |
| 484 | 0x4636dc | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xf1, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xf1, 4) | inferred |
| 485 | 0x4636dc | (unique, 0x100002d1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002d1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 486 | 0x4636dc | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x8, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100002d1, 8), (const, 0x8, 8) | inferred |
| 487 | 0x4636dc | (unique, 0x10000511, 8) = (unique, 0x10000509, 8) + (const, 0x1, 8) | (unique, 0x10000511, 8) | (unique, 0x10000509, 8), (const, 0x1, 8) | exact |
| 488 | 0x4636dc | (unique, 0x10000509, 8) = cast((unique, 0x100002d9, 8)) | (unique, 0x10000509, 8) | (unique, 0x100002d9, 8) | inferred |
| 489 | 0x4636dc | (unique, 0xcb00, 8) = cast((unique, 0x10000511, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000511, 8) | inferred |
| 490 | 0x4636e0 | *((unique, 0x10000519, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0x10000519, 8), (const, 0x18, 4) | exact |
| 491 | 0x4636e0 | (ram, 0x9beb38, 8) = indirect((ram, 0x9beb38, 8), (const, 0xf3, 4)) | (ram, 0x9beb38, 8) | (ram, 0x9beb38, 8), (const, 0xf3, 4) | inferred |
| 492 | 0x4636e0 | (ram, 0x9beb60, 8) = indirect((ram, 0x9beb60, 8), (const, 0xf3, 4)) | (ram, 0x9beb60, 8) | (ram, 0x9beb60, 8), (const, 0xf3, 4) | inferred |
| 493 | 0x4636e0 | (ram, 0x9beb88, 8) = indirect((ram, 0x9beb88, 8), (const, 0xf3, 4)) | (ram, 0x9beb88, 8) | (ram, 0x9beb88, 8), (const, 0xf3, 4) | inferred |
| 494 | 0x4636e0 | (ram, 0x9bec00, 8) = indirect((ram, 0x9bec00, 8), (const, 0xf3, 4)) | (ram, 0x9bec00, 8) | (ram, 0x9bec00, 8), (const, 0xf3, 4) | inferred |
| 495 | 0x4636e0 | (ram, 0x9bec50, 8) = indirect((ram, 0x9bec50, 8), (const, 0xf3, 4)) | (ram, 0x9bec50, 8) | (ram, 0x9bec50, 8), (const, 0xf3, 4) | inferred |
| 496 | 0x4636e0 | (ram, 0x9bedb8, 8) = indirect((ram, 0x9bedb8, 8), (const, 0xf3, 4)) | (ram, 0x9bedb8, 8) | (ram, 0x9bedb8, 8), (const, 0xf3, 4) | inferred |
| 497 | 0x4636e0 | (ram, 0x9beef8, 8) = indirect((ram, 0x9beef8, 8), (const, 0xf3, 4)) | (ram, 0x9beef8, 8) | (ram, 0x9beef8, 8), (const, 0xf3, 4) | inferred |
| 498 | 0x4636e0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 499 | 0x4636e0 | (unique, 0x100002f1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x463560\n0x463740"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463560 | 0x463740 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x463560\n0x463743"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x463560 | 0x463743 | 121 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | DisplayScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x10000389, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100003e9, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x10000411, 8) |
| global_write | addr: (unique, 0x10000161, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x10000429, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001b9, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000471, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |

## Call Graph

```mermaid
flowchart LR
    DisplayScreen["DisplayScreen"]
    DisplayScreen_caller["DisplayScreen"]
    DisplayScreen_caller --> DisplayScreen
    CharSelectScreen_callee["CharSelectScreen"]
    DisplayScreen -->|"call"| CharSelectScreen_callee
    operator_new_callee["operator.new"]
    DisplayScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    DisplayScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    DisplayScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    DisplayScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    DisplayScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    DisplayScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    DisplayScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    DisplayScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    DisplayScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    DisplayScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    DisplayScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    DisplayScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    DisplayScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    DisplayScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    DisplayScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    DisplayScreen -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisplayScreen` | `DisplayScreen` | `0x32eeb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x463584` | No | Yes | CharSelectScreen |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46359c` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4635d8` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4635e0` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x463600` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x463608` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x46362c` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x463634` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x46365c` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x463664` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x46368c` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x463694` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4636bc` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4636c4` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4636ec` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4636f4` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x46372c` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948808` | — | — | DATA | No | Yes |
| `0x32eebc` | DisplayScreen::DisplayScreen | DisplayScreen | COMPUTED_CALL | Yes | Yes |
| `0x86ece8` | — | — | INDIRECTION | No | Yes |
| `0x8a87e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | DisplayScreen::DisplayScreen | DisplayScreen | WRITE | Yes | Yes |

## Class Context: `DisplayScreen`

```mermaid
classDiagram
    class DisplayScreen {
        CharSelectScreen super_CharSelectScreen
        DisplayScreen()
        DisplayScreen()
        virtual ~DisplayScreen()
        virtual 0x0()
        virtual ~SelectScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926090`
