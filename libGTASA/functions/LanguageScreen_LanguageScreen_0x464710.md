# Function: `LanguageScreen`

> **Qualified Name:** `LanguageScreen::LanguageScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464710` |
| **Signature** | `void LanguageScreen(LanguageScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `LanguageScreen` |
| **Class** | `LanguageScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 121 |
| **Body Range** | `0x464710` .. `0x4648f3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3296
DWARF DIE: 2dc71c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LanguageScreen(LanguageScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x464710
 * Qualified namespace: LanguageScreen
 * Class / struct (namespace): LanguageScreen
 * Signature: void LanguageScreen(LanguageScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * TYPE: LanguageScreen * | LanguageScreen
 * TYPE: MenuSelection * | MenuSelection
 */

/* MobileMenu.cpp:3296
   DWARF DIE: 2dc71c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LanguageScreen(LanguageScreen * this) */

void __thiscall LanguageScreen::LanguageScreen(LanguageScreen *this)

{
  MenuSelection *pMVar1;
  
  CharSelectScreen::CharSelectScreen(&this->super_CharSelectScreen,"FEH_LAN",true);
  (this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__SelectScreen_00926268;
  pMVar1 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar1->tag = "FEL_ENG";
  pMVar1[1]._vptr_MenuSelection = (_func_int **)English;
  pMVar1->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  *(undefined4 *)&pMVar1[1].tag = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar1);
  if (ForceGermanBuild == false) {
    pMVar1 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
    pMVar1->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
    pMVar1->tag = "FEL_FRE";
    pMVar1[1]._vptr_MenuSelection = (_func_int **)French;
    *(undefined4 *)&pMVar1[1].tag = 0;
    SelectScreen::AddItem((SelectScreen *)this,pMVar1);
    pMVar1 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
    pMVar1->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
    pMVar1->tag = "FEL_ITA";
    pMVar1[1]._vptr_MenuSelection = (_func_int **)Italian;
    *(undefined4 *)&pMVar1[1].tag = 0;
    SelectScreen::AddItem((SelectScreen *)this,pMVar1);
  }
  pMVar1 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar1->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  pMVar1->tag = "FEL_GER";
  pMVar1[1]._vptr_MenuSelection = (_func_int **)German;
  *(undefined4 *)&pMVar1[1].tag = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar1);
  if (ForceGermanBuild != false) {
    return;
  }
  pMVar1 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar1->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  pMVar1->tag = "FEL_SPA";
  pMVar1[1]._vptr_MenuSelection = (_func_int **)Spanish;
  *(undefined4 *)&pMVar1[1].tag = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar1);
  pMVar1 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar1->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  pMVar1->tag = "FEL_JPN";
  pMVar1[1]._vptr_MenuSelection = (_func_int **)Japenese;
  *(undefined4 *)&pMVar1[1].tag = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar1);
  pMVar1 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar1->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  pMVar1->tag = "FEL_RUS";
  pMVar1[1]._vptr_MenuSelection = (_func_int **)Russian;
  *(undefined4 *)&pMVar1[1].tag = 0;
  SelectScreen::AddItem((SelectScreen *)this,pMVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x464730` | **CALL** | `` | `(ram, 0x321420, 8), (unique, 0x100002b1, 8), (unique, 0x100000c1, 8),...` | Direct function call |
