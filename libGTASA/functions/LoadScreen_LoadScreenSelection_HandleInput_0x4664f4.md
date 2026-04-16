# Function: `HandleInput`

> **Qualified Name:** `LoadScreen::LoadScreenSelection::HandleInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4664f4` |
| **Signature** | `void HandleInput(LoadScreenSelection * this, SelectScreen * fromScreen, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `LoadScreen::LoadScreenSelection` |
| **Class** | `LoadScreenSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x4664f4` .. `0x466693` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3552
DWARF DIE: 2ddca5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandleInput(LoadScreenSelection * this, SelectScreen * fromScreen, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4664f4
 * Qualified namespace: LoadScreen::LoadScreenSelection
 * Class / struct (namespace): LoadScreenSelection
 * Signature: void HandleInput(LoadScreenSelection * this, SelectScreen * fromScreen, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: NeedsAmazonDownload @ 0x328780 | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: CachePlayerControls @ 0x32ef00 | (global)
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ProcessPending @ 0x31c250 | MobileMenu
 * CALLEE: Load @ 0x31d290 | LoadScreen::LoadScreenSelection
 * TYPE: LoadScreenSelection * | LoadScreenSelection
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: bool | bool
 * TYPE: CharSelectScreen * | CharSelectScreen
 * TYPE: float | float
 * TYPE: SelectScreen * | SelectScreen
 */

/* WARNING: Struct "LoadScreenSelection": ignoring overlapping field "shouldConfirm" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenu.cpp:3552
   DWARF DIE: 2ddca5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandleInput(LoadScreenSelection * this, SelectScreen * fromScreen,
   float deltaTime) */

void __thiscall
LoadScreen::LoadScreenSelection::HandleInput
          (LoadScreenSelection *this,SelectScreen *fromScreen,float deltaTime)

{
  bool bVar1;
  CharSelectScreen *this_00;
  MenuSelection *pMVar2;
  
                    /* Begin: inline bool SelectPressed(void) */
  bVar1 = CHID::Implements(HID_MAPPING_MENU_ACCEPT);
                    /* Begin: inline int GetSlot(int32 i) */
  if ((((bVar1) && (bVar1 = CHID::IsReleased(HID_MAPPING_MENU_ACCEPT), bVar1)) ||
      (this_00 = (CharSelectScreen *)gMobileMenu.pendingScreen,
      gMobileMenu.pointerState[lastDevice] == OSPS_ButtonReleased)) &&
     (this_00 = (CharSelectScreen *)gMobileMenu.pendingScreen,
     CGenericGameStorage::ms_Slots[(this->super_SaveSelection).slotNum] == 0)) {
                    /* Begin: inline void PlaySelectSound(void) */
    bVar1 = NeedsAmazonDownload();
    if (!bVar1) {
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
    }
    if ((this->super_SaveSelection).field_0x15 == '\0') {
      Load(this);
      return;
    }
    this_00 = operator_new(0x80);
                    /* Begin: inline void YesNoScreen(YesNoScreen * this, char * tag, char *
                       withSubtitle, _func_void_void_ptr * withYesFunc, void * withData,
                       _func_void_void_ptr * withNoFunc, bool showBack)
                       Begin: inline void ConfirmationScreen(ConfirmationScreen * this, char * tag,
                       char * withSubtitle, bool showBack) */
    CharSelectScreen::CharSelectScreen(this_00,"FET_LG",true);
    this_00[1].super_SelectScreen.super_MenuScreen._vptr_MenuScreen = (_func_int **)"FESZ_QL";
    this_00[1].super_SelectScreen.super_MenuScreen.arrowTex = (RwTexture *)ConfirmLoad;
    (this_00->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
         (_func_int **)&PTR__SelectScreen_00926a58;
    *(LoadScreenSelection **)&this_00[1].super_SelectScreen.super_MenuScreen.opacity = this;
    this_00[1].super_SelectScreen.titleTag = (char *)0x0;
    CachePlayerControls();
    pMVar2 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
    pMVar2->tag = "FEM_NO";
    pMVar2[1]._vptr_MenuSelection = (_func_int **)YesNoScreen::NoFunc;
    pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
    *(undefined4 *)&pMVar2[1].tag = 0;
    SelectScreen::AddItem(&this_00->super_SelectScreen,pMVar2);
    pMVar2 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
    pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
    pMVar2->tag = "FEM_YES";
    pMVar2[1]._vptr_MenuSelection = (_func_int **)YesNoScreen::YesFunc;
    *(undefined4 *)&pMVar2[1].tag = 0;
    SelectScreen::AddItem(&this_00->super_SelectScreen,pMVar2);
                    /* Begin: inline void PushScreen(MenuScreen * toPush, bool immediate)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
    if (gMobileMenu.screenStack.numEntries != 0) {
                    /* Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
      (*(this_00->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[5])
                (this_00,gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 1]);
    }
                    /* Begin: inline void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool
                       immediate) */
    if (gMobileMenu.pendingScreen != (MenuScreen *)0x0) {
      MobileMenu::ProcessPending(&gMobileMenu);
    }
  }
  gMobileMenu.pendingScreen = (MenuScreen *)this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x466508` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x40, 4)` | Direct function call |
| 1 | `0x466508` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x466508` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x466508` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x466508` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x46650c` | **CBRANCH** | `` | `(ram, 0x46651c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x466514` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x40, 4)` | Direct function call |
| 7 | `0x466514` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x466514` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x466514` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x466514` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x466518` | **CBRANCH** | `` | `(ram, 0x46653c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x46651c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x46651c` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x46651c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x46651c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x466528` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x466534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x466534` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x466534` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x100000e0, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x466534` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x466538` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x466538` | **CBRANCH** | `` | `(ram, 0x466678, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x466538` | **COPY** | `(unique, 0x100002a0, 8)` | `(unique, 0x100002c8, 8)` | Direct copy/assignment of a value |
| 24 | `0x466538` | **CAST** | `(unique, 0x100002c8, 8)` | `(ram, 0x9be7b0, 8)` | Type cast without changing bit representation |
| 25 | `0x46653c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x46653c` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x46653c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x46653c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x466540` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x466540` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x466540` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x466540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x466548` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x466548` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0xd99488, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x466548` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x46654c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x46654c` | **CBRANCH** | `` | `(ram, 0x466678, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x46654c` | **COPY** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002d0, 8)` | Direct copy/assignment of a value |
| 39 | `0x46654c` | **CAST** | `(unique, 0x100002d0, 8)` | `(ram, 0x9be7b0, 8)` | Type cast without changing bit representation |
| 40 | `0x466550` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 41 | `0x466550` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x466550` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x466550` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x466550` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x466554` | **CBRANCH** | `` | `(ram, 0x466570, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 46 | `0x466554` | **BOOL_NEGATE** | `(unique, 0x10000085, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 47 | `0x46656c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100000f0, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 48 | `0x46656c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x46656c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x46656c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x46656c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x46656c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x466570` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x466570` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x466570` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x466570` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x466570` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x466570` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x466570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000120, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x466574` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x466574` | **CBRANCH** | `` | `(ram, 0x466684, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x46657c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x80, 8)` | Direct function call |
| 63 | `0x46657c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x46657c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x46657c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x46657c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x466590` | **CALL** | `` | `(ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x100000a0, 8), (...` | Direct function call |
| 68 | `0x466590` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x466590` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x466590` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x466590` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x466590` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0x83aec0, 8)` | Direct copy/assignment of a value |
| 73 | `0x4665b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x100002d8, 8)` | Store value to memory address |
| 74 | `0x4665b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002e0, 8)` | Store value to memory address |
| 75 | `0x4665b0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4665b0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4665b0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4665b0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4665b0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4665b0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4665b0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4665b0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4665b0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0x466694, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4665b0` | **COPY** | `(unique, 0x100000a8, 8)` | `(const, 0x83b25e, 8)` | Direct copy/assignment of a value |
| 85 | `0x4665b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4665b0` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4665b0` | **PTRADD** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4665b0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4665b0` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4665b0` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4665b0` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4665b0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000238, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4665b0` | **CAST** | `(unique, 0x100002d8, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 94 | `0x4665b0` | **CAST** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 95 | `0x4665b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000280, 8), (unique, 0x100002e8, 8)` | Store value to memory address |
| 96 | `0x4665b4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4665b4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4665b4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4665b4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4665b4` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0x926a58, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4665b4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4665b4` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4665b4` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4665b4` | **CAST** | `(unique, 0x100002e8, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 105 | `0x4665b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 106 | `0x4665b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 107 | `0x4665b8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4665b8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4665b8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4665b8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4665b8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4665b8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4665b8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4665b8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4665b8` | **PTRADD** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4665b8` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4665b8` | **PTRADD** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4665b8` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4665b8` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4665b8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000180, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4665b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000250, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4665b8` | **CAST** | `(unique, 0x100002f0, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 123 | `0x4665bc` | **CALL** | `` | `(ram, 0x32ef00, 8)` | Direct function call |
| 124 | `0x4665bc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4665bc` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4665bc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4665bc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4665c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 129 | `0x4665c4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4665c4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4665c4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4665c4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4665f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000b0, 8)` | Store value to memory address |
| 134 | `0x4665f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (unique, 0x100002f8, 8)` | Store value to memory address |
| 135 | `0x4665f0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4665f0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4665f0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4665f0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4665f0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4665f0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4665f0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4665f0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4665f0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0x467660, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4665f0` | **COPY** | `(unique, 0x100000b0, 8)` | `(const, 0x83b2cd, 8)` | Direct copy/assignment of a value |
| 145 | `0x4665f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4665f0` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x4665f0` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4665f0` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 149 | `0x4665f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (unique, 0x10000300, 8)` | Store value to memory address |
| 150 | `0x4665f4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4665f4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4665f4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4665f4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4665f4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4665f4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4665f4` | **CAST** | `(unique, 0x10000300, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 157 | `0x4665f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x4665f8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4665f8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4665f8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4665f8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4665f8` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x4665f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4665f8` | **CAST** | `(unique, 0x10000308, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 165 | `0x4665fc` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000310, 8), (register, 0x4000, 8)` | Direct function call |
| 166 | `0x4665fc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4665fc` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4665fc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4665fc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4665fc` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x466604` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 172 | `0x466604` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x466604` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x466604` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x466604` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x466624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x10000318, 8)` | Store value to memory address |
| 177 | `0x466624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000b8, 8)` | Store value to memory address |
| 178 | `0x466624` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x466624` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x466624` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x466624` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x466624` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x466624` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x466624` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x466624` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x466624` | **COPY** | `(unique, 0x100000b8, 8)` | `(const, 0x83b2d4, 8)` | Direct copy/assignment of a value |
| 187 | `0x466624` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x466624` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x466624` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x466624` | **CAST** | `(unique, 0x10000318, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 191 | `0x466628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x10000320, 8)` | Store value to memory address |
| 192 | `0x466628` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x466628` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x466628` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x466628` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x466628` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0x4676dc, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x466628` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x466628` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x466628` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 200 | `0x46662c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 4)` | Store value to memory address |
| 201 | `0x46662c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x46662c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x46662c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x46662c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x46662c` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x46662c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x46662c` | **CAST** | `(unique, 0x10000328, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 208 | `0x466630` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000330, 8), (register, 0x4000, 8)` | Direct function call |
| 209 | `0x466630` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x466630` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x466630` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x466630` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x466630` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 214 | `0x466640` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x466640` | **CBRANCH** | `` | `(ram, 0x466660, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 216 | `0x466644` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000290, 8)` | Load value from memory address |
| 217 | `0x466644` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x466644` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x466644` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x46664c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 221 | `0x46664c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 222 | `0x466654` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x466654` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x466658` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 225 | `0x466658` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x46665c` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 227 | `0x46665c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x46665c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x46665c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x46665c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x466660` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x466660` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x466660` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x466660` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x466664` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 236 | `0x466664` | **CBRANCH** | `` | `(ram, 0x466674, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 237 | `0x466664` | **COPY** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 238 | `0x466670` | **CALL** | `` | `(ram, 0x31c250, 8), (unique, 0x100000d8, 8)` | Direct function call |
| 239 | `0x466670` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x466670` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x466670` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x466670` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x466670` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x466670` | **COPY** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 245 | `0x466678` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x466678` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x466678` | **MULTIEQUAL** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002a0, 8), (unique, 0x100002a8, 8), (unique, 0x100002b0...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x466678` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x466678` | **COPY** | `(ram, 0x9be7b0, 8)` | `(unique, 0x10000338, 8)` | Direct copy/assignment of a value |
| 250 | `0x466678` | **CAST** | `(unique, 0x10000338, 8)` | `(unique, 0x100002c0, 8)` | Type cast without changing bit representation |
| 251 | `0x466680` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 252 | `0x466680` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 253 | `0x466680` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 254 | `0x466680` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 255 | `0x466680` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 256 | `0x466690` | **CALL** | `` | `(ram, 0x31d290, 8), (register, 0x4000, 8)` | Direct function call |
| 257 | `0x466690` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 258 | `0x466690` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x466690` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 260 | `0x466690` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x466690` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 262 | `0x466690` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x466690` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 264 | `0x466690` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x466690` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 149 | 1103 | 954 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 156 | 1121 | 965 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 196 | 1127 | 931 |
| bVar1 | (register, 0x4000, 1) | ? | — | 22 | 27 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 30 | 35 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 73 | 941 | 868 |
| this_00 | (unique, 0x100002a0, 8) | ? | — | 1044 | 1151 | 107 |
| this_00 | (unique, 0x100002a8, 8) | ? | — | 1044 | 1152 | 108 |
| this_00 | (unique, 0x100002b0, 8) | ? | — | 1044 | 1153 | 109 |
| this_00 | (unique, 0x100002b8, 8) | ? | — | 1044 | 1154 | 110 |
| this_00 | (unique, 0x100002c0, 8) | ? | — | 1044 | 1170 | 126 |
| this_00 | (register, 0x4000, 8) | ? | — | 103 | 1169 | 1066 |
| deltaTime | (register, 0x5000, 4) | ? | — | — | — | — |
| fromScreen | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | LoadScreenSelection * | 1 |
| deltaTime | float | 1 |
| fromScreen | SelectScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x100002c0, 8) | 0x466678 | CAST@0x466678 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 45

