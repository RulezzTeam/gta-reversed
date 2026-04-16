# Function: `InitForRetry`

> **Qualified Name:** `MobileMenu::InitForRetry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457830` |
| **Signature** | `void InitForRetry(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x457830` .. `0x457933` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5913
DWARF DIE: 2d0729
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitForRetry(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457830
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void InitForRetry(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x45729c | MobileMenu
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: CachePlayerControls @ 0x32ef00 | (global)
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * CALLEE: ProcessPending @ 0x456920 | MobileMenu
 * TYPE: MobileMenu * | MobileMenu
 * TYPE: CharSelectScreen * | CharSelectScreen
 * TYPE: MenuSelection * | MenuSelection
 */

/* MobileMenu.cpp:5913
   DWARF DIE: 2d0729
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitForRetry(MobileMenu * this) */

void __thiscall MobileMenu::InitForRetry(MobileMenu *this)

{
  CharSelectScreen *this_00;
  MenuSelection *pMVar1;
  
  this->InitializedForSignOut = false;
  Load(this);
  this_00 = operator_new(0x80);
                    /* Begin: inline void YesNoScreen(YesNoScreen * this, char * tag, char *
                       withSubtitle, _func_void_void_ptr * withYesFunc, void * withData,
                       _func_void_void_ptr * withNoFunc, bool showBack)
                       Begin: inline void ConfirmationScreen(ConfirmationScreen * this, char * tag,
                       char * withSubtitle, bool showBack) */
  CharSelectScreen::CharSelectScreen(this_00,"FESZ_MF",false);
  this_00[1].super_SelectScreen.super_MenuScreen._vptr_MenuScreen = (_func_int **)"FESZ_RM";
  this_00[1].super_SelectScreen.super_MenuScreen.arrowTex = (RwTexture *)Menu_RetryMissionWrapped;
  (this_00->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__SelectScreen_00926a58;
  this_00[1].super_SelectScreen.super_MenuScreen.opacity = 0.0;
  this_00[1].super_SelectScreen.super_MenuScreen.hasBack = false;
  *(undefined3 *)&this_00[1].super_SelectScreen.super_MenuScreen.field_0x15 = 0;
  this_00[1].super_SelectScreen.titleTag = (char *)Menu_DontRetryMission;
  CachePlayerControls();
  pMVar1 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar1->tag = "FEM_NO";
  pMVar1[1]._vptr_MenuSelection = (_func_int **)YesNoScreen::NoFunc;
  pMVar1->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  *(undefined4 *)&pMVar1[1].tag = 0;
  SelectScreen::AddItem(&this_00->super_SelectScreen,pMVar1);
  pMVar1 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar1->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  pMVar1->tag = "FEM_YES";
  pMVar1[1]._vptr_MenuSelection = (_func_int **)YesNoScreen::YesFunc;
  *(undefined4 *)&pMVar1[1].tag = 0;
  SelectScreen::AddItem(&this_00->super_SelectScreen,pMVar1);
                    /* Begin: inline void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool
                       immediate) */
  if (this->pendingScreen != (MenuScreen *)0x0) {
    ProcessPending(this);
  }
  this->pendingScreen = (MenuScreen *)this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x457844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x75, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x457848` | **CALL** | `` | `(ram, 0x45729c, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x457850` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x80, 8)` | Direct function call |
| 4 | `0x457864` | **CALL** | `` | `(ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000072, 8), (...` | Direct function call |
| 5 | `0x457864` | **COPY** | `(unique, 0x10000072, 8)` | `(const, 0x83aeb0, 8)` | Direct copy/assignment of a value |
| 6 | `0x45788c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8), (unique, 0x1000023a, 8)` | Store value to memory address |
| 7 | `0x45788c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000242, 8)` | Store value to memory address |
| 8 | `0x45788c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0x457804, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x45788c` | **COPY** | `(unique, 0x1000007a, 8)` | `(const, 0x83aeb8, 8)` | Direct copy/assignment of a value |
| 10 | `0x45788c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x45788c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x45788c` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x45788c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x45788c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x45788c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x45788c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x45788c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000018a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x45788c` | **CAST** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 19 | `0x45788c` | **CAST** | `(unique, 0x10000242, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 20 | `0x457890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x1000024a, 8)` | Store value to memory address |
| 21 | `0x457890` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0x926a58, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x457890` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x457890` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x457890` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x457890` | **CAST** | `(unique, 0x1000024a, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 26 | `0x457894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x457894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000025a, 8)` | Store value to memory address |
| 28 | `0x457894` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0x457820, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x457894` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x457894` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x457894` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000102, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x457894` | **PTRADD** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x457894` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x457894` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x457894` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x457894` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x457894` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x457894` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x457894` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x457894` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x457894` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x457894` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x457894` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x457894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x457894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 3)` | Store value to memory address |
| 46 | `0x457894` | **CAST** | `(unique, 0x10000252, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 47 | `0x457894` | **CAST** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 48 | `0x457898` | **CALL** | `` | `(ram, 0x32ef00, 8)` | Direct function call |
| 49 | `0x4578a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 50 | `0x4578cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000082, 8)` | Store value to memory address |
| 51 | `0x4578cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x10000262, 8)` | Store value to memory address |
| 52 | `0x4578cc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0x467660, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4578cc` | **COPY** | `(unique, 0x10000082, 8)` | `(const, 0x83b2cd, 8)` | Direct copy/assignment of a value |
| 54 | `0x4578cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4578cc` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4578cc` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4578cc` | **CAST** | `(unique, 0x10000262, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 58 | `0x4578d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x1000026a, 8)` | Store value to memory address |
| 59 | `0x4578d0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4578d0` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4578d0` | **CAST** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 62 | `0x4578d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x4578d4` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4578d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4578d4` | **CAST** | `(unique, 0x10000272, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 66 | `0x4578d8` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x1000027a, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x4578d8` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x4578e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 69 | `0x457900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x10000282, 8)` | Store value to memory address |
| 70 | `0x457900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000008a, 8)` | Store value to memory address |
| 71 | `0x457900` | **COPY** | `(unique, 0x1000008a, 8)` | `(const, 0x83b2d4, 8)` | Direct copy/assignment of a value |
| 72 | `0x457900` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x457900` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x457900` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x457900` | **CAST** | `(unique, 0x10000282, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 76 | `0x457904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x1000028a, 8)` | Store value to memory address |
| 77 | `0x457904` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0x4676dc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x457904` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x457904` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x457904` | **CAST** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 81 | `0x457908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000292, 8), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x457908` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x457908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000162, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x457908` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 85 | `0x45790c` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x1000029a, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x45790c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x457910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x457910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x457914` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x457914` | **CBRANCH** | `` | `(ram, 0x457920, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x45791c` | **CALL** | `` | `(ram, 0x456920, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x457920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002a2, 8)` | Store value to memory address |
| 93 | `0x457920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x457920` | **CAST** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 95 | `0x457930` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 28 | 409 | 381 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 448 | 417 |
| pMVar1 | (register, 0x4000, 8) | ? | — | 88 | 400 | 312 |
| pMVar1 | (register, 0x4000, 8) | ? | — | 128 | 406 | 278 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 29

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457830 | — |
| block_1 | BlockNode | B1 | 0x457918 | — |
| block_2 | BlockNode | B2 | 0x457920 | — |
| stmt_0 | StmtNode | store | 0x457844 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x457844 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x75, 8) | — | — |
| stmt_4 | StmtNode | call | 0x457848 | 2 |
| expr_5 | ExprNode | None (ram, 0x45729c, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | call | 0x457850 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x80, 8) | — | — |
| stmt_8 | StmtNode | call | 0x457864 | 4 |
| expr_9 | ExprNode | None (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000072, 8), (con... | — | — |
| stmt_10 | StmtNode | assignment | 0x457864 | 5 |
| expr_11 | ExprNode | (unique, 0x10000072, 8) (const, 0x83aeb0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x45788c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ba, 8), (unique, 0x1000023a, 8) | — | — |
| stmt_14 | StmtNode | store | 0x45788c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000242, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x45788c | 8 |
| expr_17 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0x457804, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x45788c | 9 |
| expr_19 | ExprNode | (unique, 0x1000007a, 8) (const, 0x83aeb8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x45788c | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x45788c | 11 |
| expr_23 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x45788c | 12 |
| expr_25 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x45788c | 13 |
| expr_27 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x45788c | 14 |
| expr_29 | ExprNode | (unique, 0x10000182, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x45788c | 15 |
| expr_31 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x45788c | 16 |
| expr_33 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x45788c | 17 |
| expr_35 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000018a, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x45788c | 18 |
| expr_37 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x45788c | 19 |
| expr_39 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000052, 8) | — | — |
| stmt_40 | StmtNode | store | 0x457890 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x1000024a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x457890 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0x926a58, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x457890 | 22 |
| expr_45 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x457890 | 23 |
| expr_47 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x457890 | 24 |
| expr_49 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x457890 | 25 |
| expr_51 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_52 | StmtNode | store | 0x457894 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | store | 0x457894 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000025a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x457894 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0x457820, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x457894 | 29 |
| expr_59 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x457894 | 30 |
| expr_61 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x457894 | 31 |
| expr_63 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000102, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x457894 | 32 |
| expr_65 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x457894 | 33 |
| expr_67 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x457894 | 34 |
| expr_69 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x457894 | 35 |
| expr_71 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x457894 | 36 |
| expr_73 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x457894 | 37 |
| expr_75 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x457894 | 38 |
| expr_77 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x457894 | 39 |
| expr_79 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0x14, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x457894 | 40 |
| expr_81 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x457894 | 41 |
| expr_83 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x457894 | 42 |
| expr_85 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x457894 | 43 |
| expr_87 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000022a, 8), (const, 0x15, 8) | — | — |
| stmt_88 | StmtNode | store | 0x457894 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | store | 0x457894 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 3) | — | — |
| stmt_92 | StmtNode | assignment | 0x457894 | 46 |
| expr_93 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000232, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x457894 | 47 |
| expr_95 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_96 | StmtNode | call | 0x457898 | 48 |
| expr_97 | ExprNode | None (ram, 0x32ef00, 8) | — | — |
| stmt_98 | StmtNode | call | 0x4578a0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | store | 0x4578cc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000082, 8) | — | — |
| stmt_102 | StmtNode | store | 0x4578cc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x10000262, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4578cc | 52 |
| expr_105 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0x467660, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4578cc | 53 |
| expr_107 | ExprNode | (unique, 0x10000082, 8) (const, 0x83b2cd, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4578cc | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4578cc | 55 |
| expr_111 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4578cc | 56 |
| expr_113 | ExprNode | (unique, 0x10000122, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4578cc | 57 |
| expr_115 | ExprNode | (unique, 0x10000262, 8) (unique, 0x10000062, 8) | — | — |
| stmt_116 | StmtNode | store | 0x4578d0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x1000026a, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4578d0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4578d0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4578d0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000092, 8) | — | — |
| stmt_124 | StmtNode | store | 0x4578d4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4578d4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4578d4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4578d4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000272, 8) (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | call | 0x4578d8 | 66 |
| expr_133 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x1000027a, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4578d8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x4578e0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | store | 0x457900 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x10000282, 8) | — | — |
| stmt_140 | StmtNode | store | 0x457900 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x457900 | 71 |
| expr_143 | ExprNode | (unique, 0x1000008a, 8) (const, 0x83b2d4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x457900 | 72 |
| expr_145 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x457900 | 73 |
| expr_147 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x457900 | 74 |
| expr_149 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x457900 | 75 |
| expr_151 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_152 | StmtNode | store | 0x457904 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x1000028a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x457904 | 77 |
| expr_155 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0x4676dc, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x457904 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x457904 | 79 |
| expr_159 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x457904 | 80 |
| expr_161 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_162 | StmtNode | store | 0x457908 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000292, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x457908 | 82 |
| expr_165 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x457908 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000162, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x457908 | 84 |
| expr_169 | ExprNode | (unique, 0x10000292, 8) (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | call | 0x45790c | 85 |
| expr_171 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x1000029a, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x45790c | 86 |
| expr_173 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | load | 0x457910 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x457910 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x457914 | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x457914 | 90 |
| expr_181 | ExprNode | None (ram, 0x457920, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | call | 0x45791c | 91 |
| expr_183 | ExprNode | None (ram, 0x456920, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | store | 0x457920 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002a2, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x457920 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x457920 | 94 |
| expr_189 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | return | 0x457930 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457844 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x457844 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x75, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x75, 8) | inferred |
| 2 | 0x457848 | (ram, 0x45729c, 8)((register, 0x4000, 8)) |  | (ram, 0x45729c, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x457850 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x80, 8) | inferred |
| 4 | 0x457864 | (ram, 0x321420, 8)((register, 0x4000, 8), (unique, 0x10000072, 8), (const, 0x0, 1)) |  | (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000072, 8),... | inferred |
| 5 | 0x457864 | (unique, 0x10000072, 8) = copy((const, 0x83aeb0, 8)) | (unique, 0x10000072, 8) | (const, 0x83aeb0, 8) | inferred |
| 6 | 0x45788c | *((unique, 0x100001ba, 8)) = (unique, 0x1000023a, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ba, 8), (unique, 0x1000023a, 8) | exact |
| 7 | 0x45788c | *((unique, 0x74100, 8)) = (unique, 0x10000242, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000242, 8) | exact |
| 8 | 0x45788c | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0x457804, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0x457804, 8) | inferred |
| 9 | 0x45788c | (unique, 0x1000007a, 8) = copy((const, 0x83aeb8, 8)) | (unique, 0x1000007a, 8) | (const, 0x83aeb8, 8) | inferred |
| 10 | 0x45788c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 11 | 0x45788c | (unique, 0x100000ba, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x45788c | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 13 | 0x45788c | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 14 | 0x45788c | (unique, 0x10000182, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 15 | 0x45788c | (unique, 0x1000018a, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 16 | 0x45788c | (unique, 0x100001ba, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 17 | 0x45788c | (unique, 0x74100, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000018a, 8), (const, 0x8, 8) | inferred |
| 18 | 0x45788c | (unique, 0x1000023a, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x1000023a, 8) | (unique, 0x1000007a, 8) | inferred |
| 19 | 0x45788c | (unique, 0x10000242, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000052, 8) | inferred |
| 20 | 0x457890 | *((unique, 0x100001ca, 8)) = (unique, 0x1000024a, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x1000024a, 8) | exact |
| 21 | 0x457890 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0x926a58, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0x926a58, 8) | inferred |
| 22 | 0x457890 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x457890 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 24 | 0x457890 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x457890 | (unique, 0x1000024a, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100000a2, 8) | inferred |
| 26 | 0x457894 | *((unique, 0x100001f2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 4) | exact |
| 27 | 0x457894 | *((unique, 0x74100, 8)) = (unique, 0x1000025a, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000025a, 8) | exact |
| 28 | 0x457894 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0x457820, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0x457820, 8) | inferred |
| 29 | 0x457894 | (unique, 0x100000fa, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 30 | 0x457894 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 31 | 0x457894 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (unique, 0x10000102, 8), (const, 0x18, 8) | inferred |
| 32 | 0x457894 | (unique, 0x100001da, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 33 | 0x457894 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 34 | 0x457894 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 35 | 0x457894 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x10, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x10, 8) | inferred |
| 36 | 0x457894 | (unique, 0x100001fa, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 37 | 0x457894 | (unique, 0x10000202, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 38 | 0x457894 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 39 | 0x457894 | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x14, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x14, 8) | inferred |
| 40 | 0x457894 | (unique, 0x1000021a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 41 | 0x457894 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 42 | 0x457894 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 43 | 0x457894 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x15, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0x15, 8) | inferred |
| 44 | 0x457894 | *((unique, 0x10000212, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 1) | exact |
| 45 | 0x457894 | *((unique, 0x10000252, 8)) = (const, 0x0, 3) |  | (const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 3) | exact |
| 46 | 0x457894 | (unique, 0x10000252, 8) = cast((unique, 0x10000232, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000232, 8) | inferred |
| 47 | 0x457894 | (unique, 0x1000025a, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000005a, 8) | inferred |
| 48 | 0x457898 | (ram, 0x32ef00, 8)() |  | (ram, 0x32ef00, 8) | inferred |
| 49 | 0x4578a0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 50 | 0x4578cc | *((unique, 0xef00, 8)) = (unique, 0x10000082, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000082, 8) | exact |
| 51 | 0x4578cc | *((unique, 0x10000122, 8)) = (unique, 0x10000262, 8) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x10000262, 8) | exact |
| 52 | 0x4578cc | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0x467660, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0x467660, 8) | inferred |
| 53 | 0x4578cc | (unique, 0x10000082, 8) = copy((const, 0x83b2cd, 8)) | (unique, 0x10000082, 8) | (const, 0x83b2cd, 8) | inferred |
| 54 | 0x4578cc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 55 | 0x4578cc | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 56 | 0x4578cc | (unique, 0x10000122, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4578cc | (unique, 0x10000262, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x10000262, 8) | (unique, 0x10000062, 8) | inferred |
| 58 | 0x4578d0 | *((unique, 0x1000012a, 8)) = (unique, 0x1000026a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x1000026a, 8) | exact |
| 59 | 0x4578d0 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 60 | 0x4578d0 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4578d0 | (unique, 0x1000026a, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000092, 8) | inferred |
| 62 | 0x4578d4 | *((unique, 0x10000272, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 4) | exact |
| 63 | 0x4578d4 | (unique, 0x10000132, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 64 | 0x4578d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 65 | 0x4578d4 | (unique, 0x10000272, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000272, 8) | (unique, 0xc000, 8) | inferred |
| 66 | 0x4578d8 | (ram, 0x32c750, 8)((unique, 0x1000027a, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x1000027a, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x4578d8 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 68 | 0x4578e0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 69 | 0x457900 | *((unique, 0x10000142, 8)) = (unique, 0x10000282, 8) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x10000282, 8) | exact |
| 70 | 0x457900 | *((unique, 0x74100, 8)) = (unique, 0x1000008a, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000008a, 8) | exact |
| 71 | 0x457900 | (unique, 0x1000008a, 8) = copy((const, 0x83b2d4, 8)) | (unique, 0x1000008a, 8) | (const, 0x83b2d4, 8) | inferred |
| 72 | 0x457900 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 73 | 0x457900 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x457900 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 75 | 0x457900 | (unique, 0x10000282, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000009a, 8) | inferred |
| 76 | 0x457904 | *((unique, 0x1000015a, 8)) = (unique, 0x1000028a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x1000028a, 8) | exact |
| 77 | 0x457904 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0x4676dc, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0x4676dc, 8) | inferred |
| 78 | 0x457904 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 79 | 0x457904 | (unique, 0x1000015a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 80 | 0x457904 | (unique, 0x1000028a, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000006a, 8) | inferred |
| 81 | 0x457908 | *((unique, 0x10000292, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000292, 8), (const, 0x0, 4) | exact |
| 82 | 0x457908 | (unique, 0x10000162, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 83 | 0x457908 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000162, 8), (const, 0x8, 8) | inferred |
| 84 | 0x457908 | (unique, 0x10000292, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000292, 8) | (unique, 0xc000, 8) | inferred |
| 85 | 0x45790c | (ram, 0x32c750, 8)((unique, 0x1000029a, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x1000029a, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x45790c | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 87 | 0x457910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x457910 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 89 | 0x457914 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x457914 | if ((unique, 0x31600, 1)) goto (ram, 0x457920, 1) |  | (ram, 0x457920, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x45791c | (ram, 0x456920, 8)((register, 0x4000, 8)) |  | (ram, 0x456920, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x457920 | *((unique, 0xc200, 8)) = (unique, 0x100002a2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002a2, 8) | exact |
| 93 | 0x457920 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 94 | 0x457920 | (unique, 0x100002a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x457930 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x457830\n0x457914"]
    BB1["Block 1\n0x457918\n0x45791c"]
    BB2["Block 2\n0x457920\n0x457930"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457830 | 0x457914 | 0 | 2 |
| 1 | 0x457918 | 0x45791c | 1 | 1 |
| 2 | 0x457920 | 0x457930 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x457830\n0x457917"]
    BB1["Block 1\n0x457918\n0x45791f"]
    BB2["Block 2\n0x457920\n0x457933"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457830 | 0x457917 | 58 |
| 1 | 0x457918 | 0x45791f | 2 |
| 2 | 0x457920 | 0x457933 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x45729c, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x100001ba, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0x100001f2, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000212, 8) |
| global_write | addr: (unique, 0x10000252, 8) |
| call_arg | callee: (ram, 0x32ef00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0x10000272, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0x10000292, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x456920, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitForRetry["InitForRetry"]
    InitForRetry_caller["InitForRetry"]
    InitForRetry_caller --> InitForRetry
    Load_callee["Load"]
    InitForRetry -->|"call"| Load_callee
    operator_new_callee["operator.new"]
    InitForRetry -->|"call"| operator_new_callee
    CharSelectScreen_callee["CharSelectScreen"]
    InitForRetry -->|"call"| CharSelectScreen_callee
    CachePlayerControls_callee["CachePlayerControls"]
    InitForRetry -->|"call"| CachePlayerControls_callee
    operator_new_callee["operator.new"]
    InitForRetry -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    InitForRetry -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    InitForRetry -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    InitForRetry -->|"call"| AddItem_callee
    ProcessPending_callee["ProcessPending"]
    InitForRetry -->|"call"| ProcessPending_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitForRetry` | `MobileMenu` | `0x31e8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `MobileMenu` | `0x45729c` | `0x457848` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x457850` | No | Yes | operator.new |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x457864` | No | Yes | CharSelectScreen |
| `CachePlayerControls` | `—` | `0x32ef00` | `0x457898` | No | Yes | CachePlayerControls |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4578a0` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4578d8` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4578e0` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x45790c` | No | Yes | AddItem |
| `ProcessPending` | `MobileMenu` | `0x456920` | `0x45791c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940508` | — | — | DATA | No | Yes |
| `0x31e8bc` | MobileMenu::InitForRetry | MobileMenu | COMPUTED_CALL | Yes | Yes |
| `0x86e968` | — | — | INDIRECTION | No | Yes |
| `0x8a7970` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | MobileMenu::InitForRetry | MobileMenu | WRITE | Yes | Yes |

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