| 1 | `0x464730` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x464730` | **COPY** | `(unique, 0x100000c1, 8)` | `(const, 0x83b125, 8)` | Direct copy/assignment of a value |
| 3 | `0x464730` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x464744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x100002b9, 8)` | Store value to memory address |
| 5 | `0x464744` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x464744` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0x926268, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x464744` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x464744` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x464744` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x464744` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x464744` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 12 | `0x464748` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 13 | `0x464748` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x464774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000c9, 8)` | Store value to memory address |
| 15 | `0x464774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x100002c1, 8)` | Store value to memory address |
| 16 | `0x464774` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x464774` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x464774` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x4648f4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x464774` | **COPY** | `(unique, 0x100000c9, 8)` | `(const, 0x83b12d, 8)` | Direct copy/assignment of a value |
| 20 | `0x464774` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x464774` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x464774` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x464774` | **CAST** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 24 | `0x464778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x100002c9, 8)` | Store value to memory address |
| 25 | `0x464778` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x464778` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x464778` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x464778` | **CAST** | `(unique, 0x100002c9, 8)` | `(unique, 0x10000101, 8)` | Type cast without changing bit representation |
| 29 | `0x46477c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x46477c` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x46477c` | **PTRADD** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x46477c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000169, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x46477c` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 34 | `0x464780` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100002d9, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x464780` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x464780` | **CAST** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x464790` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xe2d634, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x464790` | **CBRANCH** | `` | `(ram, 0x4647fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x464798` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 40 | `0x464798` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4647b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (unique, 0x100002e1, 8)` | Store value to memory address |
| 42 | `0x4647b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000d9, 8)` | Store value to memory address |
| 43 | `0x4647b8` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4647b8` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4647b8` | **COPY** | `(unique, 0x100000d9, 8)` | `(const, 0x83b13d, 8)` | Direct copy/assignment of a value |
| 46 | `0x4647b8` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4647b8` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4647b8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4647b8` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 50 | `0x4647bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x100002e9, 8)` | Store value to memory address |
| 51 | `0x4647bc` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4647bc` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0x464958, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4647bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4647bc` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4647bc` | **CAST** | `(unique, 0x100002e9, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 56 | `0x4647c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x4647c0` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4647c0` | **PTRADD** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4647c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000199, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4647c0` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 61 | `0x4647c4` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100002f9, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x4647c4` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4647c4` | **CAST** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x4647cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 65 | `0x4647cc` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4647ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (unique, 0x10000301, 8)` | Store value to memory address |
| 67 | `0x4647ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e1, 8)` | Store value to memory address |
| 68 | `0x4647ec` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4647ec` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4647ec` | **COPY** | `(unique, 0x100000e1, 8)` | `(const, 0x83b145, 8)` | Direct copy/assignment of a value |
| 71 | `0x4647ec` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4647ec` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4647ec` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4647ec` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 75 | `0x4647f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x10000309, 8)` | Store value to memory address |
| 76 | `0x4647f0` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4647f0` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0x46498c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4647f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4647f0` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4647f0` | **CAST** | `(unique, 0x10000309, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 81 | `0x4647f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x4647f4` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4647f4` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4647f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4647f4` | **CAST** | `(unique, 0x10000311, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 86 | `0x4647f8` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000319, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x4647f8` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4647f8` | **CAST** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 89 | `0x4647fc` | **MULTIEQUAL** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (ram, 0xe2d634, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x464800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 91 | `0x464800` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x464820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (unique, 0x10000321, 8)` | Store value to memory address |
| 93 | `0x464820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e9, 8)` | Store value to memory address |
| 94 | `0x464820` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x464820` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x464820` | **COPY** | `(unique, 0x100000e9, 8)` | `(const, 0x83b14d, 8)` | Direct copy/assignment of a value |
| 97 | `0x464820` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x464820` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x464820` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x464820` | **CAST** | `(unique, 0x10000321, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 101 | `0x464824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (unique, 0x10000329, 8)` | Store value to memory address |
| 102 | `0x464824` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x464824` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0x4649c0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x464824` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x464824` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x464824` | **CAST** | `(unique, 0x10000329, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 107 | `0x464828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x464828` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x464828` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x464828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x464828` | **CAST** | `(unique, 0x10000331, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 112 | `0x46482c` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000339, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x46482c` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x46482c` | **CAST** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 115 | `0x464834` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe2d634, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 116 | `0x464834` | **CBRANCH** | `` | `(ram, 0x464848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 117 | `0x464844` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 118 | `0x464844` | **COPY** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1)` | Direct copy/assignment of a value |
| 119 | `0x46484c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 120 | `0x46484c` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x464870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x10000341, 8)` | Store value to memory address |
| 122 | `0x464870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000f1, 8)` | Store value to memory address |
| 123 | `0x464870` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x464870` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x464870` | **COPY** | `(unique, 0x100000f1, 8)` | `(const, 0x83b155, 8)` | Direct copy/assignment of a value |
| 126 | `0x464870` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x464870` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x464870` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x464870` | **CAST** | `(unique, 0x10000341, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 130 | `0x464874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x10000349, 8)` | Store value to memory address |
| 131 | `0x464874` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x464874` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0x4649f4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x464874` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x464874` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x464874` | **CAST** | `(unique, 0x10000349, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 136 | `0x464878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000351, 8), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x464878` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x464878` | **PTRADD** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x464878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000229, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x464878` | **CAST** | `(unique, 0x10000351, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 141 | `0x46487c` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000359, 8), (register, 0x4000, 8)` | Direct function call |
| 142 | `0x46487c` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x46487c` | **CAST** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 144 | `0x464884` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 145 | `0x464884` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4648a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x10000361, 8)` | Store value to memory address |
| 147 | `0x4648a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000d1, 8)` | Store value to memory address |
| 148 | `0x4648a4` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4648a4` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4648a4` | **COPY** | `(unique, 0x100000d1, 8)` | `(const, 0x83b135, 8)` | Direct copy/assignment of a value |
| 151 | `0x4648a4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4648a4` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4648a4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4648a4` | **CAST** | `(unique, 0x10000361, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 155 | `0x4648a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x10000369, 8)` | Store value to memory address |
| 156 | `0x4648a8` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4648a8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0x464924, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4648a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x4648a8` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4648a8` | **CAST** | `(unique, 0x10000369, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 161 | `0x4648ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000371, 8), (const, 0x0, 4)` | Store value to memory address |
| 162 | `0x4648ac` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4648ac` | **PTRADD** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x4648ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000259, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4648ac` | **CAST** | `(unique, 0x10000371, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 166 | `0x4648b0` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000379, 8), (register, 0x4000, 8)` | Direct function call |
| 167 | `0x4648b0` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4648b0` | **CAST** | `(unique, 0x10000379, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 169 | `0x4648b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 170 | `0x4648b8` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4648d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000269, 8), (unique, 0x10000381, 8)` | Store value to memory address |
| 172 | `0x4648d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000f9, 8)` | Store value to memory address |
| 173 | `0x4648d0` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4648d0` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4648d0` | **COPY** | `(unique, 0x100000f9, 8)` | `(const, 0x83b15d, 8)` | Direct copy/assignment of a value |
| 176 | `0x4648d0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4648d0` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4648d0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4648d0` | **CAST** | `(unique, 0x10000381, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 180 | `0x4648d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x10000389, 8)` | Store value to memory address |
| 181 | `0x4648d4` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4648d4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0x464a28, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4648d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x4648d4` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4648d4` | **CAST** | `(unique, 0x10000389, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 186 | `0x4648d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000391, 8), (const, 0x0, 4)` | Store value to memory address |
| 187 | `0x4648d8` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4648d8` | **PTRADD** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x4648d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000289, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4648d8` | **CAST** | `(unique, 0x10000391, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 191 | `0x4648f0` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000399, 8), (register, 0x4000, 8)` | Direct function call |
| 192 | `0x4648f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 193 | `0x4648f0` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4648f0` | **COPY** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1)` | Direct copy/assignment of a value |
| 195 | `0x4648f0` | **CAST** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 709 | 784 | 75 |
| pMVar1 | (register, 0x4000, 8) | ? | — | 51 | 714 | 663 |
| pMVar1 | (register, 0x4000, 8) | ? | — | 99 | 720 | 621 |
| pMVar1 | (register, 0x4000, 8) | ? | — | 129 | 726 | 597 |
| pMVar1 | (register, 0x4000, 8) | ? | — | 159 | 732 | 573 |
| pMVar1 | (register, 0x4000, 8) | ? | — | 215 | 738 | 523 |
| pMVar1 | (register, 0x4000, 8) | ? | — | 252 | 744 | 492 |
| pMVar1 | (register, 0x4000, 8) | ? | — | 282 | 750 | 468 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | LanguageScreen * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 51

## Decompiler AST

Nodes: 398 | Edges: 397

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x464710 | — |
| block_1 | BlockNode | B1 | 0x464794 | — |
| block_2 | BlockNode | B2 | 0x4647fc | — |
| block_3 | BlockNode | B3 | 0x464848 | — |
| block_4 | BlockNode | B4 | 0x464838 | — |
| stmt_0 | StmtNode | call | 0x464730 | 0 |
| expr_1 | ExprNode | None (ram, 0x321420, 8), (unique, 0x100002b1, 8), (unique, 0x100000c1, 8), (c... | — | — |
| stmt_2 | StmtNode | assignment | 0x464730 | 1 |
| expr_3 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x464730 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c1, 8) (const, 0x83b125, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x464730 | 3 |
| expr_7 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | store | 0x464744 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x100002b9, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x464744 | 5 |
| expr_11 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x464744 | 6 |
| expr_13 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0x926268, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x464744 | 7 |
| expr_15 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x464744 | 8 |
| expr_17 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x464744 | 9 |
| expr_19 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x464744 | 10 |
| expr_21 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x464744 | 11 |
| expr_23 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x10000139, 8) | — | — |
| stmt_24 | StmtNode | call | 0x464748 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x464748 | 13 |
| expr_27 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | store | 0x464774 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_30 | StmtNode | store | 0x464774 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x100002c1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x464774 | 16 |
| expr_33 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x4f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x464774 | 17 |
| expr_35 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x51, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x464774 | 18 |
| expr_37 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x4648f4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x464774 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c9, 8) (const, 0x83b12d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x464774 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x464774 | 21 |
| expr_43 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x464774 | 22 |
| expr_45 | ExprNode | (unique, 0x10000159, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x464774 | 23 |
| expr_47 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000089, 8) | — | — |
| stmt_48 | StmtNode | store | 0x464778 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x100002c9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x464778 | 25 |
| expr_51 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x464778 | 26 |
| expr_53 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x464778 | 27 |
| expr_55 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x464778 | 28 |
| expr_57 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x10000101, 8) | — | — |
| stmt_58 | StmtNode | store | 0x46477c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46477c | 30 |
| expr_61 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x56, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x46477c | 31 |
| expr_63 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x46477c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000169, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x46477c | 33 |
| expr_67 | ExprNode | (unique, 0x100002d1, 8) (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | call | 0x464780 | 34 |
| expr_69 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x100002d9, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x464780 | 35 |
| expr_71 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x58, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x464780 | 36 |
| expr_73 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x464790 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (ram, 0xe2d634, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x464790 | 38 |
| expr_77 | ExprNode | None (ram, 0x4647fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | call | 0x464798 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x464798 | 40 |
| expr_81 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x63, 4) | — | — |
| stmt_82 | StmtNode | store | 0x4647b8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (unique, 0x100002e1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x4647b8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4647b8 | 43 |
| expr_87 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x75, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4647b8 | 44 |
| expr_89 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x77, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4647b8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d9, 8) (const, 0x83b13d, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4647b8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4647b8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4647b8 | 48 |
| expr_97 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4647b8 | 49 |
| expr_99 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000109, 8) | — | — |
| stmt_100 | StmtNode | store | 0x4647bc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x100002e9, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4647bc | 51 |
| expr_103 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x79, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4647bc | 52 |
| expr_105 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0x464958, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4647bc | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4647bc | 54 |
| expr_109 | ExprNode | (unique, 0x10000191, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4647bc | 55 |
| expr_111 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x10000099, 8) | — | — |
| stmt_112 | StmtNode | store | 0x4647c0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4647c0 | 57 |
| expr_115 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x7c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4647c0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4647c0 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000199, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4647c0 | 60 |
| expr_121 | ExprNode | (unique, 0x100002f1, 8) (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | call | 0x4647c4 | 61 |
| expr_123 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x100002f9, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4647c4 | 62 |
| expr_125 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x7e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4647c4 | 63 |
| expr_127 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | call | 0x4647cc | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4647cc | 65 |
| expr_131 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x81, 4) | — | — |
| stmt_132 | StmtNode | store | 0x4647ec | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (unique, 0x10000301, 8) | — | — |
| stmt_134 | StmtNode | store | 0x4647ec | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4647ec | 68 |
| expr_137 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x93, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4647ec | 69 |
| expr_139 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x95, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4647ec | 70 |
| expr_141 | ExprNode | (unique, 0x100000e1, 8) (const, 0x83b145, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4647ec | 71 |
| expr_143 | ExprNode | (unique, 0x10000111, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4647ec | 72 |
| expr_145 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4647ec | 73 |
| expr_147 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4647ec | 74 |
| expr_149 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000111, 8) | — | — |
| stmt_150 | StmtNode | store | 0x4647f0 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x10000309, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4647f0 | 76 |
| expr_153 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x97, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4647f0 | 77 |
| expr_155 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0x46498c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4647f0 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4647f0 | 79 |
| expr_159 | ExprNode | (unique, 0x100001c1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4647f0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000309, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_162 | StmtNode | store | 0x4647f4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4647f4 | 82 |
| expr_165 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x9a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4647f4 | 83 |
| expr_167 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4647f4 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c9, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4647f4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000311, 8) (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | call | 0x4647f8 | 86 |
| expr_173 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000319, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4647f8 | 87 |
| expr_175 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x9c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4647f8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000319, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4647fc | 89 |
| expr_179 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (ram, 0xe2d634, 1) | — | — |
| stmt_180 | StmtNode | call | 0x464800 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x464800 | 91 |
| expr_183 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x9f, 4) | — | — |
| stmt_184 | StmtNode | store | 0x464820 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (unique, 0x10000321, 8) | — | — |
| stmt_186 | StmtNode | store | 0x464820 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e9, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x464820 | 94 |
| expr_189 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0xb1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x464820 | 95 |
| expr_191 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0xb3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x464820 | 96 |
| expr_193 | ExprNode | (unique, 0x100000e9, 8) (const, 0x83b14d, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x464820 | 97 |
| expr_195 | ExprNode | (unique, 0x10000119, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x464820 | 98 |
| expr_197 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x464820 | 99 |
| expr_199 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x464820 | 100 |
| expr_201 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000119, 8) | — | — |
| stmt_202 | StmtNode | store | 0x464824 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f1, 8), (unique, 0x10000329, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x464824 | 102 |
| expr_205 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0xb5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x464824 | 103 |
| expr_207 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0x4649c0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x464824 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x464824 | 105 |
| expr_211 | ExprNode | (unique, 0x100001f1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x464824 | 106 |
| expr_213 | ExprNode | (unique, 0x10000329, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_214 | StmtNode | store | 0x464828 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x464828 | 108 |
| expr_217 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0xb8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x464828 | 109 |
| expr_219 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x464828 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f9, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x464828 | 111 |
| expr_223 | ExprNode | (unique, 0x10000331, 8) (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | call | 0x46482c | 112 |
| expr_225 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000339, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x46482c | 113 |
| expr_227 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0xba, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x46482c | 114 |
| expr_229 | ExprNode | (unique, 0x10000339, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x464834 | 115 |
| expr_231 | ExprNode | (unique, 0x31500, 1) (ram, 0xe2d634, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x464834 | 116 |
| expr_233 | ExprNode | None (ram, 0x464848, 1), (unique, 0x31500, 1) | — | — |
| stmt_234 | StmtNode | return | 0x464844 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x464844 | 118 |
| expr_237 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1) | — | — |
| stmt_238 | StmtNode | call | 0x46484c | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x46484c | 120 |
| expr_241 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0xd7, 4) | — | — |
| stmt_242 | StmtNode | store | 0x464870 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x10000341, 8) | — | — |
| stmt_244 | StmtNode | store | 0x464870 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000f1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x464870 | 123 |
| expr_247 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0xf0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x464870 | 124 |
| expr_249 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0xf2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x464870 | 125 |
| expr_251 | ExprNode | (unique, 0x100000f1, 8) (const, 0x83b155, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x464870 | 126 |
| expr_253 | ExprNode | (unique, 0x10000121, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x464870 | 127 |
| expr_255 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x464870 | 128 |
| expr_257 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x464870 | 129 |
| expr_259 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000121, 8) | — | — |
| stmt_260 | StmtNode | store | 0x464874 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x10000349, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x464874 | 131 |
| expr_263 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0xf4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x464874 | 132 |
| expr_265 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0x4649f4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x464874 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x464874 | 134 |
| expr_269 | ExprNode | (unique, 0x10000221, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x464874 | 135 |
| expr_271 | ExprNode | (unique, 0x10000349, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_272 | StmtNode | store | 0x464878 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000351, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x464878 | 137 |
| expr_275 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0xf7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x464878 | 138 |
| expr_277 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x464878 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000229, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x464878 | 140 |
| expr_281 | ExprNode | (unique, 0x10000351, 8) (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | call | 0x46487c | 141 |
| expr_283 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000359, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x46487c | 142 |
| expr_285 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0xf9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x46487c | 143 |
| expr_287 | ExprNode | (unique, 0x10000359, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | call | 0x464884 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x464884 | 145 |
| expr_291 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0xfc, 4) | — | — |
| stmt_292 | StmtNode | store | 0x4648a4 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x10000361, 8) | — | — |
| stmt_294 | StmtNode | store | 0x4648a4 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4648a4 | 148 |
| expr_297 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x10e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4648a4 | 149 |
| expr_299 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x110, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4648a4 | 150 |
| expr_301 | ExprNode | (unique, 0x100000d1, 8) (const, 0x83b135, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4648a4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4648a4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4648a4 | 153 |
| expr_307 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4648a4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000129, 8) | — | — |
| stmt_310 | StmtNode | store | 0x4648a8 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x10000369, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4648a8 | 156 |
| expr_313 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x112, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4648a8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0x464924, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4648a8 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4648a8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000251, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4648a8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000091, 8) | — | — |
| stmt_322 | StmtNode | store | 0x4648ac | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000371, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4648ac | 162 |
| expr_325 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x115, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4648ac | 163 |
| expr_327 | ExprNode | (unique, 0x10000259, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4648ac | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000259, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4648ac | 165 |
| expr_331 | ExprNode | (unique, 0x10000371, 8) (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | call | 0x4648b0 | 166 |
| expr_333 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000379, 8), (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4648b0 | 167 |
| expr_335 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x117, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4648b0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000379, 8) (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | call | 0x4648b8 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4648b8 | 170 |
| expr_341 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x11a, 4) | — | — |
| stmt_342 | StmtNode | store | 0x4648d0 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000269, 8), (unique, 0x10000381, 8) | — | — |
| stmt_344 | StmtNode | store | 0x4648d0 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000f9, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4648d0 | 173 |
| expr_347 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x12a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4648d0 | 174 |
| expr_349 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x12c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4648d0 | 175 |
| expr_351 | ExprNode | (unique, 0x100000f9, 8) (const, 0x83b15d, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4648d0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000131, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4648d0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4648d0 | 178 |
| expr_357 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4648d0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000131, 8) | — | — |
| stmt_360 | StmtNode | store | 0x4648d4 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x10000389, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4648d4 | 181 |
| expr_363 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x12e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4648d4 | 182 |
| expr_365 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0x464a28, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4648d4 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4648d4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000281, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4648d4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000389, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_372 | StmtNode | store | 0x4648d8 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000391, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4648d8 | 187 |
| expr_375 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x131, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4648d8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000289, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4648d8 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000289, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4648d8 | 190 |
| expr_381 | ExprNode | (unique, 0x10000391, 8) (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | call | 0x4648f0 | 191 |
| expr_383 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000399, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | return | 0x4648f0 | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4648f0 | 193 |
| expr_387 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x147, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4648f0 | 194 |
| expr_389 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x4648f0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000399, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x464730 | (ram, 0x321420, 8)((unique, 0x100002b1, 8), (unique, 0x100000c1, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (unique, 0x100002b1, 8), (unique, 0x100000c1, 8... | inferred |
| 1 | 0x464730 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x24, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x24, 4) | inferred |
| 2 | 0x464730 | (unique, 0x100000c1, 8) = copy((const, 0x83b125, 8)) | (unique, 0x100000c1, 8) | (const, 0x83b125, 8) | inferred |
| 3 | 0x464730 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x464744 | *((unique, 0x100002a9, 8)) = (unique, 0x100002b9, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x100002b9, 8) | exact |
| 5 | 0x464744 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x31, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x31, 4) | inferred |
| 6 | 0x464744 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0x926268, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0x926268, 8) | inferred |
| 7 | 0x464744 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x464744 | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 9 | 0x464744 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 10 | 0x464744 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 11 | 0x464744 | (unique, 0x100002b9, 8) = cast((unique, 0x10000139, 8)) | (unique, 0x100002b9, 8) | (unique, 0x10000139, 8) | inferred |
| 12 | 0x464748 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 13 | 0x464748 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x33, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x33, 4) | inferred |
| 14 | 0x464774 | *((unique, 0xef00, 8)) = (unique, 0x100000c9, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000c9, 8) | exact |
| 15 | 0x464774 | *((unique, 0x10000159, 8)) = (unique, 0x100002c1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x100002c1, 8) | exact |
| 16 | 0x464774 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x4f, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x4f, 4) | inferred |
| 17 | 0x464774 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x51, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x51, 4) | inferred |
| 18 | 0x464774 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x4648f4, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x4648f4, 8) | inferred |
| 19 | 0x464774 | (unique, 0x100000c9, 8) = copy((const, 0x83b12d, 8)) | (unique, 0x100000c9, 8) | (const, 0x83b12d, 8) | inferred |
| 20 | 0x464774 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x464774 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x464774 | (unique, 0x10000159, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 23 | 0x464774 | (unique, 0x100002c1, 8) = cast((unique, 0x10000089, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000089, 8) | inferred |
| 24 | 0x464778 | *((unique, 0x10000161, 8)) = (unique, 0x100002c9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (unique, 0x100002c9, 8) | exact |
| 25 | 0x464778 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x53, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x53, 4) | inferred |
| 26 | 0x464778 | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 27 | 0x464778 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x464778 | (unique, 0x100002c9, 8) = cast((unique, 0x10000101, 8)) | (unique, 0x100002c9, 8) | (unique, 0x10000101, 8) | inferred |
| 29 | 0x46477c | *((unique, 0x100002d1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x0, 4) | exact |
| 30 | 0x46477c | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x56, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x56, 4) | inferred |
| 31 | 0x46477c | (unique, 0x10000169, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 32 | 0x46477c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000169, 8), (const, 0x8, 8) | inferred |
| 33 | 0x46477c | (unique, 0x100002d1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002d1, 8) | (unique, 0xc000, 8) | inferred |
| 34 | 0x464780 | (ram, 0x32c750, 8)((unique, 0x100002d9, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100002d9, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x464780 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x58, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x58, 4) | inferred |
| 36 | 0x464780 | (unique, 0x100002d9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x464790 | (unique, 0x31300, 1) = int_equal((ram, 0xe2d634, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xe2d634, 1), (const, 0x0, 1) | inferred |
| 38 | 0x464790 | if ((unique, 0x31300, 1)) goto (ram, 0x4647fc, 1) |  | (ram, 0x4647fc, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x464798 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 40 | 0x464798 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x63, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x63, 4) | inferred |
| 41 | 0x4647b8 | *((unique, 0x10000179, 8)) = (unique, 0x100002e1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (unique, 0x100002e1, 8) | exact |
| 42 | 0x4647b8 | *((unique, 0x74100, 8)) = (unique, 0x100000d9, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000d9, 8) | exact |
| 43 | 0x4647b8 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x75, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x75, 4) | inferred |
| 44 | 0x4647b8 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x77, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x77, 4) | inferred |
| 45 | 0x4647b8 | (unique, 0x100000d9, 8) = copy((const, 0x83b13d, 8)) | (unique, 0x100000d9, 8) | (const, 0x83b13d, 8) | inferred |
| 46 | 0x4647b8 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 47 | 0x4647b8 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4647b8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 49 | 0x4647b8 | (unique, 0x100002e1, 8) = cast((unique, 0x10000109, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000109, 8) | inferred |
| 50 | 0x4647bc | *((unique, 0x10000191, 8)) = (unique, 0x100002e9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x100002e9, 8) | exact |
| 51 | 0x4647bc | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x79, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x79, 4) | inferred |
| 52 | 0x4647bc | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0x464958, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0x464958, 8) | inferred |
| 53 | 0x4647bc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 54 | 0x4647bc | (unique, 0x10000191, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4647bc | (unique, 0x100002e9, 8) = cast((unique, 0x10000099, 8)) | (unique, 0x100002e9, 8) | (unique, 0x10000099, 8) | inferred |
| 56 | 0x4647c0 | *((unique, 0x100002f1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 4) | exact |
| 57 | 0x4647c0 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x7c, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x7c, 4) | inferred |
| 58 | 0x4647c0 | (unique, 0x10000199, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 59 | 0x4647c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000199, 8), (const, 0x8, 8) | inferred |
| 60 | 0x4647c0 | (unique, 0x100002f1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002f1, 8) | (unique, 0xc000, 8) | inferred |
| 61 | 0x4647c4 | (ram, 0x32c750, 8)((unique, 0x100002f9, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100002f9, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x4647c4 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x7e, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x7e, 4) | inferred |
| 63 | 0x4647c4 | (unique, 0x100002f9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x4647cc | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 65 | 0x4647cc | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x81, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x81, 4) | inferred |
| 66 | 0x4647ec | *((unique, 0x100001a9, 8)) = (unique, 0x10000301, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (unique, 0x10000301, 8) | exact |
| 67 | 0x4647ec | *((unique, 0x74100, 8)) = (unique, 0x100000e1, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e1, 8) | exact |
| 68 | 0x4647ec | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x93, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x93, 4) | inferred |
| 69 | 0x4647ec | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x95, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x95, 4) | inferred |
| 70 | 0x4647ec | (unique, 0x100000e1, 8) = copy((const, 0x83b145, 8)) | (unique, 0x100000e1, 8) | (const, 0x83b145, 8) | inferred |
| 71 | 0x4647ec | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 72 | 0x4647ec | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4647ec | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4647ec | (unique, 0x10000301, 8) = cast((unique, 0x10000111, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000111, 8) | inferred |
| 75 | 0x4647f0 | *((unique, 0x100001c1, 8)) = (unique, 0x10000309, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x10000309, 8) | exact |
| 76 | 0x4647f0 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x97, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x97, 4) | inferred |
| 77 | 0x4647f0 | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0x46498c, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0x46498c, 8) | inferred |
| 78 | 0x4647f0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 79 | 0x4647f0 | (unique, 0x100001c1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4647f0 | (unique, 0x10000309, 8) = cast((unique, 0x100000a1, 8)) | (unique, 0x10000309, 8) | (unique, 0x100000a1, 8) | inferred |
| 81 | 0x4647f4 | *((unique, 0x10000311, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0x0, 4) | exact |
| 82 | 0x4647f4 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x9a, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x9a, 4) | inferred |
| 83 | 0x4647f4 | (unique, 0x100001c9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 84 | 0x4647f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c9, 8), (const, 0x8, 8) | inferred |
| 85 | 0x4647f4 | (unique, 0x10000311, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000311, 8) | (unique, 0xc000, 8) | inferred |
| 86 | 0x4647f8 | (ram, 0x32c750, 8)((unique, 0x10000319, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000319, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x4647f8 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x9c, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x9c, 4) | inferred |
| 88 | 0x4647f8 | (unique, 0x10000319, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x4647fc | (ram, 0xe2d634, 1) = phi((ram, 0xe2d634, 1), (ram, 0xe2d634, 1)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (ram, 0xe2d634, 1) | inferred |
| 90 | 0x464800 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 91 | 0x464800 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x9f, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x9f, 4) | inferred |
| 92 | 0x464820 | *((unique, 0x100001d9, 8)) = (unique, 0x10000321, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (unique, 0x10000321, 8) | exact |
| 93 | 0x464820 | *((unique, 0x74100, 8)) = (unique, 0x100000e9, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e9, 8) | exact |
| 94 | 0x464820 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0xb1, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0xb1, 4) | inferred |
| 95 | 0x464820 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0xb3, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0xb3, 4) | inferred |
| 96 | 0x464820 | (unique, 0x100000e9, 8) = copy((const, 0x83b14d, 8)) | (unique, 0x100000e9, 8) | (const, 0x83b14d, 8) | inferred |
| 97 | 0x464820 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 98 | 0x464820 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x464820 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 100 | 0x464820 | (unique, 0x10000321, 8) = cast((unique, 0x10000119, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000119, 8) | inferred |
| 101 | 0x464824 | *((unique, 0x100001f1, 8)) = (unique, 0x10000329, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f1, 8), (unique, 0x10000329, 8) | exact |
| 102 | 0x464824 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0xb5, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0xb5, 4) | inferred |
| 103 | 0x464824 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0x4649c0, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0x4649c0, 8) | inferred |
| 104 | 0x464824 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 105 | 0x464824 | (unique, 0x100001f1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 106 | 0x464824 | (unique, 0x10000329, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0x10000329, 8) | (unique, 0x100000a9, 8) | inferred |
| 107 | 0x464828 | *((unique, 0x10000331, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x0, 4) | exact |
| 108 | 0x464828 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0xb8, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0xb8, 4) | inferred |
| 109 | 0x464828 | (unique, 0x100001f9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 110 | 0x464828 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f9, 8), (const, 0x8, 8) | inferred |
| 111 | 0x464828 | (unique, 0x10000331, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000331, 8) | (unique, 0xc000, 8) | inferred |
| 112 | 0x46482c | (ram, 0x32c750, 8)((unique, 0x10000339, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000339, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x46482c | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0xba, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0xba, 4) | inferred |
| 114 | 0x46482c | (unique, 0x10000339, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x464834 | (unique, 0x31500, 1) = int_notequal((ram, 0xe2d634, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xe2d634, 1), (const, 0x0, 1) | inferred |
| 116 | 0x464834 | if ((unique, 0x31500, 1)) goto (ram, 0x464848, 1) |  | (ram, 0x464848, 1), (unique, 0x31500, 1) | inferred |
| 117 | 0x464844 | return  |  | (const, 0x0, 8) | inferred |
| 118 | 0x464844 | (ram, 0xe2d634, 1) = copy((ram, 0xe2d634, 1)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1) | inferred |
| 119 | 0x46484c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 120 | 0x46484c | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0xd7, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0xd7, 4) | inferred |
| 121 | 0x464870 | *((unique, 0x10000209, 8)) = (unique, 0x10000341, 8) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x10000341, 8) | exact |
| 122 | 0x464870 | *((unique, 0x74100, 8)) = (unique, 0x100000f1, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000f1, 8) | exact |
| 123 | 0x464870 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0xf0, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0xf0, 4) | inferred |
| 124 | 0x464870 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0xf2, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0xf2, 4) | inferred |
| 125 | 0x464870 | (unique, 0x100000f1, 8) = copy((const, 0x83b155, 8)) | (unique, 0x100000f1, 8) | (const, 0x83b155, 8) | inferred |
| 126 | 0x464870 | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 127 | 0x464870 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x464870 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 129 | 0x464870 | (unique, 0x10000341, 8) = cast((unique, 0x10000121, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000121, 8) | inferred |
| 130 | 0x464874 | *((unique, 0x10000221, 8)) = (unique, 0x10000349, 8) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x10000349, 8) | exact |
| 131 | 0x464874 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0xf4, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0xf4, 4) | inferred |
| 132 | 0x464874 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0x4649f4, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0x4649f4, 8) | inferred |
| 133 | 0x464874 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 134 | 0x464874 | (unique, 0x10000221, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 135 | 0x464874 | (unique, 0x10000349, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0x10000349, 8) | (unique, 0x100000b1, 8) | inferred |
| 136 | 0x464878 | *((unique, 0x10000351, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000351, 8), (const, 0x0, 4) | exact |
| 137 | 0x464878 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0xf7, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0xf7, 4) | inferred |
| 138 | 0x464878 | (unique, 0x10000229, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 139 | 0x464878 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000229, 8), (const, 0x8, 8) | inferred |
| 140 | 0x464878 | (unique, 0x10000351, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000351, 8) | (unique, 0xc000, 8) | inferred |
| 141 | 0x46487c | (ram, 0x32c750, 8)((unique, 0x10000359, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000359, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x46487c | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0xf9, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0xf9, 4) | inferred |
| 143 | 0x46487c | (unique, 0x10000359, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000359, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x464884 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 145 | 0x464884 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0xfc, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0xfc, 4) | inferred |
| 146 | 0x4648a4 | *((unique, 0x10000239, 8)) = (unique, 0x10000361, 8) |  | (const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x10000361, 8) | exact |
| 147 | 0x4648a4 | *((unique, 0x74100, 8)) = (unique, 0x100000d1, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000d1, 8) | exact |
| 148 | 0x4648a4 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x10e, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x10e, 4) | inferred |
| 149 | 0x4648a4 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x110, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x110, 4) | inferred |
| 150 | 0x4648a4 | (unique, 0x100000d1, 8) = copy((const, 0x83b135, 8)) | (unique, 0x100000d1, 8) | (const, 0x83b135, 8) | inferred |
| 151 | 0x4648a4 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 152 | 0x4648a4 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4648a4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 154 | 0x4648a4 | (unique, 0x10000361, 8) = cast((unique, 0x10000129, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000129, 8) | inferred |
| 155 | 0x4648a8 | *((unique, 0x10000251, 8)) = (unique, 0x10000369, 8) |  | (const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x10000369, 8) | exact |
| 156 | 0x4648a8 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x112, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x112, 4) | inferred |
| 157 | 0x4648a8 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0x464924, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0x464924, 8) | inferred |
| 158 | 0x4648a8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 159 | 0x4648a8 | (unique, 0x10000251, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4648a8 | (unique, 0x10000369, 8) = cast((unique, 0x10000091, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000091, 8) | inferred |
| 161 | 0x4648ac | *((unique, 0x10000371, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000371, 8), (const, 0x0, 4) | exact |
| 162 | 0x4648ac | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x115, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x115, 4) | inferred |
| 163 | 0x4648ac | (unique, 0x10000259, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 164 | 0x4648ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000259, 8), (const, 0x8, 8) | inferred |
| 165 | 0x4648ac | (unique, 0x10000371, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000371, 8) | (unique, 0xc000, 8) | inferred |
| 166 | 0x4648b0 | (ram, 0x32c750, 8)((unique, 0x10000379, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000379, 8), (register, 0x4000, 8) | inferred |
| 167 | 0x4648b0 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x117, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x117, 4) | inferred |
| 168 | 0x4648b0 | (unique, 0x10000379, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000379, 8) | (register, 0x4000, 8) | inferred |
| 169 | 0x4648b8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 170 | 0x4648b8 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x11a, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x11a, 4) | inferred |
| 171 | 0x4648d0 | *((unique, 0x10000269, 8)) = (unique, 0x10000381, 8) |  | (const, 0x1b1, 4), (unique, 0x10000269, 8), (unique, 0x10000381, 8) | exact |
| 172 | 0x4648d0 | *((unique, 0x74100, 8)) = (unique, 0x100000f9, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000f9, 8) | exact |
| 173 | 0x4648d0 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x12a, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x12a, 4) | inferred |
| 174 | 0x4648d0 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x12c, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x12c, 4) | inferred |
| 175 | 0x4648d0 | (unique, 0x100000f9, 8) = copy((const, 0x83b15d, 8)) | (unique, 0x100000f9, 8) | (const, 0x83b15d, 8) | inferred |
| 176 | 0x4648d0 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 177 | 0x4648d0 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4648d0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 179 | 0x4648d0 | (unique, 0x10000381, 8) = cast((unique, 0x10000131, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000131, 8) | inferred |
| 180 | 0x4648d4 | *((unique, 0x10000281, 8)) = (unique, 0x10000389, 8) |  | (const, 0x1b1, 4), (unique, 0x10000281, 8), (unique, 0x10000389, 8) | exact |
| 181 | 0x4648d4 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x12e, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x12e, 4) | inferred |
| 182 | 0x4648d4 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0x464a28, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0x464a28, 8) | inferred |
| 183 | 0x4648d4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 184 | 0x4648d4 | (unique, 0x10000281, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4648d4 | (unique, 0x10000389, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x10000389, 8) | (unique, 0x100000b9, 8) | inferred |
| 186 | 0x4648d8 | *((unique, 0x10000391, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000391, 8), (const, 0x0, 4) | exact |
| 187 | 0x4648d8 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x131, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x131, 4) | inferred |
| 188 | 0x4648d8 | (unique, 0x10000289, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 189 | 0x4648d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000289, 8), (const, 0x8, 8) | inferred |
| 190 | 0x4648d8 | (unique, 0x10000391, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000391, 8) | (unique, 0xc000, 8) | inferred |
| 191 | 0x4648f0 | (ram, 0x32c750, 8)((unique, 0x10000399, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000399, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x4648f0 | return  |  | (const, 0x0, 8) | inferred |
| 193 | 0x4648f0 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x147, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x147, 4) | inferred |
| 194 | 0x4648f0 | (ram, 0xe2d634, 1) = copy((ram, 0xe2d634, 1)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1) | inferred |
| 195 | 0x4648f0 | (unique, 0x10000399, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000399, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x464710\n0x464790"]
    BB1["Block 1\n0x464794\n0x4647f8"]
    BB2["Block 2\n0x4647fc\n0x464834"]
    BB3["Block 3\n0x464848\n0x4648f0"]
    BB4["Block 4\n0x464838\n0x464844"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464710 | 0x464790 | 0 | 2 |
| 1 | 0x464794 | 0x4647f8 | 1 | 1 |
| 2 | 0x4647fc | 0x464834 | 2 | 2 |
| 3 | 0x464848 | 0x4648f0 | 1 | 0 |
| 4 | 0x464838 | 0x464844 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x464710\n0x464793"]
    BB1["Block 1\n0x464794\n0x4647fb"]
    BB2["Block 2\n0x4647fc\n0x464837"]
    BB3["Block 3\n0x464838\n0x464847"]
    BB4["Block 4\n0x464848\n0x4648f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x464710 | 0x464793 | 33 |
| 1 | 0x464794 | 0x4647fb | 26 |
| 2 | 0x4647fc | 0x464837 | 15 |
| 3 | 0x464838 | 0x464847 | 4 |
| 4 | 0x464848 | 0x4648f3 | 43 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | LanguageScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x100002a9, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0x10000161, 8) |
| global_write | addr: (unique, 0x100002d1, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000191, 8) |
| global_write | addr: (unique, 0x100002f1, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x100001a9, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001c1, 8) |
| global_write | addr: (unique, 0x10000311, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001f1, 8) |
| global_write | addr: (unique, 0x10000331, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0x74100, 8) |

## Call Graph

```mermaid
flowchart LR
    LanguageScreen["LanguageScreen"]
    LanguageScreen_caller["LanguageScreen"]
    LanguageScreen_caller --> LanguageScreen
    CharSelectScreen_callee["CharSelectScreen"]
    LanguageScreen -->|"call"| CharSelectScreen_callee
    operator_new_callee["operator.new"]
    LanguageScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    LanguageScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    LanguageScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    LanguageScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    LanguageScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    LanguageScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    LanguageScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    LanguageScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    LanguageScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    LanguageScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    LanguageScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    LanguageScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    LanguageScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    LanguageScreen -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LanguageScreen` | `LanguageScreen` | `0x3316a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x464730` | No | Yes | CharSelectScreen |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x464748` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x464780` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x464798` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4647c4` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4647cc` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4647f8` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x464800` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x46482c` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46484c` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x46487c` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x464884` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4648b0` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4648b8` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4648f0` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c00` | — | — | DATA | No | Yes |
| `0x3316ac` | LanguageScreen::LanguageScreen | LanguageScreen | COMPUTED_CALL | Yes | Yes |
| `0x86ed50` | — | — | INDIRECTION | No | Yes |
| `0x8a89a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | LanguageScreen::LanguageScreen | LanguageScreen | WRITE | Yes | Yes |

## Class Context: `LanguageScreen`

```mermaid
classDiagram
    class LanguageScreen {
        CharSelectScreen super_CharSelectScreen
        LanguageScreen()
        LanguageScreen()
        English()
        Japenese()
        French()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926258`
