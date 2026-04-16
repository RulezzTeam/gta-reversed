# Function: `AudioScreen`

> **Qualified Name:** `AudioScreen::AudioScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463768` |
| **Signature** | `void AudioScreen(AudioScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `AudioScreen` |
| **Class** | `AudioScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x463768` .. `0x46396b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3212
DWARF DIE: 2db7c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AudioScreen(AudioScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x463768
 * Qualified namespace: AudioScreen
 * Class / struct (namespace): AudioScreen
 * Signature: void AudioScreen(AudioScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * CALLEE: RadioSelection @ 0x31ac30 | AudioScreen::RadioSelection
 * CALLEE: StartRadio @ 0x3277f0 | CAudioEngine
 * CALLEE: Service @ 0x32ed30 | CAudioEngine
 * CALLEE: StopRadio @ 0x31c370 | CAudioEngine
 * CALLEE: RetuneRadio @ 0x32c0d0 | CAudioEngine
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: RadioSelection * | RadioSelection
 * TYPE: char * | char
 * TYPE: AudioScreen * | AudioScreen
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenu.cpp:3212
   DWARF DIE: 2db7c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AudioScreen(AudioScreen * this) */

void __thiscall AudioScreen::AudioScreen(AudioScreen *this)

{
  char *pcVar1;
  MenuSelection *pMVar2;
  RadioSelection *this_00;
  
  CharSelectScreen::CharSelectScreen(&this->super_CharSelectScreen,"FEH_AUD",true);
  (this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__SelectScreen_00926158;
  pMVar2 = operator_new(0x28);
  pcVar1 = MobileSettings::settings[0xb].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting)
                       Begin: inline char * GetName(MobileSetting setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 0xb;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar1;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar1 = MobileSettings::settings[0xc].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 0xc;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar1;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar1 = MobileSettings::settings[0x21].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 0x21;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar1;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar1 = MobileSettings::settings[0xd].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 0xd;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar1;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  pMVar2 = operator_new(0x28);
  pcVar1 = MobileSettings::settings[0xe].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting) */
  *(undefined8 *)((long)&pMVar2[1].tag + 1) = 0;
  *(undefined4 *)&pMVar2[1]._vptr_MenuSelection = 0xe;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f90;
  pMVar2->tag = pcVar1;
  *(undefined8 *)((long)&pMVar2[1]._vptr_MenuSelection + 4) = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  this_00 = operator_new(0x98);
  RadioSelection::RadioSelection(this_00);
  SelectScreen::AddItem((SelectScreen *)this,(MenuSelection *)this_00);
  pMVar2 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar2->tag = "MOB_RTD";
  pMVar2[1]._vptr_MenuSelection = (_func_int **)OnRestoreDefaults;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  *(undefined4 *)&pMVar2[1].tag = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar2);
  (this->super_CharSelectScreen).super_SelectScreen.renderLastAtBottom = true;
  if (MobileSettings::settings[0xe].value < 0xd) {
    CAudioEngine::StartRadio(&AudioEngine,(Int8)MobileSettings::settings[0xe].value,'\0');
    CAudioEngine::Service(&AudioEngine);
    CAudioEngine::StopRadio(&AudioEngine,(tVehicleAudioSettings *)0x0,'\0');
    CAudioEngine::Service(&AudioEngine);
    CAudioEngine::RetuneRadio(&AudioEngine,(Int8)MobileSettings::settings[0xe].value);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46378c` | **CALL** | `` | `(ram, 0x321420, 8), (unique, 0x1000036a, 8), (unique, 0x100000d2, 8),...` | Direct function call |
| 1 | `0x46378c` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x46378c` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x46378c` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x46378c` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x46378c` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46378c` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x46378c` | **COPY** | `(unique, 0x100000d2, 8)` | `(const, 0x83b095, 8)` | Direct copy/assignment of a value |
| 8 | `0x46378c` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x4637a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8), (unique, 0x10000372, 8)` | Store value to memory address |
| 10 | `0x4637a0` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4637a0` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4637a0` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4637a0` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4637a0` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4637a0` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4637a0` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0x926158, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4637a0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4637a0` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4637a0` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4637a0` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4637a0` | **CAST** | `(unique, 0x10000372, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 22 | `0x4637a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 23 | `0x4637a4` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4637a4` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4637a4` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4637a4` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4637a4` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4637a4` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4637a4` | **COPY** | `(unique, 0x10000342, 8)` | `(ram, 0x9becf0, 8)` | Direct copy/assignment of a value |
| 30 | `0x4637d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x4637d0` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4637d0` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4637d0` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4637d0` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4637d0` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4637d0` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4637d0` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4637d0` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4637d0` | **INT_ADD** | `(unique, 0x10000382, 8)` | `(unique, 0x1000037a, 8), (const, 0x1, 8)` | Integer addition |
| 40 | `0x4637d0` | **CAST** | `(unique, 0x1000037a, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 41 | `0x4637d0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000382, 8)` | Type cast without changing bit representation |
| 42 | `0x4637d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0xb, 4)` | Store value to memory address |
| 43 | `0x4637d4` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4637d4` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4637d4` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4637d4` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4637d4` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4637d4` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4637d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4637d4` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4637d4` | **CAST** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 52 | `0x4637d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x10000392, 8)` | Store value to memory address |
| 53 | `0x4637d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000342, 8)` | Store value to memory address |
| 54 | `0x4637d8` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4637d8` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4637d8` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4637d8` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4637d8` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4637d8` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4637d8` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4637d8` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4637d8` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4637d8` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4637d8` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4637d8` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4637d8` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4637d8` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4637d8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4637d8` | **CAST** | `(unique, 0x10000392, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 70 | `0x4637dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x4637dc` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4637dc` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4637dc` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4637dc` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4637dc` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4637dc` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4637dc` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4637dc` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4637dc` | **INT_ADD** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (const, 0x4, 8)` | Integer addition |
| 80 | `0x4637dc` | **CAST** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 81 | `0x4637dc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003a2, 8)` | Type cast without changing bit representation |
| 82 | `0x4637e0` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100003aa, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x4637e0` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4637e0` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4637e0` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4637e0` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4637e0` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4637e0` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4637e0` | **CAST** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 90 | `0x4637e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 91 | `0x4637e8` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4637e8` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4637e8` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4637e8` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4637e8` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4637e8` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4637e8` | **COPY** | `(unique, 0x1000034a, 8)` | `(ram, 0x9bed18, 8)` | Direct copy/assignment of a value |
| 98 | `0x463800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 99 | `0x463800` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x463800` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x463800` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x463800` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x463800` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x463800` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x463800` | **PTRADD** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x463800` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x463800` | **INT_ADD** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x1, 8)` | Integer addition |
| 108 | `0x463800` | **CAST** | `(unique, 0x100003b2, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 109 | `0x463800` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003ba, 8)` | Type cast without changing bit representation |
| 110 | `0x463804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0xc, 4)` | Store value to memory address |
| 111 | `0x463804` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x463804` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x463804` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x463804` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x463804` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x463804` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x463804` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x463804` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x463804` | **CAST** | `(unique, 0x100003c2, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 120 | `0x463808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8), (unique, 0x100003ca, 8)` | Store value to memory address |
| 121 | `0x463808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000034a, 8)` | Store value to memory address |
| 122 | `0x463808` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x463808` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x463808` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x463808` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x463808` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x463808` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x463808` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x463808` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x463808` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x463808` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x463808` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x463808` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x463808` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x463808` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x463808` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x463808` | **CAST** | `(unique, 0x100003ca, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 138 | `0x46380c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 139 | `0x46380c` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x46380c` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x46380c` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x46380c` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x46380c` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x46380c` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x46380c` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x46380c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x46380c` | **INT_ADD** | `(unique, 0x100003da, 8)` | `(unique, 0x100003d2, 8), (const, 0x4, 8)` | Integer addition |
| 148 | `0x46380c` | **CAST** | `(unique, 0x100003d2, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 149 | `0x46380c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003da, 8)` | Type cast without changing bit representation |
| 150 | `0x463810` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100003e2, 8), (register, 0x4000, 8)` | Direct function call |
| 151 | `0x463810` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x463810` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x463810` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x463810` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x463810` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x463810` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x463810` | **CAST** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 158 | `0x463818` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 159 | `0x463818` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x463818` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x463818` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x463818` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x463818` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x463818` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x463818` | **COPY** | `(unique, 0x10000362, 8)` | `(ram, 0x9bf060, 8)` | Direct copy/assignment of a value |
| 166 | `0x463830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 167 | `0x463830` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x463830` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x463830` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x463830` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x463830` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x463830` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x463830` | **PTRADD** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x463830` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x463830` | **INT_ADD** | `(unique, 0x100003f2, 8)` | `(unique, 0x100003ea, 8), (const, 0x1, 8)` | Integer addition |
| 176 | `0x463830` | **CAST** | `(unique, 0x100003ea, 8)` | `(unique, 0x100001ea, 8)` | Type cast without changing bit representation |
| 177 | `0x463830` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003f2, 8)` | Type cast without changing bit representation |
| 178 | `0x463834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8), (const, 0x21, 4)` | Store value to memory address |
| 179 | `0x463834` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x463834` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x463834` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x463834` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x463834` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x463834` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x463834` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x463834` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x463834` | **CAST** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 188 | `0x463838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (unique, 0x10000402, 8)` | Store value to memory address |
| 189 | `0x463838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000362, 8)` | Store value to memory address |
| 190 | `0x463838` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x463838` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x463838` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x463838` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x463838` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x463838` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x463838` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x463838` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x463838` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x463838` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x463838` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x463838` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x463838` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x463838` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x463838` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x463838` | **CAST** | `(unique, 0x10000402, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 206 | `0x46383c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 207 | `0x46383c` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x46383c` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x46383c` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x46383c` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x46383c` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x46383c` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x46383c` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x46383c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x46383c` | **INT_ADD** | `(unique, 0x10000412, 8)` | `(unique, 0x1000040a, 8), (const, 0x4, 8)` | Integer addition |
| 216 | `0x46383c` | **CAST** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 217 | `0x46383c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000412, 8)` | Type cast without changing bit representation |
| 218 | `0x463840` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x1000041a, 8), (register, 0x4000, 8)` | Direct function call |
| 219 | `0x463840` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x463840` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x463840` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x463840` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x463840` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x463840` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x463840` | **CAST** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 226 | `0x463848` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 227 | `0x463848` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x463848` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x463848` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x463848` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x463848` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x463848` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x463848` | **COPY** | `(unique, 0x10000352, 8)` | `(ram, 0x9bed40, 8)` | Direct copy/assignment of a value |
| 234 | `0x463860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 235 | `0x463860` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x463860` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x463860` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x463860` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x463860` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x463860` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x463860` | **PTRADD** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x463860` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x463860` | **INT_ADD** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000422, 8), (const, 0x1, 8)` | Integer addition |
| 244 | `0x463860` | **CAST** | `(unique, 0x10000422, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 245 | `0x463860` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000042a, 8)` | Type cast without changing bit representation |
| 246 | `0x463864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000432, 8), (const, 0xd, 4)` | Store value to memory address |
| 247 | `0x463864` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x463864` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x463864` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x463864` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x463864` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x463864` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x463864` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x463864` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x463864` | **CAST** | `(unique, 0x10000432, 8)` | `(unique, 0x10000252, 8)` | Type cast without changing bit representation |
| 256 | `0x463868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x1000043a, 8)` | Store value to memory address |
| 257 | `0x463868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000352, 8)` | Store value to memory address |
| 258 | `0x463868` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x463868` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x463868` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x463868` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x463868` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x463868` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x463868` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x463868` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x463868` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x463868` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x463868` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x463868` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x463868` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x463868` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x463868` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x463868` | **CAST** | `(unique, 0x1000043a, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 274 | `0x46386c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 275 | `0x46386c` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x46386c` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x46386c` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x46386c` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x46386c` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x46386c` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x46386c` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x46386c` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x46386c` | **INT_ADD** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000442, 8), (const, 0x4, 8)` | Integer addition |
| 284 | `0x46386c` | **CAST** | `(unique, 0x10000442, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 285 | `0x46386c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000044a, 8)` | Type cast without changing bit representation |
| 286 | `0x463870` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000452, 8), (register, 0x4000, 8)` | Direct function call |
| 287 | `0x463870` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x463870` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x463870` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x463870` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x463870` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x463870` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x463870` | **CAST** | `(unique, 0x10000452, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 294 | `0x463878` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 295 | `0x463878` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x463878` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x463878` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x463878` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x463878` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x463878` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x463878` | **COPY** | `(unique, 0x1000035a, 8)` | `(ram, 0x9bed68, 8)` | Direct copy/assignment of a value |
| 302 | `0x463890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 303 | `0x463890` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x463890` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x463890` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x463890` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x463890` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x463890` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x463890` | **PTRADD** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x463890` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x463890` | **INT_ADD** | `(unique, 0x10000462, 8)` | `(unique, 0x1000045a, 8), (const, 0x1, 8)` | Integer addition |
| 312 | `0x463890` | **CAST** | `(unique, 0x1000045a, 8)` | `(unique, 0x1000028a, 8)` | Type cast without changing bit representation |
| 313 | `0x463890` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000462, 8)` | Type cast without changing bit representation |
| 314 | `0x463894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8), (const, 0xe, 4)` | Store value to memory address |
| 315 | `0x463894` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x463894` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x463894` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x463894` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x463894` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x463894` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x463894` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x463894` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x463894` | **CAST** | `(unique, 0x1000046a, 8)` | `(unique, 0x100002a2, 8)` | Type cast without changing bit representation |
| 324 | `0x463898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8), (unique, 0x10000472, 8)` | Store value to memory address |
| 325 | `0x463898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000035a, 8)` | Store value to memory address |
| 326 | `0x463898` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x463898` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x463898` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x463898` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x463898` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x463898` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x463898` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x463898` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x463898` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x463898` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x463898` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x463898` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x463898` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0x925f90, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x463898` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x463898` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x463898` | **CAST** | `(unique, 0x10000472, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 342 | `0x46389c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 343 | `0x46389c` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x46389c` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x46389c` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x46389c` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x46389c` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x46389c` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x46389c` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x46389c` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x46389c` | **INT_ADD** | `(unique, 0x10000482, 8)` | `(unique, 0x1000047a, 8), (const, 0x4, 8)` | Integer addition |
| 352 | `0x46389c` | **CAST** | `(unique, 0x1000047a, 8)` | `(unique, 0x100002c2, 8)` | Type cast without changing bit representation |
| 353 | `0x46389c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000482, 8)` | Type cast without changing bit representation |
| 354 | `0x4638a0` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x1000048a, 8), (register, 0x4000, 8)` | Direct function call |
| 355 | `0x4638a0` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4638a0` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4638a0` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4638a0` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4638a0` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4638a0` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4638a0` | **CAST** | `(unique, 0x1000048a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 362 | `0x4638a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x98, 8)` | Direct function call |
| 363 | `0x4638a8` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4638a8` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4638a8` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4638a8` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4638a8` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4638a8` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4638b0` | **CALL** | `` | `(ram, 0x31ac30, 8), (register, 0x4000, 8)` | Direct function call |
| 370 | `0x4638b0` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4638b0` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4638b0` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4638b0` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4638b0` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4638b0` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4638bc` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000492, 8), (unique, 0x1000049a, 8)` | Direct function call |
| 377 | `0x4638bc` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4638bc` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4638bc` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4638bc` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4638bc` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4638bc` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4638bc` | **CAST** | `(unique, 0x10000492, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 384 | `0x4638bc` | **CAST** | `(unique, 0x1000049a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 385 | `0x4638c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 386 | `0x4638c4` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4638c4` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4638c4` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4638c4` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4638c4` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4638c4` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4638f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000ca, 8)` | Store value to memory address |
| 393 | `0x4638f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8), (unique, 0x100004a2, 8)` | Store value to memory address |
| 394 | `0x4638f0` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4638f0` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4638f0` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4638f0` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4638f0` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4638f0` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4638f0` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4638f0` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4638f0` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4638f0` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4638f0` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4638f0` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4638f0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0x463af8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4638f0` | **COPY** | `(unique, 0x100000ca, 8)` | `(const, 0x83b049, 8)` | Direct copy/assignment of a value |
| 408 | `0x4638f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x4638f0` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x4638f0` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x4638f0` | **CAST** | `(unique, 0x100004a2, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 412 | `0x4638f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x100004aa, 8)` | Store value to memory address |
| 413 | `0x4638f4` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4638f4` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4638f4` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4638f4` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4638f4` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4638f4` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4638f4` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4638f4` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4638f4` | **CAST** | `(unique, 0x100004aa, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 422 | `0x4638f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8), (const, 0x0, 4)` | Store value to memory address |
| 423 | `0x4638f8` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4638f8` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4638f8` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4638f8` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4638f8` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4638f8` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4638f8` | **PTRADD** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x4638f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4638f8` | **CAST** | `(unique, 0x100004b2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 432 | `0x4638fc` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100004ba, 8), (register, 0x4000, 8)` | Direct function call |
| 433 | `0x4638fc` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4638fc` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4638fc` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4638fc` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4638fc` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4638fc` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4638fc` | **CAST** | `(unique, 0x100004ba, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 440 | `0x463900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 441 | `0x463900` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x463900` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x463900` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x463900` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x463900` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x463900` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x463900` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x463900` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x463900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031a, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x46390c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0x9bed78, 4), (const, 0xd, 4)` | Signed integer less-than (<) |
| 451 | `0x46390c` | **CBRANCH** | `` | `(ram, 0x46395c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 452 | `0x463920` | **CALL** | `` | `(ram, 0x3277f0, 8), (unique, 0x10000112, 8), (register, 0x4008, 1), (...` | Direct function call |
| 453 | `0x463920` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0x9bed78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 454 | `0x463920` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x463920` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x463920` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x463920` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x463920` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x463920` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x463920` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x463928` | **CALL** | `` | `(ram, 0x32ed30, 8), (unique, 0x1000011a, 8)` | Direct function call |
| 462 | `0x463928` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x463928` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x463928` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x463928` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x463928` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x463928` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x463928` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x463938` | **CALL** | `` | `(ram, 0x31c370, 8), (unique, 0x10000122, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 470 | `0x463938` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x463938` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x463938` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x463938` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x463938` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x463938` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x463938` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x463940` | **CALL** | `` | `(ram, 0x32ed30, 8), (unique, 0x1000012a, 8)` | Direct function call |
| 478 | `0x463940` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x463940` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x463940` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x463940` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x463940` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x463940` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x463940` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x463958` | **CALL** | `` | `(ram, 0x32c0d0, 8), (unique, 0x10000132, 8), (register, 0x4008, 1)` | Direct function call |
| 486 | `0x463958` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 487 | `0x463958` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0x9bed78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 488 | `0x463958` | **INDIRECT** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x463958` | **COPY** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8)` | Direct copy/assignment of a value |
| 490 | `0x463958` | **INDIRECT** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x463958` | **COPY** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8)` | Direct copy/assignment of a value |
| 492 | `0x463958` | **INDIRECT** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x463958` | **COPY** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8)` | Direct copy/assignment of a value |
| 494 | `0x463958` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x463958` | **COPY** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8)` | Direct copy/assignment of a value |
| 496 | `0x463958` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x463958` | **COPY** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4)` | Direct copy/assignment of a value |
| 498 | `0x463958` | **INDIRECT** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x463958` | **COPY** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8)` | Direct copy/assignment of a value |
| 500 | `0x463958` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x463968` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 502 | `0x463968` | **COPY** | `(ram, 0x9becf0, 8)` | `(ram, 0x9becf0, 8)` | Direct copy/assignment of a value |
| 503 | `0x463968` | **COPY** | `(ram, 0x9bed18, 8)` | `(ram, 0x9bed18, 8)` | Direct copy/assignment of a value |
| 504 | `0x463968` | **COPY** | `(ram, 0x9bed40, 8)` | `(ram, 0x9bed40, 8)` | Direct copy/assignment of a value |
| 505 | `0x463968` | **COPY** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8)` | Direct copy/assignment of a value |
| 506 | `0x463968` | **COPY** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4)` | Direct copy/assignment of a value |
| 507 | `0x463968` | **COPY** | `(ram, 0x9bf060, 8)` | `(ram, 0x9bf060, 8)` | Direct copy/assignment of a value |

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
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMVar2 | (register, 0x4000, 8) | ? | — | 52 | 1208 | 1156 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 92 | 1218 | 1126 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 121 | 1228 | 1107 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 148 | 1238 | 1090 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 175 | 1248 | 1073 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 214 | 1255 | 1041 |
| this_00 | (register, 0x4000, 8) | ? | — | 204 | 1308 | 1104 |
| pcVar1 | (unique, 0x10000342, 8) | ? | — | 83 | 1265 | 1182 |
| pcVar1 | (unique, 0x1000034a, 8) | ? | — | 112 | 1266 | 1154 |
| pcVar1 | (unique, 0x10000352, 8) | ? | — | 166 | 1267 | 1101 |
| pcVar1 | (unique, 0x1000035a, 8) | ? | — | 195 | 1268 | 1073 |
| pcVar1 | (unique, 0x10000362, 8) | ? | — | 139 | 1269 | 1130 |
| this | (register, 0x4000, 8) | ? | — | 1200 | 1312 | 112 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | AudioScreen * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 64