## Decompiler AST

Nodes: 546 | Edges: 545

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4664f4 | — |
| block_1 | BlockNode | B1 | 0x466510 | — |
| block_2 | BlockNode | B2 | 0x46651c | — |
| block_3 | BlockNode | B3 | 0x46653c | — |
| block_4 | BlockNode | B4 | 0x466550 | — |
| block_5 | BlockNode | B5 | 0x466558 | — |
| block_6 | BlockNode | B6 | 0x466570 | — |
| block_7 | BlockNode | B7 | 0x466684 | — |
| block_8 | BlockNode | B8 | 0x466578 | — |
| block_9 | BlockNode | B9 | 0x466644 | — |
| block_10 | BlockNode | B10 | 0x466660 | — |
| block_11 | BlockNode | B11 | 0x466668 | — |
| block_12 | BlockNode | B12 | 0x466678 | — |
| stmt_0 | StmtNode | call | 0x466508 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x40, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x466508 | 1 |
| expr_3 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x466508 | 2 |
| expr_5 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x466508 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x466508 | 4 |
| expr_9 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x46650c | 5 |
| expr_11 | ExprNode | None (ram, 0x46651c, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | call | 0x466514 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x40, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x466514 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x466514 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x466514 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x466514 | 10 |
| expr_21 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x466518 | 11 |
| expr_23 | ExprNode | None (ram, 0x46653c, 1), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x46651c | 12 |
| expr_25 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x46651c | 13 |
| expr_27 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x46651c | 14 |
| expr_29 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x46651c | 15 |
| expr_31 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x466528 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (ram, 0x9be850, 4) | — | — |
| stmt_34 | StmtNode | load | 0x466534 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x466534 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x466534 | 19 |
| expr_39 | ExprNode | (unique, 0x10000208, 8) (unique, 0x100000e0, 8), (const, 0xb0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x466534 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x466538 | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x466538 | 22 |
| expr_45 | ExprNode | None (ram, 0x466678, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x466538 | 23 |
| expr_47 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100002c8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x466538 | 24 |
| expr_49 | ExprNode | (unique, 0x100002c8, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x46653c | 25 |
| expr_51 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46653c | 26 |
| expr_53 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x46653c | 27 |
| expr_55 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x46653c | 28 |
| expr_57 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_58 | StmtNode | load | 0x466540 | 29 |
| expr_59 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x466540 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x466540 | 31 |
| expr_63 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x466540 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | load | 0x466548 | 33 |
| expr_67 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x466548 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f8, 8) (const, 0x0, 8), (const, 0xd99488, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x466548 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x46654c | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x46654c | 37 |
| expr_75 | ExprNode | None (ram, 0x466678, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x46654c | 38 |
| expr_77 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002d0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x46654c | 39 |
| expr_79 | ExprNode | (unique, 0x100002d0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x466550 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x328780, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x466550 | 41 |
| expr_83 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x49, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x466550 | 42 |
| expr_85 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x49, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x466550 | 43 |
| expr_87 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x49, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x466550 | 44 |
| expr_89 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x49, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x466554 | 45 |
| expr_91 | ExprNode | None (ram, 0x466570, 1), (unique, 0x10000085, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x466554 | 46 |
| expr_93 | ExprNode | (unique, 0x10000085, 1) (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | call | 0x46656c | 47 |
| expr_95 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x100000f0, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_96 | StmtNode | assignment | 0x46656c | 48 |
| expr_97 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x5f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x46656c | 49 |
| expr_99 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x5f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x46656c | 50 |
| expr_101 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x5f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x46656c | 51 |
| expr_103 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x5f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x46656c | 52 |
| expr_105 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x466570 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x466570 | 54 |
| expr_109 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x466570 | 55 |
| expr_111 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x466570 | 56 |
| expr_113 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x466570 | 57 |
| expr_115 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x466570 | 58 |
| expr_117 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x466570 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000120, 8), (const, 0x15, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x466574 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x466574 | 61 |
| expr_123 | ExprNode | None (ram, 0x466684, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | call | 0x46657c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x80, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x46657c | 63 |
| expr_127 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x67, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x46657c | 64 |
| expr_129 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x67, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x46657c | 65 |
| expr_131 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x67, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x46657c | 66 |
| expr_133 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x67, 4) | — | — |
| stmt_134 | StmtNode | call | 0x466590 | 67 |
| expr_135 | ExprNode | None (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x100000a0, 8), (con... | — | — |
| stmt_136 | StmtNode | assignment | 0x466590 | 68 |
| expr_137 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x73, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x466590 | 69 |
| expr_139 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x73, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x466590 | 70 |
| expr_141 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x73, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x466590 | 71 |
| expr_143 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x73, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x466590 | 72 |
| expr_145 | ExprNode | (unique, 0x100000a0, 8) (const, 0x83aec0, 8) | — | — |
| stmt_146 | StmtNode | store | 0x4665b0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x100002d8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x4665b0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002e0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4665b0 | 75 |
| expr_151 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x8c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4665b0 | 76 |
| expr_153 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x8e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4665b0 | 77 |
| expr_155 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x8c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4665b0 | 78 |
| expr_157 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x8e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4665b0 | 79 |
| expr_159 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x8c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4665b0 | 80 |
| expr_161 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x8e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4665b0 | 81 |
| expr_163 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x8c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4665b0 | 82 |
| expr_165 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x8e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4665b0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0x466694, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4665b0 | 84 |
| expr_169 | ExprNode | (unique, 0x100000a8, 8) (const, 0x83b25e, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4665b0 | 85 |
| expr_171 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4665b0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000138, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4665b0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4665b0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4665b0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4665b0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4665b0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4665b0 | 92 |
| expr_185 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000238, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4665b0 | 93 |
| expr_187 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4665b0 | 94 |
| expr_189 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000088, 8) | — | — |
| stmt_190 | StmtNode | store | 0x4665b4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000280, 8), (unique, 0x100002e8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4665b4 | 96 |
| expr_193 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x90, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4665b4 | 97 |
| expr_195 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x90, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4665b4 | 98 |
| expr_197 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x90, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4665b4 | 99 |
| expr_199 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x90, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4665b4 | 100 |
| expr_201 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0x926a58, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4665b4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4665b4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4665b4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4665b4 | 104 |
| expr_209 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_210 | StmtNode | store | 0x4665b8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f0, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | store | 0x4665b8 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4665b8 | 107 |
| expr_215 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x95, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4665b8 | 108 |
| expr_217 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x97, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4665b8 | 109 |
| expr_219 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x95, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4665b8 | 110 |
| expr_221 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x97, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4665b8 | 111 |
| expr_223 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x95, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4665b8 | 112 |
| expr_225 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x97, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4665b8 | 113 |
| expr_227 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x95, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4665b8 | 114 |
| expr_229 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x97, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4665b8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4665b8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4665b8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4665b8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4665b8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4665b8 | 120 |
| expr_241 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000180, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4665b8 | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000250, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4665b8 | 122 |
| expr_245 | ExprNode | (unique, 0x100002f0, 8) (unique, 0xef00, 8) | — | — |
| stmt_246 | StmtNode | call | 0x4665bc | 123 |
| expr_247 | ExprNode | None (ram, 0x32ef00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4665bc | 124 |
| expr_249 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x99, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4665bc | 125 |
| expr_251 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x99, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4665bc | 126 |
| expr_253 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x99, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4665bc | 127 |
| expr_255 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x99, 4) | — | — |
| stmt_256 | StmtNode | call | 0x4665c4 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4665c4 | 129 |
| expr_259 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x9c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4665c4 | 130 |
| expr_261 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x9c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4665c4 | 131 |
| expr_263 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x9c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4665c4 | 132 |
| expr_265 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x9c, 4) | — | — |
| stmt_266 | StmtNode | store | 0x4665f0 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000b0, 8) | — | — |
| stmt_268 | StmtNode | store | 0x4665f0 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (unique, 0x100002f8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4665f0 | 135 |
| expr_271 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xb8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4665f0 | 136 |
| expr_273 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xba, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4665f0 | 137 |
| expr_275 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xb8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4665f0 | 138 |
| expr_277 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xba, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4665f0 | 139 |
| expr_279 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xb8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4665f0 | 140 |
| expr_281 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xba, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4665f0 | 141 |
| expr_283 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xb8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4665f0 | 142 |
| expr_285 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xba, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4665f0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0x467660, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4665f0 | 144 |
| expr_289 | ExprNode | (unique, 0x100000b0, 8) (const, 0x83b2cd, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4665f0 | 145 |
| expr_291 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4665f0 | 146 |
| expr_293 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4665f0 | 147 |
| expr_295 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4665f0 | 148 |
| expr_297 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000090, 8) | — | — |
| stmt_298 | StmtNode | store | 0x4665f4 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (unique, 0x10000300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4665f4 | 150 |
| expr_301 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xbc, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4665f4 | 151 |
| expr_303 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xbc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4665f4 | 152 |
| expr_305 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xbc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4665f4 | 153 |
| expr_307 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xbc, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4665f4 | 154 |
| expr_309 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4665f4 | 155 |
| expr_311 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4665f4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_314 | StmtNode | store | 0x4665f8 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4665f8 | 158 |
| expr_317 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xbf, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4665f8 | 159 |
| expr_319 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xbf, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4665f8 | 160 |
| expr_321 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xbf, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4665f8 | 161 |
| expr_323 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xbf, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4665f8 | 162 |
| expr_325 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4665f8 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b0, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4665f8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000308, 8) (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | call | 0x4665fc | 165 |
| expr_331 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000310, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4665fc | 166 |
| expr_333 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xc1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4665fc | 167 |
| expr_335 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xc1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4665fc | 168 |
| expr_337 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xc1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4665fc | 169 |
| expr_339 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xc1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4665fc | 170 |
| expr_341 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | call | 0x466604 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x466604 | 172 |
| expr_345 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xc4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x466604 | 173 |
| expr_347 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xc4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x466604 | 174 |
| expr_349 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xc4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x466604 | 175 |
| expr_351 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xc4, 4) | — | — |
| stmt_352 | StmtNode | store | 0x466624 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x10000318, 8) | — | — |
| stmt_354 | StmtNode | store | 0x466624 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000b8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x466624 | 178 |
| expr_357 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xd6, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x466624 | 179 |
| expr_359 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xd8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x466624 | 180 |
| expr_361 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xd6, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x466624 | 181 |
| expr_363 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xd8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x466624 | 182 |
| expr_365 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xd6, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x466624 | 183 |
| expr_367 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xd8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x466624 | 184 |
| expr_369 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xd6, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x466624 | 185 |
| expr_371 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xd8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x466624 | 186 |
| expr_373 | ExprNode | (unique, 0x100000b8, 8) (const, 0x83b2d4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x466624 | 187 |
| expr_375 | ExprNode | (unique, 0x100000c8, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x466624 | 188 |
| expr_377 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x466624 | 189 |
| expr_379 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x466624 | 190 |
| expr_381 | ExprNode | (unique, 0x10000318, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_382 | StmtNode | store | 0x466628 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x10000320, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x466628 | 192 |
| expr_385 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xda, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x466628 | 193 |
| expr_387 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xda, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x466628 | 194 |
| expr_389 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xda, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x466628 | 195 |
| expr_391 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xda, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x466628 | 196 |
| expr_393 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0x4676dc, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x466628 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x466628 | 198 |
| expr_397 | ExprNode | (unique, 0x100001d8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x466628 | 199 |
| expr_399 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000098, 8) | — | — |
| stmt_400 | StmtNode | store | 0x46662c | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x46662c | 201 |
| expr_403 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xdd, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x46662c | 202 |
| expr_405 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xdd, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x46662c | 203 |
| expr_407 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xdd, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x46662c | 204 |
| expr_409 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xdd, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x46662c | 205 |
| expr_411 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x46662c | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e0, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x46662c | 207 |
| expr_415 | ExprNode | (unique, 0x10000328, 8) (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | call | 0x466630 | 208 |
| expr_417 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000330, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x466630 | 209 |
| expr_419 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xdf, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x466630 | 210 |
| expr_421 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xdf, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x466630 | 211 |
| expr_423 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xdf, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x466630 | 212 |
| expr_425 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xdf, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x466630 | 213 |
| expr_427 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x466640 | 214 |
| expr_429 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x466640 | 215 |
| expr_431 | ExprNode | None (ram, 0x466660, 1), (unique, 0x31500, 1) | — | — |
| stmt_432 | StmtNode | load | 0x466644 | 216 |
| expr_433 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000290, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x466644 | 217 |
| expr_435 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x466644 | 218 |
| expr_437 | ExprNode | (unique, 0x10000268, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x466644 | 219 |
| expr_439 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x46664c | 220 |
| expr_441 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x46664c | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_444 | StmtNode | load | 0x466654 | 222 |
| expr_445 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x466654 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | load | 0x466658 | 224 |
| expr_449 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x466658 | 225 |
| expr_451 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | call | 0x46665c | 226 |
| expr_453 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x46665c | 227 |
| expr_455 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xf8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x46665c | 228 |
| expr_457 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xf8, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x46665c | 229 |
| expr_459 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xf8, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x46665c | 230 |
| expr_461 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xf8, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x466660 | 231 |
| expr_463 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x466660 | 232 |
| expr_465 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x466660 | 233 |
| expr_467 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x466660 | 234 |
| expr_469 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x466664 | 235 |
| expr_471 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | branch | 0x466664 | 236 |
| expr_473 | ExprNode | None (ram, 0x466674, 1), (unique, 0x31600, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x466664 | 237 |
| expr_475 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8) | — | — |
| stmt_476 | StmtNode | call | 0x466670 | 238 |
| expr_477 | ExprNode | None (ram, 0x31c250, 8), (unique, 0x100000d8, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x466670 | 239 |
| expr_479 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x101, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x466670 | 240 |
| expr_481 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x101, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x466670 | 241 |
| expr_483 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x101, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x466670 | 242 |
| expr_485 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x101, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x466508 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x40, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x40, 4) | inferred |
| 1 | 0x466508 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x16, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x16, 4) | inferred |
| 2 | 0x466508 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x16, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x16, 4) | inferred |
| 3 | 0x466508 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x16, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x16, 4) | inferred |
| 4 | 0x466508 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x16, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x16, 4) | inferred |
| 5 | 0x46650c | if ((register, 0x4000, 1)) goto (ram, 0x46651c, 1) |  | (ram, 0x46651c, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x466514 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x40, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x40, 4) | inferred |
| 7 | 0x466514 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1e, 4) | inferred |
| 8 | 0x466514 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x1e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x1e, 4) | inferred |
| 9 | 0x466514 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1e, 4) | inferred |
| 10 | 0x466514 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1e, 4) | inferred |
| 11 | 0x466518 | if ((register, 0x4000, 1)) goto (ram, 0x46653c, 1) |  | (ram, 0x46653c, 1), (register, 0x4000, 1) | inferred |
| 12 | 0x46651c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 13 | 0x46651c | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 14 | 0x46651c | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 15 | 0x46651c | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 16 | 0x466528 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 17 | 0x466534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x466534 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 19 | 0x466534 | (unique, 0x10000208, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0xb0, 8)) | (unique, 0x10000208, 8) | (unique, 0x100000e0, 8), (const, 0xb0, 8) | inferred |
| 20 | 0x466534 | (unique, 0xc000, 8) = ptradd((unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 21 | 0x466538 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x466538 | if ((unique, 0x31300, 1)) goto (ram, 0x466678, 1) |  | (ram, 0x466678, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x466538 | (unique, 0x100002a0, 8) = copy((unique, 0x100002c8, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100002c8, 8) | inferred |
| 24 | 0x466538 | (unique, 0x100002c8, 8) = cast((ram, 0x9be7b0, 8)) | (unique, 0x100002c8, 8) | (ram, 0x9be7b0, 8) | inferred |
| 25 | 0x46653c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 26 | 0x46653c | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 27 | 0x46653c | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 28 | 0x46653c | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 29 | 0x466540 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x466540 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 31 | 0x466540 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x466540 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x10, 8) | inferred |
| 33 | 0x466548 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x466548 | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0xd99488, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0xd99488, 8) | inferred |
| 35 | 0x466548 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 36 | 0x46654c | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x46654c | if ((unique, 0x31300, 1)) goto (ram, 0x466678, 1) |  | (ram, 0x466678, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x46654c | (unique, 0x100002a8, 8) = copy((unique, 0x100002d0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002d0, 8) | inferred |
| 39 | 0x46654c | (unique, 0x100002d0, 8) = cast((ram, 0x9be7b0, 8)) | (unique, 0x100002d0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 40 | 0x466550 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 41 | 0x466550 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x49, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x49, 4) | inferred |
| 42 | 0x466550 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x49, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x49, 4) | inferred |
| 43 | 0x466550 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x49, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x49, 4) | inferred |
| 44 | 0x466550 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x49, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x49, 4) | inferred |
| 45 | 0x466554 | if ((unique, 0x10000085, 1)) goto (ram, 0x466570, 1) |  | (ram, 0x466570, 1), (unique, 0x10000085, 1) | inferred |
| 46 | 0x466554 | (unique, 0x10000085, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000085, 1) | (register, 0x4000, 1) | inferred |
| 47 | 0x46656c | (ram, 0x31f390, 8)((unique, 0x100000f0, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100000f0, 8), (const, 0x1, 4), (cons... | inferred |
| 48 | 0x46656c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x5f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x5f, 4) | inferred |
| 49 | 0x46656c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x5f, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x5f, 4) | inferred |
| 50 | 0x46656c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x5f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x5f, 4) | inferred |
| 51 | 0x46656c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x5f, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x5f, 4) | inferred |
| 52 | 0x46656c | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 53 | 0x466570 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x466570 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 55 | 0x466570 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 56 | 0x466570 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 57 | 0x466570 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 58 | 0x466570 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x466570 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000120, 8), (const, 0x15, 8) | inferred |
| 60 | 0x466574 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 61 | 0x466574 | if ((unique, 0x31500, 1)) goto (ram, 0x466684, 1) |  | (ram, 0x466684, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x46657c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x80, 8) | inferred |
| 63 | 0x46657c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x67, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x67, 4) | inferred |
| 64 | 0x46657c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x67, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x67, 4) | inferred |
| 65 | 0x46657c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x67, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x67, 4) | inferred |
| 66 | 0x46657c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x67, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x67, 4) | inferred |
| 67 | 0x466590 | (ram, 0x321420, 8)((register, 0x4000, 8), (unique, 0x100000a0, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x100000a0, 8),... | inferred |
| 68 | 0x466590 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x73, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x73, 4) | inferred |
| 69 | 0x466590 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x73, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x73, 4) | inferred |
| 70 | 0x466590 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x73, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x73, 4) | inferred |
| 71 | 0x466590 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x73, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x73, 4) | inferred |
| 72 | 0x466590 | (unique, 0x100000a0, 8) = copy((const, 0x83aec0, 8)) | (unique, 0x100000a0, 8) | (const, 0x83aec0, 8) | inferred |
| 73 | 0x4665b0 | *((unique, 0x10000270, 8)) = (unique, 0x100002d8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x100002d8, 8) | exact |
| 74 | 0x4665b0 | *((unique, 0x74100, 8)) = (unique, 0x100002e0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002e0, 8) | exact |
| 75 | 0x4665b0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8c, 4) | inferred |
| 76 | 0x4665b0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8e, 4) | inferred |
| 77 | 0x4665b0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x8c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x8c, 4) | inferred |
| 78 | 0x4665b0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x8e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x8e, 4) | inferred |
| 79 | 0x4665b0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8c, 4) | inferred |
| 80 | 0x4665b0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8e, 4) | inferred |
| 81 | 0x4665b0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x8c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x8c, 4) | inferred |
| 82 | 0x4665b0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x8e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x8e, 4) | inferred |
| 83 | 0x4665b0 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0x466694, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0x466694, 8) | inferred |
| 84 | 0x4665b0 | (unique, 0x100000a8, 8) = copy((const, 0x83b25e, 8)) | (unique, 0x100000a8, 8) | (const, 0x83b25e, 8) | inferred |
| 85 | 0x4665b0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 86 | 0x4665b0 | (unique, 0x10000138, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4665b0 | (unique, 0x10000140, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 88 | 0x4665b0 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4665b0 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4665b0 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4665b0 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4665b0 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000238, 8), (const, 0x8, 8) | inferred |
| 93 | 0x4665b0 | (unique, 0x100002d8, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100000a8, 8) | inferred |
| 94 | 0x4665b0 | (unique, 0x100002e0, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000088, 8) | inferred |
| 95 | 0x4665b4 | *((unique, 0x10000280, 8)) = (unique, 0x100002e8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000280, 8), (unique, 0x100002e8, 8) | exact |
| 96 | 0x4665b4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x90, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x90, 4) | inferred |
| 97 | 0x4665b4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x90, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x90, 4) | inferred |
| 98 | 0x4665b4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x90, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x90, 4) | inferred |
| 99 | 0x4665b4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x90, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x90, 4) | inferred |
| 100 | 0x4665b4 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0x926a58, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0x926a58, 8) | inferred |
| 101 | 0x4665b4 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4665b4 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4665b4 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4665b4 | (unique, 0x100002e8, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100000d0, 8) | inferred |
| 105 | 0x4665b8 | *((unique, 0x100002f0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f0, 8), (register, 0x4000, 8) | exact |
| 106 | 0x4665b8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 107 | 0x4665b8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x95, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x95, 4) | inferred |
| 108 | 0x4665b8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x97, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x97, 4) | inferred |
| 109 | 0x4665b8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x95, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x95, 4) | inferred |
| 110 | 0x4665b8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x97, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x97, 4) | inferred |
| 111 | 0x4665b8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x95, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x95, 4) | inferred |
| 112 | 0x4665b8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x97, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x97, 4) | inferred |
| 113 | 0x4665b8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x95, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x95, 4) | inferred |
| 114 | 0x4665b8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x97, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x97, 4) | inferred |
| 115 | 0x4665b8 | (unique, 0x10000160, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 116 | 0x4665b8 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4665b8 | (unique, 0x10000178, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 118 | 0x4665b8 | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4665b8 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4665b8 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (unique, 0x10000180, 8), (const, 0x18, 8) | inferred |
| 121 | 0x4665b8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000250, 8), (const, 0x10, 8) | inferred |
| 122 | 0x4665b8 | (unique, 0x100002f0, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002f0, 8) | (unique, 0xef00, 8) | inferred |
| 123 | 0x4665bc | (ram, 0x32ef00, 8)() |  | (ram, 0x32ef00, 8) | inferred |
| 124 | 0x4665bc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x99, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x99, 4) | inferred |
| 125 | 0x4665bc | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x99, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x99, 4) | inferred |
| 126 | 0x4665bc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x99, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x99, 4) | inferred |
| 127 | 0x4665bc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x99, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x99, 4) | inferred |
| 128 | 0x4665c4 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 129 | 0x4665c4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x9c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x9c, 4) | inferred |
| 130 | 0x4665c4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x9c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x9c, 4) | inferred |
| 131 | 0x4665c4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x9c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x9c, 4) | inferred |
| 132 | 0x4665c4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x9c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x9c, 4) | inferred |
| 133 | 0x4665f0 | *((unique, 0xef00, 8)) = (unique, 0x100000b0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000b0, 8) | exact |
| 134 | 0x4665f0 | *((unique, 0x100001a0, 8)) = (unique, 0x100002f8, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (unique, 0x100002f8, 8) | exact |
| 135 | 0x4665f0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb8, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb8, 4) | inferred |
| 136 | 0x4665f0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xba, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xba, 4) | inferred |
| 137 | 0x4665f0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xb8, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xb8, 4) | inferred |
| 138 | 0x4665f0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xba, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xba, 4) | inferred |
| 139 | 0x4665f0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb8, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb8, 4) | inferred |
| 140 | 0x4665f0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xba, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xba, 4) | inferred |
| 141 | 0x4665f0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xb8, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xb8, 4) | inferred |
| 142 | 0x4665f0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xba, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xba, 4) | inferred |
| 143 | 0x4665f0 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0x467660, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0x467660, 8) | inferred |
| 144 | 0x4665f0 | (unique, 0x100000b0, 8) = copy((const, 0x83b2cd, 8)) | (unique, 0x100000b0, 8) | (const, 0x83b2cd, 8) | inferred |
| 145 | 0x4665f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 146 | 0x4665f0 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 147 | 0x4665f0 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4665f0 | (unique, 0x100002f8, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000090, 8) | inferred |
| 149 | 0x4665f4 | *((unique, 0x100001a8, 8)) = (unique, 0x10000300, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (unique, 0x10000300, 8) | exact |
| 150 | 0x4665f4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xbc, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xbc, 4) | inferred |
| 151 | 0x4665f4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xbc, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xbc, 4) | inferred |
| 152 | 0x4665f4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xbc, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xbc, 4) | inferred |
| 153 | 0x4665f4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xbc, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xbc, 4) | inferred |
| 154 | 0x4665f4 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 155 | 0x4665f4 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4665f4 | (unique, 0x10000300, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x10000300, 8) | (unique, 0x100000c0, 8) | inferred |
| 157 | 0x4665f8 | *((unique, 0x10000308, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 4) | exact |
| 158 | 0x4665f8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xbf, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xbf, 4) | inferred |
| 159 | 0x4665f8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xbf, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xbf, 4) | inferred |
| 160 | 0x4665f8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xbf, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xbf, 4) | inferred |
| 161 | 0x4665f8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xbf, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xbf, 4) | inferred |
| 162 | 0x4665f8 | (unique, 0x100001b0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 163 | 0x4665f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b0, 8), (const, 0x8, 8) | inferred |
| 164 | 0x4665f8 | (unique, 0x10000308, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000308, 8) | (unique, 0xc000, 8) | inferred |
| 165 | 0x4665fc | (ram, 0x32c750, 8)((unique, 0x10000310, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000310, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x4665fc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xc1, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xc1, 4) | inferred |
| 167 | 0x4665fc | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xc1, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xc1, 4) | inferred |
| 168 | 0x4665fc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xc1, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xc1, 4) | inferred |
| 169 | 0x4665fc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xc1, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xc1, 4) | inferred |
| 170 | 0x4665fc | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 171 | 0x466604 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 172 | 0x466604 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xc4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xc4, 4) | inferred |
| 173 | 0x466604 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xc4, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xc4, 4) | inferred |
| 174 | 0x466604 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xc4, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xc4, 4) | inferred |
| 175 | 0x466604 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xc4, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xc4, 4) | inferred |
| 176 | 0x466624 | *((unique, 0x100001c0, 8)) = (unique, 0x10000318, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x10000318, 8) | exact |
| 177 | 0x466624 | *((unique, 0x74100, 8)) = (unique, 0x100000b8, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000b8, 8) | exact |
| 178 | 0x466624 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd6, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd6, 4) | inferred |
| 179 | 0x466624 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd8, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd8, 4) | inferred |
| 180 | 0x466624 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xd6, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xd6, 4) | inferred |
| 181 | 0x466624 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xd8, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xd8, 4) | inferred |
| 182 | 0x466624 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd6, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd6, 4) | inferred |
| 183 | 0x466624 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd8, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd8, 4) | inferred |
| 184 | 0x466624 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xd6, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xd6, 4) | inferred |
| 185 | 0x466624 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xd8, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xd8, 4) | inferred |
| 186 | 0x466624 | (unique, 0x100000b8, 8) = copy((const, 0x83b2d4, 8)) | (unique, 0x100000b8, 8) | (const, 0x83b2d4, 8) | inferred |
| 187 | 0x466624 | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 188 | 0x466624 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x466624 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 190 | 0x466624 | (unique, 0x10000318, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x10000318, 8) | (unique, 0x100000c8, 8) | inferred |
| 191 | 0x466628 | *((unique, 0x100001d8, 8)) = (unique, 0x10000320, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x10000320, 8) | exact |
| 192 | 0x466628 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xda, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xda, 4) | inferred |
| 193 | 0x466628 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xda, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xda, 4) | inferred |
| 194 | 0x466628 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xda, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xda, 4) | inferred |
| 195 | 0x466628 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xda, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xda, 4) | inferred |
| 196 | 0x466628 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0x4676dc, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0x4676dc, 8) | inferred |
| 197 | 0x466628 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 198 | 0x466628 | (unique, 0x100001d8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 199 | 0x466628 | (unique, 0x10000320, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000098, 8) | inferred |
| 200 | 0x46662c | *((unique, 0x10000328, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0x0, 4) | exact |
| 201 | 0x46662c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xdd, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xdd, 4) | inferred |
| 202 | 0x46662c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xdd, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xdd, 4) | inferred |
| 203 | 0x46662c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xdd, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xdd, 4) | inferred |
| 204 | 0x46662c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xdd, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xdd, 4) | inferred |
| 205 | 0x46662c | (unique, 0x100001e0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 206 | 0x46662c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e0, 8), (const, 0x8, 8) | inferred |
| 207 | 0x46662c | (unique, 0x10000328, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000328, 8) | (unique, 0xc000, 8) | inferred |
| 208 | 0x466630 | (ram, 0x32c750, 8)((unique, 0x10000330, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000330, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x466630 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xdf, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xdf, 4) | inferred |
| 210 | 0x466630 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xdf, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xdf, 4) | inferred |
| 211 | 0x466630 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xdf, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xdf, 4) | inferred |
| 212 | 0x466630 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xdf, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xdf, 4) | inferred |
| 213 | 0x466630 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 214 | 0x466640 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 215 | 0x466640 | if ((unique, 0x31500, 1)) goto (ram, 0x466660, 1) |  | (ram, 0x466660, 1), (unique, 0x31500, 1) | inferred |
| 216 | 0x466644 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000290, 8) | exact |
| 217 | 0x466644 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x466644 | (unique, 0x10000268, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 219 | 0x466644 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 220 | 0x46664c | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 221 | 0x46664c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 222 | 0x466654 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x466654 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 224 | 0x466658 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 225 | 0x466658 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 226 | 0x46665c | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 227 | 0x46665c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xf8, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xf8, 4) | inferred |
| 228 | 0x46665c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xf8, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xf8, 4) | inferred |
| 229 | 0x46665c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xf8, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xf8, 4) | inferred |
| 230 | 0x46665c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xf8, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xf8, 4) | inferred |
| 231 | 0x466660 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 232 | 0x466660 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 233 | 0x466660 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 234 | 0x466660 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 235 | 0x466664 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 236 | 0x466664 | if ((unique, 0x31600, 1)) goto (ram, 0x466674, 1) |  | (ram, 0x466674, 1), (unique, 0x31600, 1) | inferred |
| 237 | 0x466664 | (unique, 0x100002b0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8) | inferred |
| 238 | 0x466670 | (ram, 0x31c250, 8)((unique, 0x100000d8, 8)) |  | (ram, 0x31c250, 8), (unique, 0x100000d8, 8) | inferred |
| 239 | 0x466670 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x101, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x101, 4) | inferred |
| 240 | 0x466670 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x101, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x101, 4) | inferred |
| 241 | 0x466670 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x101, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x101, 4) | inferred |
| 242 | 0x466670 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x101, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x101, 4) | inferred |
| 243 | 0x466670 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 244 | 0x466670 | (unique, 0x100002b8, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8) | inferred |
| 245 | 0x466678 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 246 | 0x466678 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0... | inferred |
| 247 | 0x466678 | (unique, 0x100002c0, 8) = phi((unique, 0x100002a0, 8), (unique, 0x100002a8, 8), (unique, 0x100002b0, 8), (unique, 0x100002b8, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002a0, 8), (unique, 0x100002a8, 8), (unique, 0x100002... | inferred |
| 248 | 0x466678 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0... | inferred |
| 249 | 0x466678 | (ram, 0x9be7b0, 8) = copy((unique, 0x10000338, 8)) | (ram, 0x9be7b0, 8) | (unique, 0x10000338, 8) | inferred |
| 250 | 0x466678 | (unique, 0x10000338, 8) = cast((unique, 0x100002c0, 8)) | (unique, 0x10000338, 8) | (unique, 0x100002c0, 8) | inferred |
| 251 | 0x466680 | return  |  | (const, 0x0, 8) | inferred |
| 252 | 0x466680 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 253 | 0x466680 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 254 | 0x466680 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 255 | 0x466680 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 256 | 0x466690 | (ram, 0x31d290, 8)((register, 0x4000, 8)) |  | (ram, 0x31d290, 8), (register, 0x4000, 8) | inferred |
| 257 | 0x466690 | return  |  | (const, 0x0, 8) | inferred |
| 258 | 0x466690 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x121, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x121, 4) | inferred |
| 259 | 0x466690 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 260 | 0x466690 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x121, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x121, 4) | inferred |
| 261 | 0x466690 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 262 | 0x466690 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x121, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x121, 4) | inferred |
| 263 | 0x466690 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 264 | 0x466690 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x121, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x121, 4) | inferred |
| 265 | 0x466690 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4664f4\n0x46650c"]
    BB1["Block 1\n0x466510\n0x466518"]
    BB2["Block 2\n0x46651c\n0x466538"]
    BB3["Block 3\n0x46653c\n0x46654c"]
    BB4["Block 4\n0x466550\n0x466554"]
    BB5["Block 5\n0x466558\n0x46656c"]
    BB6["Block 6\n0x466570\n0x466574"]
    BB7["Block 7\n0x466684\n0x466690"]
    BB8["Block 8\n0x466578\n0x466640"]
    BB9["Block 9\n0x466644\n0x46665c"]
    BB10["Block 10\n0x466660\n0x466664"]
    BB11["Block 11\n0x466668\n0x466670"]
    BB12["Block 12\n0x466678\n0x466680"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4664f4 | 0x46650c | 0 | 2 |
| 1 | 0x466510 | 0x466518 | 1 | 2 |
| 2 | 0x46651c | 0x466538 | 2 | 2 |
| 3 | 0x46653c | 0x46654c | 2 | 2 |
| 4 | 0x466550 | 0x466554 | 1 | 2 |
| 5 | 0x466558 | 0x46656c | 1 | 1 |
| 6 | 0x466570 | 0x466574 | 2 | 2 |
| 7 | 0x466684 | 0x466690 | 1 | 0 |
| 8 | 0x466578 | 0x466640 | 1 | 2 |
| 9 | 0x466644 | 0x46665c | 1 | 1 |
| 10 | 0x466660 | 0x466664 | 2 | 2 |
| 11 | 0x466668 | 0x466670 | 1 | 1 |
| 12 | 0x466678 | 0x466680 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4664f4\n0x46650f"]
    BB1["Block 1\n0x466510\n0x46651b"]
    BB2["Block 2\n0x46651c\n0x46653b"]
    BB3["Block 3\n0x46653c\n0x46654f"]
    BB4["Block 4\n0x466550\n0x466557"]
    BB5["Block 5\n0x466558\n0x46656f"]
    BB6["Block 6\n0x466570\n0x466577"]
    BB7["Block 7\n0x466578\n0x466643"]
    BB8["Block 8\n0x466644\n0x46665f"]
    BB9["Block 9\n0x466660\n0x466667"]
    BB10["Block 10\n0x466668\n0x466673"]
    BB11["Block 11\n0x466674\n0x466677"]
    BB12["Block 12\n0x466678\n0x466683"]
    BB13["Block 13\n0x466684\n0x466693"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4664f4 | 0x46650f | 7 |
| 1 | 0x466510 | 0x46651b | 3 |
| 2 | 0x46651c | 0x46653b | 8 |
| 3 | 0x46653c | 0x46654f | 5 |
| 4 | 0x466550 | 0x466557 | 2 |
| 5 | 0x466558 | 0x46656f | 6 |
| 6 | 0x466570 | 0x466577 | 2 |
| 7 | 0x466578 | 0x466643 | 51 |
| 8 | 0x466644 | 0x46665f | 7 |
| 9 | 0x466660 | 0x466667 | 2 |
| 10 | 0x466668 | 0x466673 | 3 |
| 11 | 0x466674 | 0x466677 | 1 |
| 12 | 0x466678 | 0x466683 | 3 |
| 13 | 0x466684 | 0x466693 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | LoadScreenSelection * |
| parameter | deltaTime | float |
| parameter | fromScreen | SelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x10000270, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000280, 8) |
| global_write | addr: (unique, 0x100002f0, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32ef00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001a0, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0x10000308, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x100001c0, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| global_write | addr: (unique, 0x10000328, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31c250, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d290, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleInput["HandleInput"]
    Implements_callee["Implements"]
    HandleInput -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    HandleInput -->|"call"| IsReleased_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    HandleInput -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    HandleInput -->|"call"| ReportFrontendAudioEvent_callee
    operator_new_callee["operator.new"]
    HandleInput -->|"call"| operator_new_callee
    CharSelectScreen_callee["CharSelectScreen"]
    HandleInput -->|"call"| CharSelectScreen_callee
    CachePlayerControls_callee["CachePlayerControls"]
    HandleInput -->|"call"| CachePlayerControls_callee
    operator_new_callee["operator.new"]
    HandleInput -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    HandleInput -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    HandleInput -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    HandleInput -->|"call"| AddItem_callee
    None_callee[""]
    HandleInput --->|"indirect"| None_callee
    ProcessPending_callee["ProcessPending"]
    HandleInput -->|"call"| ProcessPending_callee
    Load_callee["Load"]
    HandleInput -->|"call"| Load_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x466508` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x466514` | No | Yes | IsReleased |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x466550` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x46656c` | No | Yes | ReportFrontendAudioEvent |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46657c` | No | Yes | operator.new |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x466590` | No | Yes | CharSelectScreen |
| `CachePlayerControls` | `—` | `0x32ef00` | `0x4665bc` | No | Yes | CachePlayerControls |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4665c4` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4665fc` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x466604` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x466630` | No | Yes | AddItem |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x46665c` | Yes | No |  |
| `ProcessPending` | `MobileMenu` | `0x31c250` | `0x466670` | No | Yes | ProcessPending |
| `Load` | `LoadScreen::LoadScreenSelection` | `0x31d290` | `0x466690` | No | Yes | Load |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ee60` | — | — | INDIRECTION | No | Yes |
| `0x8a8e38` | — | — | DATA | No | Yes |
| `0x9266a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | WRITE | Yes | Yes |

## Class Context: `LoadScreenSelection`

```mermaid
classDiagram
    class LoadScreenSelection {
        SaveSelection super_SaveSelection
        bool shouldConfirm
        undefined ?
        undefined ?
        Load()
        ~LoadScreenSelection()
        HandleInput()
        ConfirmLoad()
        Load()
    }
    note "No inheritance relations found"
```

