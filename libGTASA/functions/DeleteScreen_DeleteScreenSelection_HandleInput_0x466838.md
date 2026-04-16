# Function: `HandleInput`

> **Qualified Name:** `DeleteScreen::DeleteScreenSelection::HandleInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x466838` |
| **Signature** | `void HandleInput(DeleteScreenSelection * this, SelectScreen * fromScreen, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `DeleteScreen::DeleteScreenSelection` |
| **Class** | `DeleteScreenSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x466838` .. `0x4669bf` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3610
DWARF DIE: 2de13b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandleInput(DeleteScreenSelection * this, SelectScreen * fromScreen, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x466838
 * Qualified namespace: DeleteScreen::DeleteScreenSelection
 * Class / struct (namespace): DeleteScreenSelection
 * Signature: void HandleInput(DeleteScreenSelection * this, SelectScreen * fromScreen, float deltaTime)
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
 * TYPE: DeleteScreenSelection * | DeleteScreenSelection
 * TYPE: CharSelectScreen * | CharSelectScreen
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: MenuSelection * | MenuSelection
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenu.cpp:3610
   DWARF DIE: 2de13b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandleInput(DeleteScreenSelection * this, SelectScreen *
   fromScreen, float deltaTime) */

void __thiscall
DeleteScreen::DeleteScreenSelection::HandleInput
          (DeleteScreenSelection *this,SelectScreen *fromScreen,float deltaTime)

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
    this_00 = operator_new(0x80);
                    /* Begin: inline void YesNoScreen(YesNoScreen * this, char * tag, char *
                       withSubtitle, _func_void_void_ptr * withYesFunc, void * withData,
                       _func_void_void_ptr * withNoFunc, bool showBack)
                       Begin: inline void ConfirmationScreen(ConfirmationScreen * this, char * tag,
                       char * withSubtitle, bool showBack) */
    CharSelectScreen::CharSelectScreen(this_00,"FES_DEL",true);
    this_00[1].super_SelectScreen.super_MenuScreen._vptr_MenuScreen = (_func_int **)"FESZ_QD";
    this_00[1].super_SelectScreen.super_MenuScreen.arrowTex = (RwTexture *)ConfirmDelete;
    (this_00->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
         (_func_int **)&PTR__SelectScreen_00926a58;
    *(DeleteScreenSelection **)&this_00[1].super_SelectScreen.super_MenuScreen.opacity = this;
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
| 0 | `0x46684c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x40, 4)` | Direct function call |
| 1 | `0x46684c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x46684c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x46684c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x46684c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x466850` | **CBRANCH** | `` | `(ram, 0x466860, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x466858` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x40, 4)` | Direct function call |
| 7 | `0x466858` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x466858` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x466858` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x466858` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x46685c` | **CBRANCH** | `` | `(ram, 0x466880, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x466860` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x466860` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x466860` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x466860` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x46686c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x466878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x466878` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x466878` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100000d7, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x466878` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001ef, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x46687c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x46687c` | **CBRANCH** | `` | `(ram, 0x4669b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x46687c` | **COPY** | `(unique, 0x1000027f, 8)` | `(unique, 0x100002a7, 8)` | Direct copy/assignment of a value |
| 24 | `0x46687c` | **CAST** | `(unique, 0x100002a7, 8)` | `(ram, 0x9be7b0, 8)` | Type cast without changing bit representation |
| 25 | `0x466880` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x466880` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x466880` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x466880` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x466884` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x466884` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x466884` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x466884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x46688c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x46688c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0xd99488, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x46688c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x466890` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x466890` | **CBRANCH** | `` | `(ram, 0x4669b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x466890` | **COPY** | `(unique, 0x10000287, 8)` | `(unique, 0x100002af, 8)` | Direct copy/assignment of a value |
| 39 | `0x466890` | **CAST** | `(unique, 0x100002af, 8)` | `(ram, 0x9be7b0, 8)` | Type cast without changing bit representation |
| 40 | `0x466894` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 41 | `0x466894` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x466894` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x466894` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x466894` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x466898` | **CBRANCH** | `` | `(ram, 0x4668b4, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 46 | `0x466898` | **BOOL_NEGATE** | `(unique, 0x1000007c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 47 | `0x4668b0` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100000e7, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 48 | `0x4668b0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4668b0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4668b0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4668b0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4668b0` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4668b4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4668b4` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4668b4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4668b4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4668b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x80, 8)` | Direct function call |
| 58 | `0x4668b8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4668b8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4668b8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4668b8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4668cc` | **CALL** | `` | `(ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000097, 8), (...` | Direct function call |
| 63 | `0x4668cc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4668cc` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4668cc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4668cc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4668cc` | **COPY** | `(unique, 0x10000097, 8)` | `(const, 0x83b235, 8)` | Direct copy/assignment of a value |
| 68 | `0x4668ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8), (unique, 0x100002b7, 8)` | Store value to memory address |
| 69 | `0x4668ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002bf, 8)` | Store value to memory address |
| 70 | `0x4668ec` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4668ec` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4668ec` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4668ec` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4668ec` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4668ec` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4668ec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4668ec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4668ec` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0x4669c0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4668ec` | **COPY** | `(unique, 0x1000009f, 8)` | `(const, 0x83b266, 8)` | Direct copy/assignment of a value |
| 80 | `0x4668ec` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4668ec` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4668ec` | **PTRADD** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4668ec` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4668ec` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4668ec` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4668ec` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4668ec` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000217, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4668ec` | **CAST** | `(unique, 0x100002b7, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 89 | `0x4668ec` | **CAST** | `(unique, 0x100002bf, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 90 | `0x4668f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8), (unique, 0x100002c7, 8)` | Store value to memory address |
| 91 | `0x4668f0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4668f0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4668f0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4668f0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4668f0` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0x926a58, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4668f0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4668f0` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4668f0` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4668f0` | **CAST** | `(unique, 0x100002c7, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 100 | `0x4668f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8), (register, 0x4000, 8)` | Store value to memory address |
| 101 | `0x4668f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x4668f4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4668f4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4668f4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4668f4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4668f4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4668f4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4668f4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4668f4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4668f4` | **PTRADD** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4668f4` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4668f4` | **PTRADD** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x4668f4` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4668f4` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4668f4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000167, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4668f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000022f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4668f4` | **CAST** | `(unique, 0x100002cf, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 118 | `0x4668f8` | **CALL** | `` | `(ram, 0x32ef00, 8)` | Direct function call |
| 119 | `0x4668f8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4668f8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4668f8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4668f8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x466900` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 124 | `0x466900` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x466900` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x466900` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x466900` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x46692c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000a7, 8)` | Store value to memory address |
| 129 | `0x46692c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x100002d7, 8)` | Store value to memory address |
| 130 | `0x46692c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x46692c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x46692c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x46692c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x46692c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x46692c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x46692c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x46692c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x46692c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0x467660, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x46692c` | **COPY** | `(unique, 0x100000a7, 8)` | `(const, 0x83b2cd, 8)` | Direct copy/assignment of a value |
| 140 | `0x46692c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x46692c` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x46692c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x46692c` | **CAST** | `(unique, 0x100002d7, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 144 | `0x466930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8), (unique, 0x100002df, 8)` | Store value to memory address |
| 145 | `0x466930` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x466930` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x466930` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x466930` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x466930` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x466930` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x466930` | **CAST** | `(unique, 0x100002df, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 152 | `0x466934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8), (const, 0x0, 4)` | Store value to memory address |
| 153 | `0x466934` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x466934` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x466934` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x466934` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x466934` | **PTRADD** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x466934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000197, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x466934` | **CAST** | `(unique, 0x100002e7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 160 | `0x466938` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100002ef, 8), (register, 0x4000, 8)` | Direct function call |
| 161 | `0x466938` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x466938` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x466938` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x466938` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x466938` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x466940` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 167 | `0x466940` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x466940` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x466940` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x466940` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x466960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x100002f7, 8)` | Store value to memory address |
| 172 | `0x466960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000af, 8)` | Store value to memory address |
| 173 | `0x466960` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x466960` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x466960` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x466960` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x466960` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x466960` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x466960` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x466960` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x466960` | **COPY** | `(unique, 0x100000af, 8)` | `(const, 0x83b2d4, 8)` | Direct copy/assignment of a value |
| 182 | `0x466960` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x466960` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x466960` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x466960` | **CAST** | `(unique, 0x100002f7, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 186 | `0x466964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x100002ff, 8)` | Store value to memory address |
| 187 | `0x466964` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x466964` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x466964` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x466964` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x466964` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0x4676dc, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x466964` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x466964` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x466964` | **CAST** | `(unique, 0x100002ff, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 195 | `0x466968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000307, 8), (const, 0x0, 4)` | Store value to memory address |
| 196 | `0x466968` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x466968` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x466968` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x466968` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x466968` | **PTRADD** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x466968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x466968` | **CAST** | `(unique, 0x10000307, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 203 | `0x46696c` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x1000030f, 8), (register, 0x4000, 8)` | Direct function call |
| 204 | `0x46696c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x46696c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x46696c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x46696c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x46696c` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x46697c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 210 | `0x46697c` | **CBRANCH** | `` | `(ram, 0x46699c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 211 | `0x466980` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8)` | Load value from memory address |
| 212 | `0x466980` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x466980` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x466980` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x466988` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 216 | `0x466988` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 217 | `0x466990` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x466990` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x466994` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 220 | `0x466994` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x466998` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 222 | `0x466998` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x466998` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x466998` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x466998` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x46699c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x46699c` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x46699c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x46699c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x4669a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 231 | `0x4669a0` | **CBRANCH** | `` | `(ram, 0x4669b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 232 | `0x4669a0` | **COPY** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 233 | `0x4669ac` | **CALL** | `` | `(ram, 0x31c250, 8), (unique, 0x100000cf, 8)` | Direct function call |
| 234 | `0x4669ac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4669ac` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4669ac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4669ac` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4669ac` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4669ac` | **COPY** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 240 | `0x4669b4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4669b4` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4669b4` | **MULTIEQUAL** | `(unique, 0x1000029f, 8)` | `(unique, 0x1000027f, 8), (unique, 0x10000287, 8), (unique, 0x1000028f...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x4669b4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x4669b4` | **COPY** | `(ram, 0x9be7b0, 8)` | `(unique, 0x10000317, 8)` | Direct copy/assignment of a value |
| 245 | `0x4669b4` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0x1000029f, 8)` | Type cast without changing bit representation |
| 246 | `0x4669bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 247 | `0x4669bc` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 248 | `0x4669bc` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 249 | `0x4669bc` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 250 | `0x4669bc` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 144 | 1040 | 896 |
| this_00 | (unique, 0x1000027f, 8) | ? | — | 986 | 1088 | 102 |
| this_00 | (unique, 0x10000287, 8) | ? | — | 986 | 1089 | 103 |
| this_00 | (unique, 0x1000028f, 8) | ? | — | 986 | 1090 | 104 |
| this_00 | (unique, 0x10000297, 8) | ? | — | 986 | 1091 | 105 |
| this_00 | (unique, 0x1000029f, 8) | ? | — | 986 | 1107 | 121 |
| this_00 | (register, 0x4000, 8) | ? | — | 98 | 1106 | 1008 |
| bVar1 | (register, 0x4000, 1) | ? | — | 22 | 27 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 30 | 35 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 73 | 889 | 816 |
| deltaTime | (register, 0x5000, 4) | ? | — | — | — | — |
| fromScreen | (register, 0x4008, 8) | ? | — | — | — | — |
| pMVar2 | (register, 0x4000, 8) | ? | — | 151 | 1059 | 908 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 191 | 1065 | 874 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | DeleteScreenSelection * | 1 |
| deltaTime | float | 1 |
| fromScreen | SelectScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x1000029f, 8) | 0x4669b4 | CAST@0x4669b4 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 43

## Decompiler AST

Nodes: 514 | Edges: 513

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x466838 | — |
| block_1 | BlockNode | B1 | 0x466854 | — |
| block_2 | BlockNode | B2 | 0x466860 | — |
| block_3 | BlockNode | B3 | 0x466880 | — |
| block_4 | BlockNode | B4 | 0x466894 | — |
| block_5 | BlockNode | B5 | 0x46689c | — |
| block_6 | BlockNode | B6 | 0x4668b4 | — |
| block_7 | BlockNode | B7 | 0x466980 | — |
| block_8 | BlockNode | B8 | 0x46699c | — |
| block_9 | BlockNode | B9 | 0x4669a4 | — |
| block_10 | BlockNode | B10 | 0x4669b4 | — |
| stmt_0 | StmtNode | call | 0x46684c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x40, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x46684c | 1 |
| expr_3 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x46684c | 2 |
| expr_5 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x46684c | 3 |
| expr_7 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x46684c | 4 |
| expr_9 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x466850 | 5 |
| expr_11 | ExprNode | None (ram, 0x466860, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | call | 0x466858 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x40, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x466858 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x466858 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x466858 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x466858 | 10 |
| expr_21 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x46685c | 11 |
| expr_23 | ExprNode | None (ram, 0x466880, 1), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x466860 | 12 |
| expr_25 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x466860 | 13 |
| expr_27 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x466860 | 14 |
| expr_29 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x466860 | 15 |
| expr_31 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x46686c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (ram, 0x9be850, 4) | — | — |
| stmt_34 | StmtNode | load | 0x466878 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x466878 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x466878 | 19 |
| expr_39 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100000d7, 8), (const, 0xb0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x466878 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ef, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x46687c | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x46687c | 22 |
| expr_45 | ExprNode | None (ram, 0x4669b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x46687c | 23 |
| expr_47 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x100002a7, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x46687c | 24 |
| expr_49 | ExprNode | (unique, 0x100002a7, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x466880 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x466880 | 26 |
| expr_53 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x466880 | 27 |
| expr_55 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x466880 | 28 |
| expr_57 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_58 | StmtNode | load | 0x466884 | 29 |
| expr_59 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x466884 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x466884 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x466884 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ff, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | load | 0x46688c | 33 |
| expr_67 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x46688c | 34 |
| expr_69 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0xd99488, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x46688c | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x466890 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x466890 | 37 |
| expr_75 | ExprNode | None (ram, 0x4669b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x466890 | 38 |
| expr_77 | ExprNode | (unique, 0x10000287, 8) (unique, 0x100002af, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x466890 | 39 |
| expr_79 | ExprNode | (unique, 0x100002af, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x466894 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x328780, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x466894 | 41 |
| expr_83 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x49, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x466894 | 42 |
| expr_85 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x49, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x466894 | 43 |
| expr_87 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x49, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x466894 | 44 |
| expr_89 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x49, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x466898 | 45 |
| expr_91 | ExprNode | None (ram, 0x4668b4, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x466898 | 46 |
| expr_93 | ExprNode | (unique, 0x1000007c, 1) (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | call | 0x4668b0 | 47 |
| expr_95 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x100000e7, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_96 | StmtNode | assignment | 0x4668b0 | 48 |
| expr_97 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x5f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4668b0 | 49 |
| expr_99 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x5f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4668b0 | 50 |
| expr_101 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x5f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4668b0 | 51 |
| expr_103 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x5f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4668b0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4668b4 | 53 |
| expr_107 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4668b4 | 54 |
| expr_109 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4668b4 | 55 |
| expr_111 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4668b4 | 56 |
| expr_113 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_114 | StmtNode | call | 0x4668b8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x80, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4668b8 | 58 |
| expr_117 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x62, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4668b8 | 59 |
| expr_119 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x62, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4668b8 | 60 |
| expr_121 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x62, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4668b8 | 61 |
| expr_123 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x62, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4668cc | 62 |
| expr_125 | ExprNode | None (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000097, 8), (con... | — | — |
| stmt_126 | StmtNode | assignment | 0x4668cc | 63 |
| expr_127 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x6e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4668cc | 64 |
| expr_129 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x6e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4668cc | 65 |
| expr_131 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x6e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4668cc | 66 |
| expr_133 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x6e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4668cc | 67 |
| expr_135 | ExprNode | (unique, 0x10000097, 8) (const, 0x83b235, 8) | — | — |
| stmt_136 | StmtNode | store | 0x4668ec | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024f, 8), (unique, 0x100002b7, 8) | — | — |
| stmt_138 | StmtNode | store | 0x4668ec | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002bf, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4668ec | 70 |
| expr_141 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x87, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4668ec | 71 |
| expr_143 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x89, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4668ec | 72 |
| expr_145 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x87, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4668ec | 73 |
| expr_147 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x89, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4668ec | 74 |
| expr_149 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x87, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4668ec | 75 |
| expr_151 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x89, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4668ec | 76 |
| expr_153 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x87, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4668ec | 77 |
| expr_155 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x89, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4668ec | 78 |
| expr_157 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0x4669c0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4668ec | 79 |
| expr_159 | ExprNode | (unique, 0x1000009f, 8) (const, 0x83b266, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4668ec | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4668ec | 81 |
| expr_163 | ExprNode | (unique, 0x1000011f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4668ec | 82 |
| expr_165 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4668ec | 83 |
| expr_167 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4668ec | 84 |
| expr_169 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4668ec | 85 |
| expr_171 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4668ec | 86 |
| expr_173 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4668ec | 87 |
| expr_175 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000217, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4668ec | 88 |
| expr_177 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4668ec | 89 |
| expr_179 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_180 | StmtNode | store | 0x4668f0 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025f, 8), (unique, 0x100002c7, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4668f0 | 91 |
| expr_183 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x8b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4668f0 | 92 |
| expr_185 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x8b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4668f0 | 93 |
| expr_187 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x8b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4668f0 | 94 |
| expr_189 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x8b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4668f0 | 95 |
| expr_191 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0x926a58, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4668f0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4668f0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4668f0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4668f0 | 99 |
| expr_199 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_200 | StmtNode | store | 0x4668f4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cf, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | store | 0x4668f4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4668f4 | 102 |
| expr_205 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x90, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4668f4 | 103 |
| expr_207 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x92, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4668f4 | 104 |
| expr_209 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x90, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4668f4 | 105 |
| expr_211 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x92, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4668f4 | 106 |
| expr_213 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x90, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4668f4 | 107 |
| expr_215 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x92, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4668f4 | 108 |
| expr_217 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x90, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4668f4 | 109 |
| expr_219 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x92, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4668f4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4668f4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4668f4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4668f4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4668f4 | 114 |
| expr_229 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4668f4 | 115 |
| expr_231 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000167, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4668f4 | 116 |
| expr_233 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000022f, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4668f4 | 117 |
| expr_235 | ExprNode | (unique, 0x100002cf, 8) (unique, 0xef00, 8) | — | — |
| stmt_236 | StmtNode | call | 0x4668f8 | 118 |
| expr_237 | ExprNode | None (ram, 0x32ef00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4668f8 | 119 |
| expr_239 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x94, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4668f8 | 120 |
| expr_241 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x94, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4668f8 | 121 |
| expr_243 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x94, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4668f8 | 122 |
| expr_245 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x94, 4) | — | — |
| stmt_246 | StmtNode | call | 0x466900 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x466900 | 124 |
| expr_249 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x97, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x466900 | 125 |
| expr_251 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x97, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x466900 | 126 |
| expr_253 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x97, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x466900 | 127 |
| expr_255 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x97, 4) | — | — |
| stmt_256 | StmtNode | store | 0x46692c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_258 | StmtNode | store | 0x46692c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x100002d7, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x46692c | 130 |
| expr_261 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xb3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x46692c | 131 |
| expr_263 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xb5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x46692c | 132 |
| expr_265 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xb3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x46692c | 133 |
| expr_267 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xb5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x46692c | 134 |
| expr_269 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xb3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x46692c | 135 |
| expr_271 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xb5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x46692c | 136 |
| expr_273 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xb3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x46692c | 137 |
| expr_275 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xb5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x46692c | 138 |
| expr_277 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0x467660, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x46692c | 139 |
| expr_279 | ExprNode | (unique, 0x100000a7, 8) (const, 0x83b2cd, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x46692c | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x46692c | 141 |
| expr_283 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x46692c | 142 |
| expr_285 | ExprNode | (unique, 0x10000187, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x46692c | 143 |
| expr_287 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x10000087, 8) | — | — |
| stmt_288 | StmtNode | store | 0x466930 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018f, 8), (unique, 0x100002df, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x466930 | 145 |
| expr_291 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xb7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x466930 | 146 |
| expr_293 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xb7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x466930 | 147 |
| expr_295 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xb7, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x466930 | 148 |
| expr_297 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xb7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x466930 | 149 |
| expr_299 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x466930 | 150 |
| expr_301 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x466930 | 151 |
| expr_303 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_304 | StmtNode | store | 0x466934 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e7, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x466934 | 153 |
| expr_307 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xba, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x466934 | 154 |
| expr_309 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xba, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x466934 | 155 |
| expr_311 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xba, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x466934 | 156 |
| expr_313 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xba, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x466934 | 157 |
| expr_315 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x466934 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000197, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x466934 | 159 |
| expr_319 | ExprNode | (unique, 0x100002e7, 8) (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | call | 0x466938 | 160 |
| expr_321 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x100002ef, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x466938 | 161 |
| expr_323 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xbc, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x466938 | 162 |
| expr_325 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xbc, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x466938 | 163 |
| expr_327 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xbc, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x466938 | 164 |
| expr_329 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xbc, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x466938 | 165 |
| expr_331 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | call | 0x466940 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x466940 | 167 |
| expr_335 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xbf, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x466940 | 168 |
| expr_337 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xbf, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x466940 | 169 |
| expr_339 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xbf, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x466940 | 170 |
| expr_341 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xbf, 4) | — | — |
| stmt_342 | StmtNode | store | 0x466960 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x100002f7, 8) | — | — |
| stmt_344 | StmtNode | store | 0x466960 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000af, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x466960 | 173 |
| expr_347 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xd1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x466960 | 174 |
| expr_349 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xd3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x466960 | 175 |
| expr_351 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xd1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x466960 | 176 |
| expr_353 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xd3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x466960 | 177 |
| expr_355 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xd1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x466960 | 178 |
| expr_357 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xd3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x466960 | 179 |
| expr_359 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xd1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x466960 | 180 |
| expr_361 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xd3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x466960 | 181 |
| expr_363 | ExprNode | (unique, 0x100000af, 8) (const, 0x83b2d4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x466960 | 182 |
| expr_365 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x466960 | 183 |
| expr_367 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x466960 | 184 |
| expr_369 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x466960 | 185 |
| expr_371 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_372 | StmtNode | store | 0x466964 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x100002ff, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x466964 | 187 |
| expr_375 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xd5, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x466964 | 188 |
| expr_377 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xd5, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x466964 | 189 |
| expr_379 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xd5, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x466964 | 190 |
| expr_381 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xd5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x466964 | 191 |
| expr_383 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0x4676dc, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x466964 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x466964 | 193 |
| expr_387 | ExprNode | (unique, 0x100001bf, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x466964 | 194 |
| expr_389 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_390 | StmtNode | store | 0x466968 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000307, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x466968 | 196 |
| expr_393 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xd8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x466968 | 197 |
| expr_395 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xd8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x466968 | 198 |
| expr_397 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xd8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x466968 | 199 |
| expr_399 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xd8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x466968 | 200 |
| expr_401 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x466968 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c7, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x466968 | 202 |
| expr_405 | ExprNode | (unique, 0x10000307, 8) (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | call | 0x46696c | 203 |
| expr_407 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x1000030f, 8), (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x46696c | 204 |
| expr_409 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xda, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x46696c | 205 |
| expr_411 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xda, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x46696c | 206 |
| expr_413 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xda, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x46696c | 207 |
| expr_415 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xda, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x46696c | 208 |
| expr_417 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x46697c | 209 |
| expr_419 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x46697c | 210 |
| expr_421 | ExprNode | None (ram, 0x46699c, 1), (unique, 0x31500, 1) | — | — |
| stmt_422 | StmtNode | load | 0x466980 | 211 |
| expr_423 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000026f, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x466980 | 212 |
| expr_425 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x466980 | 213 |
| expr_427 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x466980 | 214 |
| expr_429 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x466988 | 215 |
| expr_431 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x466988 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_434 | StmtNode | load | 0x466990 | 217 |
| expr_435 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x466990 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | load | 0x466994 | 219 |
| expr_439 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x466994 | 220 |
| expr_441 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | call | 0x466998 | 221 |
| expr_443 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x466998 | 222 |
| expr_445 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xf3, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x466998 | 223 |
| expr_447 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xf3, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x466998 | 224 |
| expr_449 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xf3, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x466998 | 225 |
| expr_451 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xf3, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x46699c | 226 |
| expr_453 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x46699c | 227 |
| expr_455 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x46699c | 228 |
| expr_457 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x46699c | 229 |
| expr_459 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4669a0 | 230 |
| expr_461 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | branch | 0x4669a0 | 231 |
| expr_463 | ExprNode | None (ram, 0x4669b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x4669a0 | 232 |
| expr_465 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8) | — | — |
| stmt_466 | StmtNode | call | 0x4669ac | 233 |
| expr_467 | ExprNode | None (ram, 0x31c250, 8), (unique, 0x100000cf, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4669ac | 234 |
| expr_469 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xfc, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4669ac | 235 |
| expr_471 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xfc, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4669ac | 236 |
| expr_473 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xfc, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4669ac | 237 |
| expr_475 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xfc, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4669ac | 238 |
| expr_477 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x4669ac | 239 |
| expr_479 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x4669b4 | 240 |
| expr_481 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_482 | StmtNode | assignment | 0x4669b4 | 241 |
| expr_483 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)... | — | — |
| stmt_484 | StmtNode | assignment | 0x4669b4 | 242 |
| expr_485 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x1000027f, 8), (unique, 0x10000287, 8), (un... | — | — |
| stmt_486 | StmtNode | assignment | 0x4669b4 | 243 |
| expr_487 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46684c | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x40, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x40, 4) | inferred |
| 1 | 0x46684c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x16, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x16, 4) | inferred |
| 2 | 0x46684c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x16, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x16, 4) | inferred |
| 3 | 0x46684c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x16, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x16, 4) | inferred |
| 4 | 0x46684c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x16, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x16, 4) | inferred |
| 5 | 0x466850 | if ((register, 0x4000, 1)) goto (ram, 0x466860, 1) |  | (ram, 0x466860, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x466858 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x40, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x40, 4) | inferred |
| 7 | 0x466858 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1e, 4) | inferred |
| 8 | 0x466858 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x1e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x1e, 4) | inferred |
| 9 | 0x466858 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1e, 4) | inferred |
| 10 | 0x466858 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1e, 4) | inferred |
| 11 | 0x46685c | if ((register, 0x4000, 1)) goto (ram, 0x466880, 1) |  | (ram, 0x466880, 1), (register, 0x4000, 1) | inferred |
| 12 | 0x466860 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 13 | 0x466860 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 14 | 0x466860 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 15 | 0x466860 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 16 | 0x46686c | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 17 | 0x466878 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x466878 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 19 | 0x466878 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0xb0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100000d7, 8), (const, 0xb0, 8) | inferred |
| 20 | 0x466878 | (unique, 0xc000, 8) = ptradd((unique, 0x100001ef, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ef, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 21 | 0x46687c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x46687c | if ((unique, 0x31300, 1)) goto (ram, 0x4669b4, 1) |  | (ram, 0x4669b4, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x46687c | (unique, 0x1000027f, 8) = copy((unique, 0x100002a7, 8)) | (unique, 0x1000027f, 8) | (unique, 0x100002a7, 8) | inferred |
| 24 | 0x46687c | (unique, 0x100002a7, 8) = cast((ram, 0x9be7b0, 8)) | (unique, 0x100002a7, 8) | (ram, 0x9be7b0, 8) | inferred |
| 25 | 0x466880 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 26 | 0x466880 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 27 | 0x466880 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 28 | 0x466880 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 29 | 0x466884 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x466884 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 31 | 0x466884 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x466884 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ff, 8), (const, 0x10, 8) | inferred |
| 33 | 0x46688c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x46688c | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0xd99488, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0xd99488, 8) | inferred |
| 35 | 0x46688c | (unique, 0xe300, 8) = ptradd((unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 36 | 0x466890 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x466890 | if ((unique, 0x31300, 1)) goto (ram, 0x4669b4, 1) |  | (ram, 0x4669b4, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x466890 | (unique, 0x10000287, 8) = copy((unique, 0x100002af, 8)) | (unique, 0x10000287, 8) | (unique, 0x100002af, 8) | inferred |
| 39 | 0x466890 | (unique, 0x100002af, 8) = cast((ram, 0x9be7b0, 8)) | (unique, 0x100002af, 8) | (ram, 0x9be7b0, 8) | inferred |
| 40 | 0x466894 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 41 | 0x466894 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x49, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x49, 4) | inferred |
| 42 | 0x466894 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x49, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x49, 4) | inferred |
| 43 | 0x466894 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x49, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x49, 4) | inferred |
| 44 | 0x466894 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x49, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x49, 4) | inferred |
| 45 | 0x466898 | if ((unique, 0x1000007c, 1)) goto (ram, 0x4668b4, 1) |  | (ram, 0x4668b4, 1), (unique, 0x1000007c, 1) | inferred |
| 46 | 0x466898 | (unique, 0x1000007c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000007c, 1) | (register, 0x4000, 1) | inferred |
| 47 | 0x4668b0 | (ram, 0x31f390, 8)((unique, 0x100000e7, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100000e7, 8), (const, 0x1, 4), (cons... | inferred |
| 48 | 0x4668b0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x5f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x5f, 4) | inferred |
| 49 | 0x4668b0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x5f, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x5f, 4) | inferred |
| 50 | 0x4668b0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x5f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x5f, 4) | inferred |
| 51 | 0x4668b0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x5f, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x5f, 4) | inferred |
| 52 | 0x4668b0 | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 53 | 0x4668b4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 54 | 0x4668b4 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 55 | 0x4668b4 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 56 | 0x4668b4 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 57 | 0x4668b8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x80, 8) | inferred |
| 58 | 0x4668b8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x62, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x62, 4) | inferred |
| 59 | 0x4668b8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x62, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x62, 4) | inferred |
| 60 | 0x4668b8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x62, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x62, 4) | inferred |
| 61 | 0x4668b8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x62, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x62, 4) | inferred |
| 62 | 0x4668cc | (ram, 0x321420, 8)((register, 0x4000, 8), (unique, 0x10000097, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000097, 8),... | inferred |
| 63 | 0x4668cc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x6e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x6e, 4) | inferred |
| 64 | 0x4668cc | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x6e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x6e, 4) | inferred |
| 65 | 0x4668cc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x6e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x6e, 4) | inferred |
| 66 | 0x4668cc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x6e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x6e, 4) | inferred |
| 67 | 0x4668cc | (unique, 0x10000097, 8) = copy((const, 0x83b235, 8)) | (unique, 0x10000097, 8) | (const, 0x83b235, 8) | inferred |
| 68 | 0x4668ec | *((unique, 0x1000024f, 8)) = (unique, 0x100002b7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024f, 8), (unique, 0x100002b7, 8) | exact |
| 69 | 0x4668ec | *((unique, 0x74100, 8)) = (unique, 0x100002bf, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002bf, 8) | exact |
| 70 | 0x4668ec | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x87, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x87, 4) | inferred |
| 71 | 0x4668ec | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x89, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x89, 4) | inferred |
| 72 | 0x4668ec | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x87, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x87, 4) | inferred |
| 73 | 0x4668ec | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x89, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x89, 4) | inferred |
| 74 | 0x4668ec | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x87, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x87, 4) | inferred |
| 75 | 0x4668ec | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x89, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x89, 4) | inferred |
| 76 | 0x4668ec | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x87, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x87, 4) | inferred |
| 77 | 0x4668ec | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x89, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x89, 4) | inferred |
| 78 | 0x4668ec | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0x4669c0, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0x4669c0, 8) | inferred |
| 79 | 0x4668ec | (unique, 0x1000009f, 8) = copy((const, 0x83b266, 8)) | (unique, 0x1000009f, 8) | (const, 0x83b266, 8) | inferred |
| 80 | 0x4668ec | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 81 | 0x4668ec | (unique, 0x1000011f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4668ec | (unique, 0x10000127, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 83 | 0x4668ec | (unique, 0x1000012f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4668ec | (unique, 0x1000020f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4668ec | (unique, 0x10000217, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4668ec | (unique, 0x1000024f, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4668ec | (unique, 0x74100, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000217, 8), (const, 0x8, 8) | inferred |
| 88 | 0x4668ec | (unique, 0x100002b7, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x100002b7, 8) | (unique, 0x1000009f, 8) | inferred |
| 89 | 0x4668ec | (unique, 0x100002bf, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0x100002bf, 8) | (unique, 0x1000007f, 8) | inferred |
| 90 | 0x4668f0 | *((unique, 0x1000025f, 8)) = (unique, 0x100002c7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025f, 8), (unique, 0x100002c7, 8) | exact |
| 91 | 0x4668f0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8b, 4) | inferred |
| 92 | 0x4668f0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x8b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x8b, 4) | inferred |
| 93 | 0x4668f0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8b, 4) | inferred |
| 94 | 0x4668f0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x8b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x8b, 4) | inferred |
| 95 | 0x4668f0 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0x926a58, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0x926a58, 8) | inferred |
| 96 | 0x4668f0 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4668f0 | (unique, 0x10000227, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4668f0 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4668f0 | (unique, 0x100002c7, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100000c7, 8) | inferred |
| 100 | 0x4668f4 | *((unique, 0x100002cf, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002cf, 8), (register, 0x4000, 8) | exact |
| 101 | 0x4668f4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 102 | 0x4668f4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x90, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x90, 4) | inferred |
| 103 | 0x4668f4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x92, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x92, 4) | inferred |
| 104 | 0x4668f4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x90, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x90, 4) | inferred |
| 105 | 0x4668f4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x92, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x92, 4) | inferred |
| 106 | 0x4668f4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x90, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x90, 4) | inferred |
| 107 | 0x4668f4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x92, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x92, 4) | inferred |
| 108 | 0x4668f4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x90, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x90, 4) | inferred |
| 109 | 0x4668f4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x92, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x92, 4) | inferred |
| 110 | 0x4668f4 | (unique, 0x10000147, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 111 | 0x4668f4 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4668f4 | (unique, 0x1000015f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 113 | 0x4668f4 | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4668f4 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4668f4 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (unique, 0x10000167, 8), (const, 0x18, 8) | inferred |
| 116 | 0x4668f4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000022f, 8), (const, 0x10, 8) | inferred |
| 117 | 0x4668f4 | (unique, 0x100002cf, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002cf, 8) | (unique, 0xef00, 8) | inferred |
| 118 | 0x4668f8 | (ram, 0x32ef00, 8)() |  | (ram, 0x32ef00, 8) | inferred |
| 119 | 0x4668f8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x94, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x94, 4) | inferred |
| 120 | 0x4668f8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x94, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x94, 4) | inferred |
| 121 | 0x4668f8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x94, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x94, 4) | inferred |
| 122 | 0x4668f8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x94, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x94, 4) | inferred |
| 123 | 0x466900 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 124 | 0x466900 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x97, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x97, 4) | inferred |
| 125 | 0x466900 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x97, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x97, 4) | inferred |
| 126 | 0x466900 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x97, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x97, 4) | inferred |
| 127 | 0x466900 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x97, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x97, 4) | inferred |
| 128 | 0x46692c | *((unique, 0xef00, 8)) = (unique, 0x100000a7, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000a7, 8) | exact |
| 129 | 0x46692c | *((unique, 0x10000187, 8)) = (unique, 0x100002d7, 8) |  | (const, 0x1b1, 4), (unique, 0x10000187, 8), (unique, 0x100002d7, 8) | exact |
| 130 | 0x46692c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb3, 4) | inferred |
| 131 | 0x46692c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb5, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb5, 4) | inferred |
| 132 | 0x46692c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xb3, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xb3, 4) | inferred |
| 133 | 0x46692c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xb5, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xb5, 4) | inferred |
| 134 | 0x46692c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb3, 4) | inferred |
| 135 | 0x46692c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb5, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb5, 4) | inferred |
| 136 | 0x46692c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xb3, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xb3, 4) | inferred |
| 137 | 0x46692c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xb5, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xb5, 4) | inferred |
| 138 | 0x46692c | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0x467660, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0x467660, 8) | inferred |
| 139 | 0x46692c | (unique, 0x100000a7, 8) = copy((const, 0x83b2cd, 8)) | (unique, 0x100000a7, 8) | (const, 0x83b2cd, 8) | inferred |
| 140 | 0x46692c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 141 | 0x46692c | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 142 | 0x46692c | (unique, 0x10000187, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 143 | 0x46692c | (unique, 0x100002d7, 8) = cast((unique, 0x10000087, 8)) | (unique, 0x100002d7, 8) | (unique, 0x10000087, 8) | inferred |
| 144 | 0x466930 | *((unique, 0x1000018f, 8)) = (unique, 0x100002df, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018f, 8), (unique, 0x100002df, 8) | exact |
| 145 | 0x466930 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb7, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb7, 4) | inferred |
| 146 | 0x466930 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xb7, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xb7, 4) | inferred |
| 147 | 0x466930 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb7, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb7, 4) | inferred |
| 148 | 0x466930 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xb7, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xb7, 4) | inferred |
| 149 | 0x466930 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 150 | 0x466930 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x466930 | (unique, 0x100002df, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0x100002df, 8) | (unique, 0x100000b7, 8) | inferred |
| 152 | 0x466934 | *((unique, 0x100002e7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e7, 8), (const, 0x0, 4) | exact |
| 153 | 0x466934 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xba, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xba, 4) | inferred |
| 154 | 0x466934 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xba, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xba, 4) | inferred |
| 155 | 0x466934 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xba, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xba, 4) | inferred |
| 156 | 0x466934 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xba, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xba, 4) | inferred |
| 157 | 0x466934 | (unique, 0x10000197, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 158 | 0x466934 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000197, 8), (const, 0x8, 8) | inferred |
| 159 | 0x466934 | (unique, 0x100002e7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002e7, 8) | (unique, 0xc000, 8) | inferred |
| 160 | 0x466938 | (ram, 0x32c750, 8)((unique, 0x100002ef, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100002ef, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x466938 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xbc, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xbc, 4) | inferred |
| 162 | 0x466938 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xbc, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xbc, 4) | inferred |
| 163 | 0x466938 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xbc, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xbc, 4) | inferred |
| 164 | 0x466938 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xbc, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xbc, 4) | inferred |
| 165 | 0x466938 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 166 | 0x466940 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 167 | 0x466940 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xbf, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xbf, 4) | inferred |
| 168 | 0x466940 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xbf, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xbf, 4) | inferred |
| 169 | 0x466940 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xbf, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xbf, 4) | inferred |
| 170 | 0x466940 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xbf, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xbf, 4) | inferred |
| 171 | 0x466960 | *((unique, 0x100001a7, 8)) = (unique, 0x100002f7, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x100002f7, 8) | exact |
| 172 | 0x466960 | *((unique, 0x74100, 8)) = (unique, 0x100000af, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000af, 8) | exact |
| 173 | 0x466960 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd1, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd1, 4) | inferred |
| 174 | 0x466960 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd3, 4) | inferred |
| 175 | 0x466960 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xd1, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xd1, 4) | inferred |
| 176 | 0x466960 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xd3, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xd3, 4) | inferred |
| 177 | 0x466960 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd1, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd1, 4) | inferred |
| 178 | 0x466960 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd3, 4) | inferred |
| 179 | 0x466960 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xd1, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xd1, 4) | inferred |
| 180 | 0x466960 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xd3, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xd3, 4) | inferred |
| 181 | 0x466960 | (unique, 0x100000af, 8) = copy((const, 0x83b2d4, 8)) | (unique, 0x100000af, 8) | (const, 0x83b2d4, 8) | inferred |
| 182 | 0x466960 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 183 | 0x466960 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x466960 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 185 | 0x466960 | (unique, 0x100002f7, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100000bf, 8) | inferred |
| 186 | 0x466964 | *((unique, 0x100001bf, 8)) = (unique, 0x100002ff, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x100002ff, 8) | exact |
| 187 | 0x466964 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd5, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd5, 4) | inferred |
| 188 | 0x466964 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xd5, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xd5, 4) | inferred |
| 189 | 0x466964 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd5, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd5, 4) | inferred |
| 190 | 0x466964 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xd5, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xd5, 4) | inferred |
| 191 | 0x466964 | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0x4676dc, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0x4676dc, 8) | inferred |
| 192 | 0x466964 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 193 | 0x466964 | (unique, 0x100001bf, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 194 | 0x466964 | (unique, 0x100002ff, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0x100002ff, 8) | (unique, 0x1000008f, 8) | inferred |
| 195 | 0x466968 | *((unique, 0x10000307, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000307, 8), (const, 0x0, 4) | exact |
| 196 | 0x466968 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd8, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd8, 4) | inferred |
| 197 | 0x466968 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xd8, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xd8, 4) | inferred |
| 198 | 0x466968 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd8, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd8, 4) | inferred |
| 199 | 0x466968 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xd8, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xd8, 4) | inferred |
| 200 | 0x466968 | (unique, 0x100001c7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 201 | 0x466968 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c7, 8), (const, 0x8, 8) | inferred |
| 202 | 0x466968 | (unique, 0x10000307, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000307, 8) | (unique, 0xc000, 8) | inferred |
| 203 | 0x46696c | (ram, 0x32c750, 8)((unique, 0x1000030f, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x1000030f, 8), (register, 0x4000, 8) | inferred |
| 204 | 0x46696c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xda, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xda, 4) | inferred |
| 205 | 0x46696c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xda, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xda, 4) | inferred |
| 206 | 0x46696c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xda, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xda, 4) | inferred |
| 207 | 0x46696c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xda, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xda, 4) | inferred |
| 208 | 0x46696c | (unique, 0x1000030f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 209 | 0x46697c | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 210 | 0x46697c | if ((unique, 0x31500, 1)) goto (ram, 0x46699c, 1) |  | (ram, 0x46699c, 1), (unique, 0x31500, 1) | inferred |
| 211 | 0x466980 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000026f, 8) | exact |
| 212 | 0x466980 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x466980 | (unique, 0x10000247, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 214 | 0x466980 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 215 | 0x466988 | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 216 | 0x466988 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 217 | 0x466990 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x466990 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 219 | 0x466994 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 220 | 0x466994 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 221 | 0x466998 | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 222 | 0x466998 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xf3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xf3, 4) | inferred |
| 223 | 0x466998 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xf3, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xf3, 4) | inferred |
| 224 | 0x466998 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xf3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xf3, 4) | inferred |
| 225 | 0x466998 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xf3, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xf3, 4) | inferred |
| 226 | 0x46699c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 227 | 0x46699c | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 228 | 0x46699c | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 229 | 0x46699c | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 230 | 0x4669a0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 231 | 0x4669a0 | if ((unique, 0x31600, 1)) goto (ram, 0x4669b0, 1) |  | (ram, 0x4669b0, 1), (unique, 0x31600, 1) | inferred |
| 232 | 0x4669a0 | (unique, 0x1000028f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8) | inferred |
| 233 | 0x4669ac | (ram, 0x31c250, 8)((unique, 0x100000cf, 8)) |  | (ram, 0x31c250, 8), (unique, 0x100000cf, 8) | inferred |
| 234 | 0x4669ac | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xfc, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xfc, 4) | inferred |
| 235 | 0x4669ac | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xfc, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xfc, 4) | inferred |
| 236 | 0x4669ac | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xfc, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xfc, 4) | inferred |
| 237 | 0x4669ac | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xfc, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xfc, 4) | inferred |
| 238 | 0x4669ac | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 239 | 0x4669ac | (unique, 0x10000297, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8) | inferred |
| 240 | 0x4669b4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 241 | 0x4669b4 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0... | inferred |
| 242 | 0x4669b4 | (unique, 0x1000029f, 8) = phi((unique, 0x1000027f, 8), (unique, 0x10000287, 8), (unique, 0x1000028f, 8), (unique, 0x10000297, 8)) | (unique, 0x1000029f, 8) | (unique, 0x1000027f, 8), (unique, 0x10000287, 8), (unique, 0x100002... | inferred |
| 243 | 0x4669b4 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0... | inferred |
| 244 | 0x4669b4 | (ram, 0x9be7b0, 8) = copy((unique, 0x10000317, 8)) | (ram, 0x9be7b0, 8) | (unique, 0x10000317, 8) | inferred |
| 245 | 0x4669b4 | (unique, 0x10000317, 8) = cast((unique, 0x1000029f, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000029f, 8) | inferred |
| 246 | 0x4669bc | return  |  | (const, 0x0, 8) | inferred |
| 247 | 0x4669bc | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 248 | 0x4669bc | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 249 | 0x4669bc | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 250 | 0x4669bc | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x466838\n0x466850"]
    BB1["Block 1\n0x466854\n0x46685c"]
    BB2["Block 2\n0x466860\n0x46687c"]
    BB3["Block 3\n0x466880\n0x466890"]
    BB4["Block 4\n0x466894\n0x466898"]
    BB5["Block 5\n0x46689c\n0x4668b0"]
    BB6["Block 6\n0x4668b4\n0x46697c"]
    BB7["Block 7\n0x466980\n0x466998"]
    BB8["Block 8\n0x46699c\n0x4669a0"]
    BB9["Block 9\n0x4669a4\n0x4669ac"]
    BB10["Block 10\n0x4669b4\n0x4669bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x466838 | 0x466850 | 0 | 2 |
| 1 | 0x466854 | 0x46685c | 1 | 2 |
| 2 | 0x466860 | 0x46687c | 2 | 2 |
| 3 | 0x466880 | 0x466890 | 2 | 2 |
| 4 | 0x466894 | 0x466898 | 1 | 2 |
| 5 | 0x46689c | 0x4668b0 | 1 | 1 |
| 6 | 0x4668b4 | 0x46697c | 2 | 2 |
| 7 | 0x466980 | 0x466998 | 1 | 1 |
| 8 | 0x46699c | 0x4669a0 | 2 | 2 |
| 9 | 0x4669a4 | 0x4669ac | 1 | 1 |
| 10 | 0x4669b4 | 0x4669bc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x466838\n0x466853"]
    BB1["Block 1\n0x466854\n0x46685f"]
    BB2["Block 2\n0x466860\n0x46687f"]
    BB3["Block 3\n0x466880\n0x466893"]
    BB4["Block 4\n0x466894\n0x46689b"]
    BB5["Block 5\n0x46689c\n0x4668b3"]
    BB6["Block 6\n0x4668b4\n0x46697f"]
    BB7["Block 7\n0x466980\n0x46699b"]
    BB8["Block 8\n0x46699c\n0x4669a3"]
    BB9["Block 9\n0x4669a4\n0x4669af"]
    BB10["Block 10\n0x4669b0\n0x4669b3"]
    BB11["Block 11\n0x4669b4\n0x4669bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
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
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x466838 | 0x466853 | 7 |
| 1 | 0x466854 | 0x46685f | 3 |
| 2 | 0x466860 | 0x46687f | 8 |
| 3 | 0x466880 | 0x466893 | 5 |
| 4 | 0x466894 | 0x46689b | 2 |
| 5 | 0x46689c | 0x4668b3 | 6 |
| 6 | 0x4668b4 | 0x46697f | 51 |
| 7 | 0x466980 | 0x46699b | 7 |
| 8 | 0x46699c | 0x4669a3 | 2 |
| 9 | 0x4669a4 | 0x4669af | 3 |
| 10 | 0x4669b0 | 0x4669b3 | 1 |
| 11 | 0x4669b4 | 0x4669bf | 3 |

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
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | DeleteScreenSelection * |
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
| global_write | addr: (unique, 0x1000024f, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000025f, 8) |
| global_write | addr: (unique, 0x100002cf, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32ef00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000187, 8) |
| global_write | addr: (unique, 0x1000018f, 8) |
| global_write | addr: (unique, 0x100002e7, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001bf, 8) |
| global_write | addr: (unique, 0x10000307, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31c250, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x46684c` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x466858` | No | Yes | IsReleased |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x466894` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4668b0` | No | Yes | ReportFrontendAudioEvent |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4668b8` | No | Yes | operator.new |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x4668cc` | No | Yes | CharSelectScreen |
| `CachePlayerControls` | `—` | `0x32ef00` | `0x4668f8` | No | Yes | CachePlayerControls |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x466900` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x466938` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x466940` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x46696c` | No | Yes | AddItem |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x466998` | Yes | No |  |
| `ProcessPending` | `MobileMenu` | `0x31c250` | `0x4669ac` | No | Yes | ProcessPending |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ee90` | — | — | INDIRECTION | No | Yes |
| `0x8a8ee0` | — | — | DATA | No | Yes |
| `0x9267b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | WRITE | Yes | Yes |

## Class Context: `DeleteScreenSelection`

```mermaid
classDiagram
    class DeleteScreenSelection {
        SaveSelection super_SaveSelection
        ~DeleteScreenSelection()
        HandleInput()
        ConfirmDelete()
    }
    note "No inheritance relations found"
```