## Decompiler AST

Nodes: 1020 | Edges: 1019

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x463768 | — |
| block_1 | BlockNode | B1 | 0x46395c | — |
| block_2 | BlockNode | B2 | 0x463910 | — |
| stmt_0 | StmtNode | call | 0x46378c | 0 |
| expr_1 | ExprNode | None (ram, 0x321420, 8), (unique, 0x1000036a, 8), (unique, 0x100000d2, 8), (c... | — | — |
| stmt_2 | StmtNode | assignment | 0x46378c | 1 |
| expr_3 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x25, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x46378c | 2 |
| expr_5 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x25, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x46378c | 3 |
| expr_7 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x25, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x46378c | 4 |
| expr_9 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x46378c | 5 |
| expr_11 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46378c | 6 |
| expr_13 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x46378c | 7 |
| expr_15 | ExprNode | (unique, 0x100000d2, 8) (const, 0x83b095, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x46378c | 8 |
| expr_17 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x4637a0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033a, 8), (unique, 0x10000372, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4637a0 | 10 |
| expr_21 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4637a0 | 11 |
| expr_23 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4637a0 | 12 |
| expr_25 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4637a0 | 13 |
| expr_27 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4637a0 | 14 |
| expr_29 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4637a0 | 15 |
| expr_31 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4637a0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0x926158, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4637a0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4637a0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4637a0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4637a0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x1000032a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4637a0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_44 | StmtNode | call | 0x4637a4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4637a4 | 23 |
| expr_47 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x34, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4637a4 | 24 |
| expr_49 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x34, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4637a4 | 25 |
| expr_51 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x34, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4637a4 | 26 |
| expr_53 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x34, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4637a4 | 27 |
| expr_55 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x34, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4637a4 | 28 |
| expr_57 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x34, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4637a4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000342, 8) (ram, 0x9becf0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x4637d0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4637d0 | 31 |
| expr_63 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x4b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4637d0 | 32 |
| expr_65 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x4b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4637d0 | 33 |
| expr_67 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x4b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4637d0 | 34 |
| expr_69 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4637d0 | 35 |
| expr_71 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4637d0 | 36 |
| expr_73 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4637d0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4637d0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4637d0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000037a, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4637d0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4637d0 | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000382, 8) | — | — |
| stmt_84 | StmtNode | store | 0x4637d4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0xb, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4637d4 | 43 |
| expr_87 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x4d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4637d4 | 44 |
| expr_89 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x4d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4637d4 | 45 |
| expr_91 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x4d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4637d4 | 46 |
| expr_93 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x4d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4637d4 | 47 |
| expr_95 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x4d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4637d4 | 48 |
| expr_97 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x4d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4637d4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4637d4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000162, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4637d4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000162, 8) | — | — |
| stmt_104 | StmtNode | store | 0x4637d8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x10000392, 8) | — | — |
| stmt_106 | StmtNode | store | 0x4637d8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000342, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4637d8 | 54 |
| expr_109 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x51, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4637d8 | 55 |
| expr_111 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x53, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4637d8 | 56 |
| expr_113 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x51, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4637d8 | 57 |
| expr_115 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x53, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4637d8 | 58 |
| expr_117 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x51, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4637d8 | 59 |
| expr_119 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x53, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4637d8 | 60 |
| expr_121 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x51, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4637d8 | 61 |
| expr_123 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x53, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4637d8 | 62 |
| expr_125 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x51, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4637d8 | 63 |
| expr_127 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x53, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4637d8 | 64 |
| expr_129 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x51, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4637d8 | 65 |
| expr_131 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x53, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4637d8 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0x925f90, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4637d8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4637d8 | 68 |
| expr_137 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4637d8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000392, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_140 | StmtNode | store | 0x4637dc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4637dc | 71 |
| expr_143 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x57, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4637dc | 72 |
| expr_145 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x57, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4637dc | 73 |
| expr_147 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x57, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4637dc | 74 |
| expr_149 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x57, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4637dc | 75 |
| expr_151 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x57, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4637dc | 76 |
| expr_153 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x57, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4637dc | 77 |
| expr_155 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4637dc | 78 |
| expr_157 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4637dc | 79 |
| expr_159 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000039a, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4637dc | 80 |
| expr_161 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000182, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4637dc | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003a2, 8) | — | — |
| stmt_164 | StmtNode | call | 0x4637e0 | 82 |
| expr_165 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x100003aa, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4637e0 | 83 |
| expr_167 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x59, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4637e0 | 84 |
| expr_169 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x59, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4637e0 | 85 |
| expr_171 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x59, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4637e0 | 86 |
| expr_173 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x59, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4637e0 | 87 |
| expr_175 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x59, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4637e0 | 88 |
| expr_177 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x59, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4637e0 | 89 |
| expr_179 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | call | 0x4637e8 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4637e8 | 91 |
| expr_183 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x5c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4637e8 | 92 |
| expr_185 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x5c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4637e8 | 93 |
| expr_187 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x5c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4637e8 | 94 |
| expr_189 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x5c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4637e8 | 95 |
| expr_191 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x5c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4637e8 | 96 |
| expr_193 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x5c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4637e8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000034a, 8) (ram, 0x9bed18, 8) | — | — |
| stmt_196 | StmtNode | store | 0x463800 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x463800 | 99 |
| expr_199 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x68, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x463800 | 100 |
| expr_201 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x68, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x463800 | 101 |
| expr_203 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x68, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x463800 | 102 |
| expr_205 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x68, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x463800 | 103 |
| expr_207 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x68, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x463800 | 104 |
| expr_209 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x68, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x463800 | 105 |
| expr_211 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x463800 | 106 |
| expr_213 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x463800 | 107 |
| expr_215 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003b2, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x463800 | 108 |
| expr_217 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x463800 | 109 |
| expr_219 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003ba, 8) | — | — |
| stmt_220 | StmtNode | store | 0x463804 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0xc, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x463804 | 111 |
| expr_223 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x6a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x463804 | 112 |
| expr_225 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x6a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x463804 | 113 |
| expr_227 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x6a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x463804 | 114 |
| expr_229 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x6a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x463804 | 115 |
| expr_231 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x6a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x463804 | 116 |
| expr_233 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x6a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x463804 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x463804 | 118 |
| expr_237 | ExprNode | (unique, 0x100001b2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x463804 | 119 |
| expr_239 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_240 | StmtNode | store | 0x463808 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ba, 8), (unique, 0x100003ca, 8) | — | — |
| stmt_242 | StmtNode | store | 0x463808 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000034a, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x463808 | 122 |
| expr_245 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x6e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x463808 | 123 |
| expr_247 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x70, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x463808 | 124 |
| expr_249 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x6e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x463808 | 125 |
| expr_251 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x70, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x463808 | 126 |
| expr_253 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x6e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x463808 | 127 |
| expr_255 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x70, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x463808 | 128 |
| expr_257 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x6e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x463808 | 129 |
| expr_259 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x70, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x463808 | 130 |
| expr_261 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x6e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x463808 | 131 |
| expr_263 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x70, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x463808 | 132 |
| expr_265 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x6e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x463808 | 133 |
| expr_267 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x70, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x463808 | 134 |
| expr_269 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0x925f90, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x463808 | 135 |
| expr_271 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x463808 | 136 |
| expr_273 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x463808 | 137 |
| expr_275 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_276 | StmtNode | store | 0x46380c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x46380c | 139 |
| expr_279 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x74, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x46380c | 140 |
| expr_281 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x74, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x46380c | 141 |
| expr_283 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x74, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x46380c | 142 |
| expr_285 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x74, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x46380c | 143 |
| expr_287 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x74, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x46380c | 144 |
| expr_289 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x74, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x46380c | 145 |
| expr_291 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x46380c | 146 |
| expr_293 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x46380c | 147 |
| expr_295 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100003d2, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x46380c | 148 |
| expr_297 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x46380c | 149 |
| expr_299 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003da, 8) | — | — |
| stmt_300 | StmtNode | call | 0x463810 | 150 |
| expr_301 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x100003e2, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x463810 | 151 |
| expr_303 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x76, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x463810 | 152 |
| expr_305 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x76, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x463810 | 153 |
| expr_307 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x76, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x463810 | 154 |
| expr_309 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x76, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x463810 | 155 |
| expr_311 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x76, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x463810 | 156 |
| expr_313 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x76, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x463810 | 157 |
| expr_315 | ExprNode | (unique, 0x100003e2, 8) (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | call | 0x463818 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x463818 | 159 |
| expr_319 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x79, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x463818 | 160 |
| expr_321 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x79, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x463818 | 161 |
| expr_323 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x79, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x463818 | 162 |
| expr_325 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x79, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x463818 | 163 |
| expr_327 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x79, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x463818 | 164 |
| expr_329 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x79, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x463818 | 165 |
| expr_331 | ExprNode | (unique, 0x10000362, 8) (ram, 0x9bf060, 8) | — | — |
| stmt_332 | StmtNode | store | 0x463830 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x463830 | 167 |
| expr_335 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x83, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x463830 | 168 |
| expr_337 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x83, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x463830 | 169 |
| expr_339 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x83, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x463830 | 170 |
| expr_341 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x83, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x463830 | 171 |
| expr_343 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x83, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x463830 | 172 |
| expr_345 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x83, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x463830 | 173 |
| expr_347 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x463830 | 174 |
| expr_349 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x463830 | 175 |
| expr_351 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100003ea, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x463830 | 176 |
| expr_353 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100001ea, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x463830 | 177 |
| expr_355 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003f2, 8) | — | — |
| stmt_356 | StmtNode | store | 0x463834 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fa, 8), (const, 0x21, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x463834 | 179 |
| expr_359 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x85, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x463834 | 180 |
| expr_361 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x85, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x463834 | 181 |
| expr_363 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x85, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x463834 | 182 |
| expr_365 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x85, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x463834 | 183 |
| expr_367 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x85, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x463834 | 184 |
| expr_369 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x85, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x463834 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x463834 | 186 |
| expr_373 | ExprNode | (unique, 0x10000202, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x463834 | 187 |
| expr_375 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x10000202, 8) | — | — |
| stmt_376 | StmtNode | store | 0x463838 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (unique, 0x10000402, 8) | — | — |
| stmt_378 | StmtNode | store | 0x463838 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000362, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x463838 | 190 |
| expr_381 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x89, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x463838 | 191 |
| expr_383 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x8b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x463838 | 192 |
| expr_385 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x89, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x463838 | 193 |
| expr_387 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x8b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x463838 | 194 |
| expr_389 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x89, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x463838 | 195 |
| expr_391 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x8b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x463838 | 196 |
| expr_393 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x89, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x463838 | 197 |
| expr_395 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x8b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x463838 | 198 |
| expr_397 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x89, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x463838 | 199 |
| expr_399 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x8b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x463838 | 200 |
| expr_401 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x89, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x463838 | 201 |
| expr_403 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x8b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x463838 | 202 |
| expr_405 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0x925f90, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x463838 | 203 |
| expr_407 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x463838 | 204 |
| expr_409 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x463838 | 205 |
| expr_411 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_412 | StmtNode | store | 0x46383c | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x46383c | 207 |
| expr_415 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x8f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x46383c | 208 |
| expr_417 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x8f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x46383c | 209 |
| expr_419 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x8f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x46383c | 210 |
| expr_421 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x8f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x46383c | 211 |
| expr_423 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x8f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x46383c | 212 |
| expr_425 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x8f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x46383c | 213 |
| expr_427 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x46383c | 214 |
| expr_429 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x46383c | 215 |
| expr_431 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000040a, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x46383c | 216 |
| expr_433 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x10000222, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x46383c | 217 |
| expr_435 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000412, 8) | — | — |
| stmt_436 | StmtNode | call | 0x463840 | 218 |
| expr_437 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x1000041a, 8), (register, 0x4000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x463840 | 219 |
| expr_439 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x91, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x463840 | 220 |
| expr_441 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x91, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x463840 | 221 |
| expr_443 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x91, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x463840 | 222 |
| expr_445 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x91, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x463840 | 223 |
| expr_447 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x91, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x463840 | 224 |
| expr_449 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x91, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x463840 | 225 |
| expr_451 | ExprNode | (unique, 0x1000041a, 8) (register, 0x4000, 8) | — | — |
| stmt_452 | StmtNode | call | 0x463848 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x463848 | 227 |
| expr_455 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x94, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x463848 | 228 |
| expr_457 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x94, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x463848 | 229 |
| expr_459 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x94, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x463848 | 230 |
| expr_461 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x94, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x463848 | 231 |
| expr_463 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x94, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x463848 | 232 |
| expr_465 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x94, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x463848 | 233 |
| expr_467 | ExprNode | (unique, 0x10000352, 8) (ram, 0x9bed40, 8) | — | — |
| stmt_468 | StmtNode | store | 0x463860 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x463860 | 235 |
| expr_471 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0x9e, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x463860 | 236 |
| expr_473 | ExprNode | (ram, 0x9bed18, 8) (ram, 0x9bed18, 8), (const, 0x9e, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x463860 | 237 |
| expr_475 | ExprNode | (ram, 0x9bed40, 8) (ram, 0x9bed40, 8), (const, 0x9e, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x463860 | 238 |
| expr_477 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x9e, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x463860 | 239 |
| expr_479 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x9e, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x463860 | 240 |
| expr_481 | ExprNode | (ram, 0x9bf060, 8) (ram, 0x9bf060, 8), (const, 0x9e, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x463860 | 241 |
| expr_483 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x463860 | 242 |
| expr_485 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x8, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x463860 | 243 |
| expr_487 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000422, 8), (const, 0x1, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x463860 | 244 |
| expr_489 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x463860 | 245 |
| expr_491 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000042a, 8) | — | — |
| stmt_492 | StmtNode | store | 0x463864 | 246 |
| expr_493 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000432, 8), (const, 0xd, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x463864 | 247 |
| expr_495 | ExprNode | (ram, 0x9becf0, 8) (ram, 0x9becf0, 8), (const, 0xa0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46378c | (ram, 0x321420, 8)((unique, 0x1000036a, 8), (unique, 0x100000d2, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (unique, 0x1000036a, 8), (unique, 0x100000d2, 8... | inferred |
| 1 | 0x46378c | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x25, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x25, 4) | inferred |
| 2 | 0x46378c | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x25, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x25, 4) | inferred |
| 3 | 0x46378c | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x25, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x25, 4) | inferred |
| 4 | 0x46378c | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x25, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x25, 4) | inferred |
| 5 | 0x46378c | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x25, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x25, 4) | inferred |
| 6 | 0x46378c | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x25, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x25, 4) | inferred |
| 7 | 0x46378c | (unique, 0x100000d2, 8) = copy((const, 0x83b095, 8)) | (unique, 0x100000d2, 8) | (const, 0x83b095, 8) | inferred |
| 8 | 0x46378c | (unique, 0x1000036a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000036a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 9 | 0x4637a0 | *((unique, 0x1000033a, 8)) = (unique, 0x10000372, 8) |  | (const, 0x1b1, 4), (unique, 0x1000033a, 8), (unique, 0x10000372, 8) | exact |
| 10 | 0x4637a0 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x32, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x32, 4) | inferred |
| 11 | 0x4637a0 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x32, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x32, 4) | inferred |
| 12 | 0x4637a0 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x32, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x32, 4) | inferred |
| 13 | 0x4637a0 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x32, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x32, 4) | inferred |
| 14 | 0x4637a0 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x32, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x32, 4) | inferred |
| 15 | 0x4637a0 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x32, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x32, 4) | inferred |
| 16 | 0x4637a0 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0x926158, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0x926158, 8) | inferred |
| 17 | 0x4637a0 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4637a0 | (unique, 0x10000312, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4637a0 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4637a0 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4637a0 | (unique, 0x10000372, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x10000372, 8) | (unique, 0x1000010a, 8) | inferred |
| 22 | 0x4637a4 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 23 | 0x4637a4 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x34, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x34, 4) | inferred |
| 24 | 0x4637a4 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x34, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x34, 4) | inferred |
| 25 | 0x4637a4 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x34, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x34, 4) | inferred |
| 26 | 0x4637a4 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x34, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x34, 4) | inferred |
| 27 | 0x4637a4 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x34, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x34, 4) | inferred |
| 28 | 0x4637a4 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x34, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x34, 4) | inferred |
| 29 | 0x4637a4 | (unique, 0x10000342, 8) = copy((ram, 0x9becf0, 8)) | (unique, 0x10000342, 8) | (ram, 0x9becf0, 8) | inferred |
| 30 | 0x4637d0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 31 | 0x4637d0 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x4b, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x4b, 4) | inferred |
| 32 | 0x4637d0 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x4b, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x4b, 4) | inferred |
| 33 | 0x4637d0 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x4b, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x4b, 4) | inferred |
| 34 | 0x4637d0 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x4b, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x4b, 4) | inferred |
| 35 | 0x4637d0 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x4b, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x4b, 4) | inferred |
| 36 | 0x4637d0 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x4b, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x4b, 4) | inferred |
| 37 | 0x4637d0 | (unique, 0x10000142, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 38 | 0x4637d0 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x8, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4637d0 | (unique, 0x10000382, 8) = (unique, 0x1000037a, 8) + (const, 0x1, 8) | (unique, 0x10000382, 8) | (unique, 0x1000037a, 8), (const, 0x1, 8) | exact |
| 40 | 0x4637d0 | (unique, 0x1000037a, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x1000037a, 8) | (unique, 0x1000014a, 8) | inferred |
| 41 | 0x4637d0 | (unique, 0xcb00, 8) = cast((unique, 0x10000382, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000382, 8) | inferred |
| 42 | 0x4637d4 | *((unique, 0x1000038a, 8)) = (const, 0xb, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0xb, 4) | exact |
| 43 | 0x4637d4 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x4d, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x4d, 4) | inferred |
| 44 | 0x4637d4 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x4d, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x4d, 4) | inferred |
| 45 | 0x4637d4 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x4d, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x4d, 4) | inferred |
| 46 | 0x4637d4 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x4d, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x4d, 4) | inferred |
| 47 | 0x4637d4 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x4d, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x4d, 4) | inferred |
| 48 | 0x4637d4 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x4d, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x4d, 4) | inferred |
| 49 | 0x4637d4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 50 | 0x4637d4 | (unique, 0x10000162, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4637d4 | (unique, 0x1000038a, 8) = cast((unique, 0x10000162, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000162, 8) | inferred |
| 52 | 0x4637d8 | *((unique, 0x1000016a, 8)) = (unique, 0x10000392, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x10000392, 8) | exact |
| 53 | 0x4637d8 | *((unique, 0x74100, 8)) = (unique, 0x10000342, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000342, 8) | exact |
| 54 | 0x4637d8 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x51, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x51, 4) | inferred |
| 55 | 0x4637d8 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x53, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x53, 4) | inferred |
| 56 | 0x4637d8 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x51, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x51, 4) | inferred |
| 57 | 0x4637d8 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x53, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x53, 4) | inferred |
| 58 | 0x4637d8 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x51, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x51, 4) | inferred |
| 59 | 0x4637d8 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x53, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x53, 4) | inferred |
| 60 | 0x4637d8 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x51, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x51, 4) | inferred |
| 61 | 0x4637d8 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x53, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x53, 4) | inferred |
| 62 | 0x4637d8 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x51, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x51, 4) | inferred |
| 63 | 0x4637d8 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x53, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x53, 4) | inferred |
| 64 | 0x4637d8 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x51, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x51, 4) | inferred |
| 65 | 0x4637d8 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x53, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x53, 4) | inferred |
| 66 | 0x4637d8 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 67 | 0x4637d8 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4637d8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 69 | 0x4637d8 | (unique, 0x10000392, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x10000392, 8) | (unique, 0x100000e2, 8) | inferred |
| 70 | 0x4637dc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 71 | 0x4637dc | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x57, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x57, 4) | inferred |
| 72 | 0x4637dc | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x57, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x57, 4) | inferred |
| 73 | 0x4637dc | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x57, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x57, 4) | inferred |
| 74 | 0x4637dc | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x57, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x57, 4) | inferred |
| 75 | 0x4637dc | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x57, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x57, 4) | inferred |
| 76 | 0x4637dc | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x57, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x57, 4) | inferred |
| 77 | 0x4637dc | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 78 | 0x4637dc | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4637dc | (unique, 0x100003a2, 8) = (unique, 0x1000039a, 8) + (const, 0x4, 8) | (unique, 0x100003a2, 8) | (unique, 0x1000039a, 8), (const, 0x4, 8) | exact |
| 80 | 0x4637dc | (unique, 0x1000039a, 8) = cast((unique, 0x10000182, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000182, 8) | inferred |
| 81 | 0x4637dc | (unique, 0xcb00, 8) = cast((unique, 0x100003a2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003a2, 8) | inferred |
| 82 | 0x4637e0 | (ram, 0x32c750, 8)((unique, 0x100003aa, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100003aa, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x4637e0 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x59, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x59, 4) | inferred |
| 84 | 0x4637e0 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x59, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x59, 4) | inferred |
| 85 | 0x4637e0 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x59, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x59, 4) | inferred |
| 86 | 0x4637e0 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x59, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x59, 4) | inferred |
| 87 | 0x4637e0 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x59, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x59, 4) | inferred |
| 88 | 0x4637e0 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x59, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x59, 4) | inferred |
| 89 | 0x4637e0 | (unique, 0x100003aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8) | inferred |
| 90 | 0x4637e8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 91 | 0x4637e8 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x5c, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x5c, 4) | inferred |
| 92 | 0x4637e8 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x5c, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x5c, 4) | inferred |
| 93 | 0x4637e8 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x5c, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x5c, 4) | inferred |
| 94 | 0x4637e8 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x5c, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x5c, 4) | inferred |
| 95 | 0x4637e8 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x5c, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x5c, 4) | inferred |
| 96 | 0x4637e8 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x5c, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x5c, 4) | inferred |
| 97 | 0x4637e8 | (unique, 0x1000034a, 8) = copy((ram, 0x9bed18, 8)) | (unique, 0x1000034a, 8) | (ram, 0x9bed18, 8) | inferred |
| 98 | 0x463800 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 99 | 0x463800 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x68, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x68, 4) | inferred |
| 100 | 0x463800 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x68, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x68, 4) | inferred |
| 101 | 0x463800 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x68, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x68, 4) | inferred |
| 102 | 0x463800 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x68, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x68, 4) | inferred |
| 103 | 0x463800 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x68, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x68, 4) | inferred |
| 104 | 0x463800 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x68, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x68, 4) | inferred |
| 105 | 0x463800 | (unique, 0x10000192, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 106 | 0x463800 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x8, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x8, 8) | inferred |
| 107 | 0x463800 | (unique, 0x100003ba, 8) = (unique, 0x100003b2, 8) + (const, 0x1, 8) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (const, 0x1, 8) | exact |
| 108 | 0x463800 | (unique, 0x100003b2, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x100003b2, 8) | (unique, 0x1000019a, 8) | inferred |
| 109 | 0x463800 | (unique, 0xcb00, 8) = cast((unique, 0x100003ba, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003ba, 8) | inferred |
| 110 | 0x463804 | *((unique, 0x100003c2, 8)) = (const, 0xc, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0xc, 4) | exact |
| 111 | 0x463804 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x6a, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x6a, 4) | inferred |
| 112 | 0x463804 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x6a, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x6a, 4) | inferred |
| 113 | 0x463804 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x6a, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x6a, 4) | inferred |
| 114 | 0x463804 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x6a, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x6a, 4) | inferred |
| 115 | 0x463804 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x6a, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x6a, 4) | inferred |
| 116 | 0x463804 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x6a, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x6a, 4) | inferred |
| 117 | 0x463804 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 118 | 0x463804 | (unique, 0x100001b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x463804 | (unique, 0x100003c2, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100001b2, 8) | inferred |
| 120 | 0x463808 | *((unique, 0x100001ba, 8)) = (unique, 0x100003ca, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ba, 8), (unique, 0x100003ca, 8) | exact |
| 121 | 0x463808 | *((unique, 0x74100, 8)) = (unique, 0x1000034a, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000034a, 8) | exact |
| 122 | 0x463808 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x6e, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x6e, 4) | inferred |
| 123 | 0x463808 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x70, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x70, 4) | inferred |
| 124 | 0x463808 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x6e, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x6e, 4) | inferred |
| 125 | 0x463808 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x70, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x70, 4) | inferred |
| 126 | 0x463808 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x6e, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x6e, 4) | inferred |
| 127 | 0x463808 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x70, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x70, 4) | inferred |
| 128 | 0x463808 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x6e, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x6e, 4) | inferred |
| 129 | 0x463808 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x70, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x70, 4) | inferred |
| 130 | 0x463808 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x6e, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x6e, 4) | inferred |
| 131 | 0x463808 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x70, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x70, 4) | inferred |
| 132 | 0x463808 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x6e, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x6e, 4) | inferred |
| 133 | 0x463808 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x70, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x70, 4) | inferred |
| 134 | 0x463808 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 135 | 0x463808 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x463808 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 137 | 0x463808 | (unique, 0x100003ca, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100000ea, 8) | inferred |
| 138 | 0x46380c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 139 | 0x46380c | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x74, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x74, 4) | inferred |
| 140 | 0x46380c | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x74, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x74, 4) | inferred |
| 141 | 0x46380c | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x74, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x74, 4) | inferred |
| 142 | 0x46380c | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x74, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x74, 4) | inferred |
| 143 | 0x46380c | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x74, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x74, 4) | inferred |
| 144 | 0x46380c | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x74, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x74, 4) | inferred |
| 145 | 0x46380c | (unique, 0x100001ca, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 146 | 0x46380c | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 147 | 0x46380c | (unique, 0x100003da, 8) = (unique, 0x100003d2, 8) + (const, 0x4, 8) | (unique, 0x100003da, 8) | (unique, 0x100003d2, 8), (const, 0x4, 8) | exact |
| 148 | 0x46380c | (unique, 0x100003d2, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100001d2, 8) | inferred |
| 149 | 0x46380c | (unique, 0xcb00, 8) = cast((unique, 0x100003da, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003da, 8) | inferred |
| 150 | 0x463810 | (ram, 0x32c750, 8)((unique, 0x100003e2, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100003e2, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x463810 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x76, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x76, 4) | inferred |
| 152 | 0x463810 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x76, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x76, 4) | inferred |
| 153 | 0x463810 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x76, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x76, 4) | inferred |
| 154 | 0x463810 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x76, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x76, 4) | inferred |
| 155 | 0x463810 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x76, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x76, 4) | inferred |
| 156 | 0x463810 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x76, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x76, 4) | inferred |
| 157 | 0x463810 | (unique, 0x100003e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8) | inferred |
| 158 | 0x463818 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 159 | 0x463818 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x79, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x79, 4) | inferred |
| 160 | 0x463818 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x79, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x79, 4) | inferred |
| 161 | 0x463818 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x79, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x79, 4) | inferred |
| 162 | 0x463818 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x79, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x79, 4) | inferred |
| 163 | 0x463818 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x79, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x79, 4) | inferred |
| 164 | 0x463818 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x79, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x79, 4) | inferred |
| 165 | 0x463818 | (unique, 0x10000362, 8) = copy((ram, 0x9bf060, 8)) | (unique, 0x10000362, 8) | (ram, 0x9bf060, 8) | inferred |
| 166 | 0x463830 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 167 | 0x463830 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x83, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x83, 4) | inferred |
| 168 | 0x463830 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x83, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x83, 4) | inferred |
| 169 | 0x463830 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x83, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x83, 4) | inferred |
| 170 | 0x463830 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x83, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x83, 4) | inferred |
| 171 | 0x463830 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x83, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x83, 4) | inferred |
| 172 | 0x463830 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x83, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x83, 4) | inferred |
| 173 | 0x463830 | (unique, 0x100001e2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 174 | 0x463830 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x8, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x8, 8) | inferred |
| 175 | 0x463830 | (unique, 0x100003f2, 8) = (unique, 0x100003ea, 8) + (const, 0x1, 8) | (unique, 0x100003f2, 8) | (unique, 0x100003ea, 8), (const, 0x1, 8) | exact |
| 176 | 0x463830 | (unique, 0x100003ea, 8) = cast((unique, 0x100001ea, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100001ea, 8) | inferred |
| 177 | 0x463830 | (unique, 0xcb00, 8) = cast((unique, 0x100003f2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003f2, 8) | inferred |
| 178 | 0x463834 | *((unique, 0x100003fa, 8)) = (const, 0x21, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fa, 8), (const, 0x21, 4) | exact |
| 179 | 0x463834 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x85, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x85, 4) | inferred |
| 180 | 0x463834 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x85, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x85, 4) | inferred |
| 181 | 0x463834 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x85, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x85, 4) | inferred |
| 182 | 0x463834 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x85, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x85, 4) | inferred |
| 183 | 0x463834 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x85, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x85, 4) | inferred |
| 184 | 0x463834 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x85, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x85, 4) | inferred |
| 185 | 0x463834 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 186 | 0x463834 | (unique, 0x10000202, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x463834 | (unique, 0x100003fa, 8) = cast((unique, 0x10000202, 8)) | (unique, 0x100003fa, 8) | (unique, 0x10000202, 8) | inferred |
| 188 | 0x463838 | *((unique, 0x1000020a, 8)) = (unique, 0x10000402, 8) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (unique, 0x10000402, 8) | exact |
| 189 | 0x463838 | *((unique, 0x74100, 8)) = (unique, 0x10000362, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000362, 8) | exact |
| 190 | 0x463838 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x89, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x89, 4) | inferred |
| 191 | 0x463838 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x8b, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x8b, 4) | inferred |
| 192 | 0x463838 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x89, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x89, 4) | inferred |
| 193 | 0x463838 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x8b, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x8b, 4) | inferred |
| 194 | 0x463838 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x89, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x89, 4) | inferred |
| 195 | 0x463838 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x8b, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x8b, 4) | inferred |
| 196 | 0x463838 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x89, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x89, 4) | inferred |
| 197 | 0x463838 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x8b, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x8b, 4) | inferred |
| 198 | 0x463838 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x89, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x89, 4) | inferred |
| 199 | 0x463838 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x8b, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x8b, 4) | inferred |
| 200 | 0x463838 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x89, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x89, 4) | inferred |
| 201 | 0x463838 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x8b, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x8b, 4) | inferred |
| 202 | 0x463838 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 203 | 0x463838 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x463838 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 205 | 0x463838 | (unique, 0x10000402, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0x10000402, 8) | (unique, 0x100000f2, 8) | inferred |
| 206 | 0x46383c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 207 | 0x46383c | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x8f, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x8f, 4) | inferred |
| 208 | 0x46383c | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x8f, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x8f, 4) | inferred |
| 209 | 0x46383c | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x8f, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x8f, 4) | inferred |
| 210 | 0x46383c | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x8f, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x8f, 4) | inferred |
| 211 | 0x46383c | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x8f, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x8f, 4) | inferred |
| 212 | 0x46383c | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x8f, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x8f, 4) | inferred |
| 213 | 0x46383c | (unique, 0x1000021a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 214 | 0x46383c | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 215 | 0x46383c | (unique, 0x10000412, 8) = (unique, 0x1000040a, 8) + (const, 0x4, 8) | (unique, 0x10000412, 8) | (unique, 0x1000040a, 8), (const, 0x4, 8) | exact |
| 216 | 0x46383c | (unique, 0x1000040a, 8) = cast((unique, 0x10000222, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000222, 8) | inferred |
| 217 | 0x46383c | (unique, 0xcb00, 8) = cast((unique, 0x10000412, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000412, 8) | inferred |
| 218 | 0x463840 | (ram, 0x32c750, 8)((unique, 0x1000041a, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x1000041a, 8), (register, 0x4000, 8) | inferred |
| 219 | 0x463840 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x91, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x91, 4) | inferred |
| 220 | 0x463840 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x91, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x91, 4) | inferred |
| 221 | 0x463840 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x91, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x91, 4) | inferred |
| 222 | 0x463840 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x91, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x91, 4) | inferred |
| 223 | 0x463840 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x91, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x91, 4) | inferred |
| 224 | 0x463840 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x91, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x91, 4) | inferred |
| 225 | 0x463840 | (unique, 0x1000041a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000041a, 8) | (register, 0x4000, 8) | inferred |
| 226 | 0x463848 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 227 | 0x463848 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x94, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x94, 4) | inferred |
| 228 | 0x463848 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x94, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x94, 4) | inferred |
| 229 | 0x463848 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x94, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x94, 4) | inferred |
| 230 | 0x463848 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x94, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x94, 4) | inferred |
| 231 | 0x463848 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x94, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x94, 4) | inferred |
| 232 | 0x463848 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x94, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x94, 4) | inferred |
| 233 | 0x463848 | (unique, 0x10000352, 8) = copy((ram, 0x9bed40, 8)) | (unique, 0x10000352, 8) | (ram, 0x9bed40, 8) | inferred |
| 234 | 0x463860 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 235 | 0x463860 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x9e, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x9e, 4) | inferred |
| 236 | 0x463860 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x9e, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x9e, 4) | inferred |
| 237 | 0x463860 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x9e, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x9e, 4) | inferred |
| 238 | 0x463860 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x9e, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x9e, 4) | inferred |
| 239 | 0x463860 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x9e, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x9e, 4) | inferred |
| 240 | 0x463860 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x9e, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x9e, 4) | inferred |
| 241 | 0x463860 | (unique, 0x10000232, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 242 | 0x463860 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 243 | 0x463860 | (unique, 0x1000042a, 8) = (unique, 0x10000422, 8) + (const, 0x1, 8) | (unique, 0x1000042a, 8) | (unique, 0x10000422, 8), (const, 0x1, 8) | exact |
| 244 | 0x463860 | (unique, 0x10000422, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000023a, 8) | inferred |
| 245 | 0x463860 | (unique, 0xcb00, 8) = cast((unique, 0x1000042a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000042a, 8) | inferred |
| 246 | 0x463864 | *((unique, 0x10000432, 8)) = (const, 0xd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000432, 8), (const, 0xd, 4) | exact |
| 247 | 0x463864 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xa0, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xa0, 4) | inferred |
| 248 | 0x463864 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xa0, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xa0, 4) | inferred |
| 249 | 0x463864 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xa0, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xa0, 4) | inferred |
| 250 | 0x463864 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xa0, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xa0, 4) | inferred |
| 251 | 0x463864 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xa0, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xa0, 4) | inferred |
| 252 | 0x463864 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xa0, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xa0, 4) | inferred |
| 253 | 0x463864 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 254 | 0x463864 | (unique, 0x10000252, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x463864 | (unique, 0x10000432, 8) = cast((unique, 0x10000252, 8)) | (unique, 0x10000432, 8) | (unique, 0x10000252, 8) | inferred |
| 256 | 0x463868 | *((unique, 0x1000025a, 8)) = (unique, 0x1000043a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (unique, 0x1000043a, 8) | exact |
| 257 | 0x463868 | *((unique, 0x74100, 8)) = (unique, 0x10000352, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000352, 8) | exact |
| 258 | 0x463868 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xa4, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xa4, 4) | inferred |
| 259 | 0x463868 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xa6, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xa6, 4) | inferred |
| 260 | 0x463868 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xa4, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xa4, 4) | inferred |
| 261 | 0x463868 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xa6, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xa6, 4) | inferred |
| 262 | 0x463868 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xa4, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xa4, 4) | inferred |
| 263 | 0x463868 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xa6, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xa6, 4) | inferred |
| 264 | 0x463868 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xa4, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xa4, 4) | inferred |
| 265 | 0x463868 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xa6, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xa6, 4) | inferred |
| 266 | 0x463868 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xa4, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xa4, 4) | inferred |
| 267 | 0x463868 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xa6, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xa6, 4) | inferred |
| 268 | 0x463868 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xa4, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xa4, 4) | inferred |
| 269 | 0x463868 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xa6, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xa6, 4) | inferred |
| 270 | 0x463868 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 271 | 0x463868 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x463868 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 273 | 0x463868 | (unique, 0x1000043a, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x1000043a, 8) | (unique, 0x100000fa, 8) | inferred |
| 274 | 0x46386c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 275 | 0x46386c | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xaa, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xaa, 4) | inferred |
| 276 | 0x46386c | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xaa, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xaa, 4) | inferred |
| 277 | 0x46386c | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xaa, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xaa, 4) | inferred |
| 278 | 0x46386c | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xaa, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xaa, 4) | inferred |
| 279 | 0x46386c | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xaa, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xaa, 4) | inferred |
| 280 | 0x46386c | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xaa, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xaa, 4) | inferred |
| 281 | 0x46386c | (unique, 0x1000026a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 282 | 0x46386c | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 283 | 0x46386c | (unique, 0x1000044a, 8) = (unique, 0x10000442, 8) + (const, 0x4, 8) | (unique, 0x1000044a, 8) | (unique, 0x10000442, 8), (const, 0x4, 8) | exact |
| 284 | 0x46386c | (unique, 0x10000442, 8) = cast((unique, 0x10000272, 8)) | (unique, 0x10000442, 8) | (unique, 0x10000272, 8) | inferred |
| 285 | 0x46386c | (unique, 0xcb00, 8) = cast((unique, 0x1000044a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000044a, 8) | inferred |
| 286 | 0x463870 | (ram, 0x32c750, 8)((unique, 0x10000452, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000452, 8), (register, 0x4000, 8) | inferred |
| 287 | 0x463870 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xac, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xac, 4) | inferred |
| 288 | 0x463870 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xac, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xac, 4) | inferred |
| 289 | 0x463870 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xac, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xac, 4) | inferred |
| 290 | 0x463870 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xac, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xac, 4) | inferred |
| 291 | 0x463870 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xac, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xac, 4) | inferred |
| 292 | 0x463870 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xac, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xac, 4) | inferred |
| 293 | 0x463870 | (unique, 0x10000452, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000452, 8) | (register, 0x4000, 8) | inferred |
| 294 | 0x463878 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 295 | 0x463878 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xaf, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xaf, 4) | inferred |
| 296 | 0x463878 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xaf, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xaf, 4) | inferred |
| 297 | 0x463878 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xaf, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xaf, 4) | inferred |
| 298 | 0x463878 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xaf, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xaf, 4) | inferred |
| 299 | 0x463878 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xaf, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xaf, 4) | inferred |
| 300 | 0x463878 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xaf, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xaf, 4) | inferred |
| 301 | 0x463878 | (unique, 0x1000035a, 8) = copy((ram, 0x9bed68, 8)) | (unique, 0x1000035a, 8) | (ram, 0x9bed68, 8) | inferred |
| 302 | 0x463890 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 303 | 0x463890 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xbb, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xbb, 4) | inferred |
| 304 | 0x463890 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xbb, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xbb, 4) | inferred |
| 305 | 0x463890 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xbb, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xbb, 4) | inferred |
| 306 | 0x463890 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xbb, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xbb, 4) | inferred |
| 307 | 0x463890 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xbb, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xbb, 4) | inferred |
| 308 | 0x463890 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xbb, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xbb, 4) | inferred |
| 309 | 0x463890 | (unique, 0x10000282, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 310 | 0x463890 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x8, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0x8, 8) | inferred |
| 311 | 0x463890 | (unique, 0x10000462, 8) = (unique, 0x1000045a, 8) + (const, 0x1, 8) | (unique, 0x10000462, 8) | (unique, 0x1000045a, 8), (const, 0x1, 8) | exact |
| 312 | 0x463890 | (unique, 0x1000045a, 8) = cast((unique, 0x1000028a, 8)) | (unique, 0x1000045a, 8) | (unique, 0x1000028a, 8) | inferred |
| 313 | 0x463890 | (unique, 0xcb00, 8) = cast((unique, 0x10000462, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000462, 8) | inferred |
| 314 | 0x463894 | *((unique, 0x1000046a, 8)) = (const, 0xe, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046a, 8), (const, 0xe, 4) | exact |
| 315 | 0x463894 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xbd, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xbd, 4) | inferred |
| 316 | 0x463894 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xbd, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xbd, 4) | inferred |
| 317 | 0x463894 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xbd, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xbd, 4) | inferred |
| 318 | 0x463894 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xbd, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xbd, 4) | inferred |
| 319 | 0x463894 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xbd, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xbd, 4) | inferred |
| 320 | 0x463894 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xbd, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xbd, 4) | inferred |
| 321 | 0x463894 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 322 | 0x463894 | (unique, 0x100002a2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x463894 | (unique, 0x1000046a, 8) = cast((unique, 0x100002a2, 8)) | (unique, 0x1000046a, 8) | (unique, 0x100002a2, 8) | inferred |
| 324 | 0x463898 | *((unique, 0x100002aa, 8)) = (unique, 0x10000472, 8) |  | (const, 0x1b1, 4), (unique, 0x100002aa, 8), (unique, 0x10000472, 8) | exact |
| 325 | 0x463898 | *((unique, 0x74100, 8)) = (unique, 0x1000035a, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000035a, 8) | exact |
| 326 | 0x463898 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xc1, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xc1, 4) | inferred |
| 327 | 0x463898 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xc3, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xc3, 4) | inferred |
| 328 | 0x463898 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xc1, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xc1, 4) | inferred |
| 329 | 0x463898 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xc3, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xc3, 4) | inferred |
| 330 | 0x463898 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xc1, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xc1, 4) | inferred |
| 331 | 0x463898 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xc3, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xc3, 4) | inferred |
| 332 | 0x463898 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xc1, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xc1, 4) | inferred |
| 333 | 0x463898 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xc3, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xc3, 4) | inferred |
| 334 | 0x463898 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xc1, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xc1, 4) | inferred |
| 335 | 0x463898 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xc3, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xc3, 4) | inferred |
| 336 | 0x463898 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xc1, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xc1, 4) | inferred |
| 337 | 0x463898 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xc3, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xc3, 4) | inferred |
| 338 | 0x463898 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0x925f90, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0x925f90, 8) | inferred |
| 339 | 0x463898 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x463898 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 341 | 0x463898 | (unique, 0x10000472, 8) = cast((unique, 0x10000102, 8)) | (unique, 0x10000472, 8) | (unique, 0x10000102, 8) | inferred |
| 342 | 0x46389c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 343 | 0x46389c | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xc7, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xc7, 4) | inferred |
| 344 | 0x46389c | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xc7, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xc7, 4) | inferred |
| 345 | 0x46389c | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xc7, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xc7, 4) | inferred |
| 346 | 0x46389c | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xc7, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xc7, 4) | inferred |
| 347 | 0x46389c | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xc7, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xc7, 4) | inferred |
| 348 | 0x46389c | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xc7, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xc7, 4) | inferred |
| 349 | 0x46389c | (unique, 0x100002ba, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 350 | 0x46389c | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 351 | 0x46389c | (unique, 0x10000482, 8) = (unique, 0x1000047a, 8) + (const, 0x4, 8) | (unique, 0x10000482, 8) | (unique, 0x1000047a, 8), (const, 0x4, 8) | exact |
| 352 | 0x46389c | (unique, 0x1000047a, 8) = cast((unique, 0x100002c2, 8)) | (unique, 0x1000047a, 8) | (unique, 0x100002c2, 8) | inferred |
| 353 | 0x46389c | (unique, 0xcb00, 8) = cast((unique, 0x10000482, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000482, 8) | inferred |
| 354 | 0x4638a0 | (ram, 0x32c750, 8)((unique, 0x1000048a, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x1000048a, 8), (register, 0x4000, 8) | inferred |
| 355 | 0x4638a0 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xc9, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xc9, 4) | inferred |
| 356 | 0x4638a0 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xc9, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xc9, 4) | inferred |
| 357 | 0x4638a0 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xc9, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xc9, 4) | inferred |
| 358 | 0x4638a0 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xc9, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xc9, 4) | inferred |
| 359 | 0x4638a0 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xc9, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xc9, 4) | inferred |
| 360 | 0x4638a0 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xc9, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xc9, 4) | inferred |
| 361 | 0x4638a0 | (unique, 0x1000048a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000048a, 8) | (register, 0x4000, 8) | inferred |
| 362 | 0x4638a8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x98, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x98, 8) | inferred |
| 363 | 0x4638a8 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xcc, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xcc, 4) | inferred |
| 364 | 0x4638a8 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xcc, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xcc, 4) | inferred |
| 365 | 0x4638a8 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xcc, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xcc, 4) | inferred |
| 366 | 0x4638a8 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xcc, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xcc, 4) | inferred |
| 367 | 0x4638a8 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xcc, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xcc, 4) | inferred |
| 368 | 0x4638a8 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xcc, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xcc, 4) | inferred |
| 369 | 0x4638b0 | (ram, 0x31ac30, 8)((register, 0x4000, 8)) |  | (ram, 0x31ac30, 8), (register, 0x4000, 8) | inferred |
| 370 | 0x4638b0 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xcf, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xcf, 4) | inferred |
| 371 | 0x4638b0 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xcf, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xcf, 4) | inferred |
| 372 | 0x4638b0 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xcf, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xcf, 4) | inferred |
| 373 | 0x4638b0 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xcf, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xcf, 4) | inferred |
| 374 | 0x4638b0 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xcf, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xcf, 4) | inferred |
| 375 | 0x4638b0 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xcf, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xcf, 4) | inferred |
| 376 | 0x4638bc | (ram, 0x32c750, 8)((unique, 0x10000492, 8), (unique, 0x1000049a, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000492, 8), (unique, 0x1000049a, 8) | inferred |
| 377 | 0x4638bc | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xd3, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xd3, 4) | inferred |
| 378 | 0x4638bc | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xd3, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xd3, 4) | inferred |
| 379 | 0x4638bc | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xd3, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xd3, 4) | inferred |
| 380 | 0x4638bc | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xd3, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xd3, 4) | inferred |
| 381 | 0x4638bc | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xd3, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xd3, 4) | inferred |
| 382 | 0x4638bc | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xd3, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xd3, 4) | inferred |
| 383 | 0x4638bc | (unique, 0x10000492, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000492, 8) | (register, 0x4000, 8) | inferred |
| 384 | 0x4638bc | (unique, 0x1000049a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000049a, 8) | (register, 0x4000, 8) | inferred |
| 385 | 0x4638c4 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 386 | 0x4638c4 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xd6, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xd6, 4) | inferred |
| 387 | 0x4638c4 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xd6, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xd6, 4) | inferred |
| 388 | 0x4638c4 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xd6, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xd6, 4) | inferred |
| 389 | 0x4638c4 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xd6, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xd6, 4) | inferred |
| 390 | 0x4638c4 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xd6, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xd6, 4) | inferred |
| 391 | 0x4638c4 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xd6, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xd6, 4) | inferred |
| 392 | 0x4638f0 | *((unique, 0xef00, 8)) = (unique, 0x100000ca, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000ca, 8) | exact |
| 393 | 0x4638f0 | *((unique, 0x100002e2, 8)) = (unique, 0x100004a2, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e2, 8), (unique, 0x100004a2, 8) | exact |
| 394 | 0x4638f0 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xf2, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xf2, 4) | inferred |
| 395 | 0x4638f0 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xf4, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xf4, 4) | inferred |
| 396 | 0x4638f0 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xf2, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xf2, 4) | inferred |
| 397 | 0x4638f0 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xf4, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xf4, 4) | inferred |
| 398 | 0x4638f0 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xf2, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xf2, 4) | inferred |
| 399 | 0x4638f0 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xf4, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xf4, 4) | inferred |
| 400 | 0x4638f0 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xf2, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xf2, 4) | inferred |
| 401 | 0x4638f0 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xf4, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xf4, 4) | inferred |
| 402 | 0x4638f0 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xf2, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xf2, 4) | inferred |
| 403 | 0x4638f0 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xf4, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xf4, 4) | inferred |
| 404 | 0x4638f0 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xf2, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xf2, 4) | inferred |
| 405 | 0x4638f0 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xf4, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xf4, 4) | inferred |
| 406 | 0x4638f0 | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0x463af8, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0x463af8, 8) | inferred |
| 407 | 0x4638f0 | (unique, 0x100000ca, 8) = copy((const, 0x83b049, 8)) | (unique, 0x100000ca, 8) | (const, 0x83b049, 8) | inferred |
| 408 | 0x4638f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 409 | 0x4638f0 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 410 | 0x4638f0 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 411 | 0x4638f0 | (unique, 0x100004a2, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x100004a2, 8) | (unique, 0x100000c2, 8) | inferred |
| 412 | 0x4638f4 | *((unique, 0x100002ea, 8)) = (unique, 0x100004aa, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x100004aa, 8) | exact |
| 413 | 0x4638f4 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xf6, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xf6, 4) | inferred |
| 414 | 0x4638f4 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xf6, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xf6, 4) | inferred |
| 415 | 0x4638f4 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xf6, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xf6, 4) | inferred |
| 416 | 0x4638f4 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xf6, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xf6, 4) | inferred |
| 417 | 0x4638f4 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xf6, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xf6, 4) | inferred |
| 418 | 0x4638f4 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xf6, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xf6, 4) | inferred |
| 419 | 0x4638f4 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 420 | 0x4638f4 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 421 | 0x4638f4 | (unique, 0x100004aa, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x100004aa, 8) | (unique, 0x100000da, 8) | inferred |
| 422 | 0x4638f8 | *((unique, 0x100004b2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b2, 8), (const, 0x0, 4) | exact |
| 423 | 0x4638f8 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xf9, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xf9, 4) | inferred |
| 424 | 0x4638f8 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xf9, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xf9, 4) | inferred |
| 425 | 0x4638f8 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xf9, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xf9, 4) | inferred |
| 426 | 0x4638f8 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xf9, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xf9, 4) | inferred |
| 427 | 0x4638f8 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xf9, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xf9, 4) | inferred |
| 428 | 0x4638f8 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xf9, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xf9, 4) | inferred |
| 429 | 0x4638f8 | (unique, 0x100002f2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 430 | 0x4638f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f2, 8), (const, 0x8, 8) | inferred |
| 431 | 0x4638f8 | (unique, 0x100004b2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004b2, 8) | (unique, 0xc000, 8) | inferred |
| 432 | 0x4638fc | (ram, 0x32c750, 8)((unique, 0x100004ba, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100004ba, 8), (register, 0x4000, 8) | inferred |
| 433 | 0x4638fc | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xfb, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xfb, 4) | inferred |
| 434 | 0x4638fc | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xfb, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xfb, 4) | inferred |
| 435 | 0x4638fc | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xfb, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xfb, 4) | inferred |
| 436 | 0x4638fc | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xfb, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xfb, 4) | inferred |
| 437 | 0x4638fc | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xfb, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xfb, 4) | inferred |
| 438 | 0x4638fc | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xfb, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xfb, 4) | inferred |
| 439 | 0x4638fc | (unique, 0x100004ba, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ba, 8) | (register, 0x4000, 8) | inferred |
| 440 | 0x463900 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 441 | 0x463900 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0xfe, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0xfe, 4) | inferred |
| 442 | 0x463900 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0xfe, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0xfe, 4) | inferred |
| 443 | 0x463900 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0xfe, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0xfe, 4) | inferred |
| 444 | 0x463900 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xfe, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xfe, 4) | inferred |
| 445 | 0x463900 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xfe, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xfe, 4) | inferred |
| 446 | 0x463900 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0xfe, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0xfe, 4) | inferred |
| 447 | 0x463900 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 448 | 0x463900 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 449 | 0x463900 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031a, 8), (const, 0x44, 8) | inferred |
| 450 | 0x46390c | (unique, 0x2800, 1) = int_sless((ram, 0x9bed78, 4), (const, 0xd, 4)) | (unique, 0x2800, 1) | (ram, 0x9bed78, 4), (const, 0xd, 4) | inferred |
| 451 | 0x46390c | if ((unique, 0x2800, 1)) goto (ram, 0x46395c, 1) |  | (ram, 0x46395c, 1), (unique, 0x2800, 1) | inferred |
| 452 | 0x463920 | (ram, 0x3277f0, 8)((unique, 0x10000112, 8), (register, 0x4008, 1), (const, 0x0, 1)) |  | (ram, 0x3277f0, 8), (unique, 0x10000112, 8), (register, 0x4008, 1),... | inferred |
| 453 | 0x463920 | (register, 0x4008, 1) = subpiece((ram, 0x9bed78, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (ram, 0x9bed78, 4), (const, 0x0, 4) | inferred |
| 454 | 0x463920 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x117, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x117, 4) | inferred |
| 455 | 0x463920 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x117, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x117, 4) | inferred |
| 456 | 0x463920 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x117, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x117, 4) | inferred |
| 457 | 0x463920 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x117, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x117, 4) | inferred |
| 458 | 0x463920 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x117, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x117, 4) | inferred |
| 459 | 0x463920 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x117, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x117, 4) | inferred |
| 460 | 0x463920 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 461 | 0x463928 | (ram, 0x32ed30, 8)((unique, 0x1000011a, 8)) |  | (ram, 0x32ed30, 8), (unique, 0x1000011a, 8) | inferred |
| 462 | 0x463928 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x11a, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x11a, 4) | inferred |
| 463 | 0x463928 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x11a, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x11a, 4) | inferred |
| 464 | 0x463928 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x11a, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x11a, 4) | inferred |
| 465 | 0x463928 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x11a, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x11a, 4) | inferred |
| 466 | 0x463928 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x11a, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x11a, 4) | inferred |
| 467 | 0x463928 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x11a, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x11a, 4) | inferred |
| 468 | 0x463928 | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 469 | 0x463938 | (ram, 0x31c370, 8)((unique, 0x10000122, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c370, 8), (unique, 0x10000122, 8), (const, 0x0, 8), (cons... | inferred |
| 470 | 0x463938 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x120, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x120, 4) | inferred |
| 471 | 0x463938 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x120, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x120, 4) | inferred |
| 472 | 0x463938 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x120, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x120, 4) | inferred |
| 473 | 0x463938 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x120, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x120, 4) | inferred |
| 474 | 0x463938 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x120, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x120, 4) | inferred |
| 475 | 0x463938 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x120, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x120, 4) | inferred |
| 476 | 0x463938 | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 477 | 0x463940 | (ram, 0x32ed30, 8)((unique, 0x1000012a, 8)) |  | (ram, 0x32ed30, 8), (unique, 0x1000012a, 8) | inferred |
| 478 | 0x463940 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x123, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x123, 4) | inferred |
| 479 | 0x463940 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x123, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x123, 4) | inferred |
| 480 | 0x463940 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x123, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x123, 4) | inferred |
| 481 | 0x463940 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x123, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x123, 4) | inferred |
| 482 | 0x463940 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x123, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x123, 4) | inferred |
| 483 | 0x463940 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x123, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x123, 4) | inferred |
| 484 | 0x463940 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 485 | 0x463958 | (ram, 0x32c0d0, 8)((unique, 0x10000132, 8), (register, 0x4008, 1)) |  | (ram, 0x32c0d0, 8), (unique, 0x10000132, 8), (register, 0x4008, 1) | inferred |
| 486 | 0x463958 | return  |  | (const, 0x0, 8) | inferred |
| 487 | 0x463958 | (register, 0x4008, 1) = subpiece((ram, 0x9bed78, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (ram, 0x9bed78, 4), (const, 0x0, 4) | inferred |
| 488 | 0x463958 | (ram, 0x9becf0, 8) = indirect((ram, 0x9becf0, 8), (const, 0x13b, 4)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8), (const, 0x13b, 4) | inferred |
| 489 | 0x463958 | (ram, 0x9becf0, 8) = copy((ram, 0x9becf0, 8)) | (ram, 0x9becf0, 8) | (ram, 0x9becf0, 8) | inferred |
| 490 | 0x463958 | (ram, 0x9bed18, 8) = indirect((ram, 0x9bed18, 8), (const, 0x13b, 4)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8), (const, 0x13b, 4) | inferred |
| 491 | 0x463958 | (ram, 0x9bed18, 8) = copy((ram, 0x9bed18, 8)) | (ram, 0x9bed18, 8) | (ram, 0x9bed18, 8) | inferred |
| 492 | 0x463958 | (ram, 0x9bed40, 8) = indirect((ram, 0x9bed40, 8), (const, 0x13b, 4)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8), (const, 0x13b, 4) | inferred |
| 493 | 0x463958 | (ram, 0x9bed40, 8) = copy((ram, 0x9bed40, 8)) | (ram, 0x9bed40, 8) | (ram, 0x9bed40, 8) | inferred |
| 494 | 0x463958 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x13b, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x13b, 4) | inferred |
| 495 | 0x463958 | (ram, 0x9bed68, 8) = copy((ram, 0x9bed68, 8)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8) | inferred |
| 496 | 0x463958 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x13b, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x13b, 4) | inferred |
| 497 | 0x463958 | (ram, 0x9bed78, 4) = copy((ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4) | inferred |
| 498 | 0x463958 | (ram, 0x9bf060, 8) = indirect((ram, 0x9bf060, 8), (const, 0x13b, 4)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8), (const, 0x13b, 4) | inferred |
| 499 | 0x463958 | (ram, 0x9bf060, 8) = copy((ram, 0x9bf060, 8)) | (ram, 0x9bf060, 8) | (ram, 0x9bf060, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x463768\n0x46390c"]
    BB1["Block 1\n0x46395c\n0x463968"]
    BB2["Block 2\n0x463910\n0x463958"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463768 | 0x46390c | 0 | 2 |
| 1 | 0x46395c | 0x463968 | 1 | 0 |
| 2 | 0x463910 | 0x463958 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x463768\n0x46390f"]
    BB1["Block 1\n0x463910\n0x46395b"]
    BB2["Block 2\n0x46395c\n0x46396b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x463768 | 0x46390f | 106 |
| 1 | 0x463910 | 0x46395b | 19 |
| 2 | 0x46395c | 0x46396b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | AudioScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x1000033a, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000038a, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100003c2, 8) |
| global_write | addr: (unique, 0x100001ba, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100003fa, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000432, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |

## Call Graph

```mermaid
flowchart LR
    AudioScreen["AudioScreen"]
    AudioScreen_caller["AudioScreen"]
    AudioScreen_caller --> AudioScreen
    CharSelectScreen_callee["CharSelectScreen"]
    AudioScreen -->|"call"| CharSelectScreen_callee
    operator_new_callee["operator.new"]
    AudioScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    AudioScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    AudioScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    AudioScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    AudioScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    AudioScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    AudioScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    AudioScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    AudioScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    AudioScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    AudioScreen -->|"call"| operator_new_callee
    RadioSelection_callee["RadioSelection"]
    AudioScreen -->|"call"| RadioSelection_callee
    AddItem_callee["AddItem"]
    AudioScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    AudioScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    AudioScreen -->|"call"| AddItem_callee
    StartRadio_callee["StartRadio"]
    AudioScreen -->|"call"| StartRadio_callee
    Service_callee["Service"]
    AudioScreen -->|"call"| Service_callee
    StopRadio_callee["StopRadio"]
    AudioScreen -->|"call"| StopRadio_callee
    Service_callee["Service"]
    AudioScreen -->|"call"| Service_callee
    RetuneRadio_callee["RetuneRadio"]
    AudioScreen -->|"call"| RetuneRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AudioScreen` | `AudioScreen` | `0x31d8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x46378c` | No | Yes | CharSelectScreen |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4637a4` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4637e0` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4637e8` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x463810` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x463818` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x463840` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x463848` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x463870` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x463878` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4638a0` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4638a8` | No | Yes | operator.new |
| `RadioSelection` | `AudioScreen::RadioSelection` | `0x31ac30` | `0x4638b0` | No | Yes | RadioSelection |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4638bc` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4638c4` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4638fc` | No | Yes | AddItem |
| `StartRadio` | `CAudioEngine` | `0x3277f0` | `0x463920` | No | Yes | StartRadio |
| `Service` | `CAudioEngine` | `0x32ed30` | `0x463928` | No | Yes | Service |
| `StopRadio` | `CAudioEngine` | `0x31c370` | `0x463938` | No | Yes | StopRadio |
| `Service` | `CAudioEngine` | `0x32ed30` | `0x463940` | No | Yes | Service |
| `RetuneRadio` | `CAudioEngine` | `0x32c0d0` | `0x463958` | No | Yes | RetuneRadio |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd08` | — | — | DATA | No | Yes |
| `0x31d8bc` | AudioScreen::AudioScreen | AudioScreen | COMPUTED_CALL | Yes | Yes |
| `0x86ecf8` | — | — | INDIRECTION | No | Yes |
| `0x8a8828` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | AudioScreen::AudioScreen | AudioScreen | WRITE | Yes | Yes |

## Class Context: `AudioScreen`

```mermaid
classDiagram
    class AudioScreen {
        CharSelectScreen super_CharSelectScreen
        AudioScreen()
        AudioScreen()
        OnRestoreDefaults()
        virtual ~AudioScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926148`
