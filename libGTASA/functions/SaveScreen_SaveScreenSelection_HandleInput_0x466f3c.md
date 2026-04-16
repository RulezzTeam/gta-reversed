# Function: `HandleInput`

> **Qualified Name:** `SaveScreen::SaveScreenSelection::HandleInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x466f3c` |
| **Signature** | `void HandleInput(SaveScreenSelection * this, SelectScreen * fromScreen, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `SaveScreen::SaveScreenSelection` |
| **Class** | `SaveScreenSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x466f3c` .. `0x4670fb` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3459
DWARF DIE: 2de962
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandleInput(SaveScreenSelection * this, SelectScreen * fromScreen, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x466f3c
 * Qualified namespace: SaveScreen::SaveScreenSelection
 * Class / struct (namespace): SaveScreenSelection
 * Signature: void HandleInput(SaveScreenSelection * this, SelectScreen * fromScreen, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: IsSCCloudAvailable @ 0x32f040 | (global)
 * CALLEE: NeedsAmazonDownload @ 0x328780 | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: Save @ 0x329b70 | SaveScreen::SaveScreenSelection
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: CachePlayerControls @ 0x32ef00 | (global)
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ProcessPending @ 0x31c250 | MobileMenu
 * TYPE: SaveScreenSelection * | SaveScreenSelection
 * TYPE: CharSelectScreen * | CharSelectScreen
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: MenuSelection * | MenuSelection
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenu.cpp:3459
   DWARF DIE: 2de962
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandleInput(SaveScreenSelection * this, SelectScreen * fromScreen,
   float deltaTime) */

void __thiscall
SaveScreen::SaveScreenSelection::HandleInput
          (SaveScreenSelection *this,SelectScreen *fromScreen,float deltaTime)

{
  bool bVar1;
  CharSelectScreen *this_00;
  MenuSelection *pMVar2;
  
                    /* Begin: inline bool SelectPressed(void) */
  bVar1 = CHID::Implements(HID_MAPPING_MENU_ACCEPT);
                    /* Begin: inline bool IsCloudSlot(int slotNum) */
  if ((((bVar1) && (bVar1 = CHID::IsReleased(HID_MAPPING_MENU_ACCEPT), bVar1)) ||
      (this_00 = (CharSelectScreen *)gMobileMenu.pendingScreen,
      gMobileMenu.pointerState[lastDevice] == OSPS_ButtonReleased)) &&
     (((((this->super_SaveSelection).slotNum | 1U) != 7 || (UseCloudSaves == false)) ||
      (bVar1 = IsSCCloudAvailable(), this_00 = (CharSelectScreen *)gMobileMenu.pendingScreen, bVar1)
      ))) {
                    /* Begin: inline void PlaySelectSound(void) */
    bVar1 = NeedsAmazonDownload();
    if (!bVar1) {
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
    }
                    /* Begin: inline int GetSlot(int32 i) */
    if (CGenericGameStorage::ms_Slots[(this->super_SaveSelection).slotNum] != 0) {
      Save(this);
      return;
    }
    this_00 = operator_new(0x80);
                    /* Begin: inline void YesNoScreen(YesNoScreen * this, char * tag, char *
                       withSubtitle, _func_void_void_ptr * withYesFunc, void * withData,
                       _func_void_void_ptr * withNoFunc, bool showBack)
                       Begin: inline void ConfirmationScreen(ConfirmationScreen * this, char * tag,
                       char * withSubtitle, bool showBack) */
    CharSelectScreen::CharSelectScreen(this_00,"FET_SG",true);
    this_00[1].super_SelectScreen.super_MenuScreen._vptr_MenuScreen = (_func_int **)"FESZ_QO";
    this_00[1].super_SelectScreen.super_MenuScreen.arrowTex = (RwTexture *)ConfirmSave;
    (this_00->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
         (_func_int **)&PTR__SelectScreen_00926a58;
    *(SaveScreenSelection **)&this_00[1].super_SelectScreen.super_MenuScreen.opacity = this;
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
| 0 | `0x466f50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x40, 4)` | Direct function call |
| 1 | `0x466f50` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x466f50` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x466f50` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x466f50` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x466f50` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x466f54` | **CBRANCH** | `` | `(ram, 0x466f64, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x466f5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x40, 4)` | Direct function call |
| 8 | `0x466f5c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x466f5c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x466f5c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x466f5c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x466f5c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x466f60` | **CBRANCH** | `` | `(ram, 0x466f84, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x466f64` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x466f64` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x466f64` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x466f64` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x466f64` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x466f70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x466f7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x466f7c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x466f7c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x100000ee, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x466f7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x466f80` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x466f80` | **CBRANCH** | `` | `(ram, 0x4670f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x466f80` | **COPY** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002d6, 8)` | Direct copy/assignment of a value |
| 27 | `0x466f80` | **CAST** | `(unique, 0x100002d6, 8)` | `(ram, 0x9be7b0, 8)` | Type cast without changing bit representation |
| 28 | `0x466f84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x466f84` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x466f84` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x466f84` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x466f84` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x466f84` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x466f84` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x466f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x466f88` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 37 | `0x466f8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 38 | `0x466f90` | **CBRANCH** | `` | `(ram, 0x466fac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x466fa0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95ddf8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x466fa0` | **CBRANCH** | `` | `(ram, 0x466fac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x466fa4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f040, 8)` | Direct function call |
| 42 | `0x466fa4` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x466fa4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x466fa4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x466fa4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x466fa4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x466fa8` | **CBRANCH** | `` | `(ram, 0x4670f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x466fa8` | **COPY** | `(unique, 0x100002b6, 8)` | `(unique, 0x100002de, 8)` | Direct copy/assignment of a value |
| 49 | `0x466fa8` | **CAST** | `(unique, 0x100002de, 8)` | `(ram, 0x9be7b0, 8)` | Type cast without changing bit representation |
| 50 | `0x466fac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 51 | `0x466fac` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x466fac` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x466fac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x466fac` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x466fac` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x466fac` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x466fac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x466fac` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x466fac` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x466fac` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x466fb0` | **CBRANCH** | `` | `(ram, 0x466fcc, 1), (unique, 0x10000092, 1)` | Conditional branch based on boolean condition |
| 62 | `0x466fb0` | **BOOL_NEGATE** | `(unique, 0x10000092, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 63 | `0x466fc8` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100000fe, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 64 | `0x466fc8` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x466fc8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x466fc8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x466fc8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x466fc8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x466fc8` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x466fcc` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x466fcc` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x466fcc` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x466fcc` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x466fcc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x466fd0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x466fd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x466fd0` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x466fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000126, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x466fd8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x466fd8` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0xd99488, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x466fd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000106, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x466fdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x466fdc` | **CBRANCH** | `` | `(ram, 0x466ff0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x466fec` | **CALL** | `` | `(ram, 0x329b70, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x466fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x466fec` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x466fec` | **COPY** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1)` | Direct copy/assignment of a value |
| 88 | `0x466fec` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x466fec` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 90 | `0x466fec` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x466fec` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 92 | `0x466fec` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x466fec` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 94 | `0x466fec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x466fec` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 96 | `0x466ff4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x80, 8)` | Direct function call |
| 97 | `0x466ff4` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x466ff4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x466ff4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x466ff4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x466ff4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x467008` | **CALL** | `` | `(ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x100000ae, 8), (...` | Direct function call |
| 103 | `0x467008` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x467008` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x467008` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x467008` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x467008` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x467008` | **COPY** | `(unique, 0x100000ae, 8)` | `(const, 0x83b2ae, 8)` | Direct copy/assignment of a value |
| 109 | `0x467028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8), (unique, 0x100002e6, 8)` | Store value to memory address |
| 110 | `0x467028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002ee, 8)` | Store value to memory address |
| 111 | `0x467028` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x467028` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x467028` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x467028` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x467028` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x467028` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x467028` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x467028` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x467028` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x467028` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x467028` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0x4670fc, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x467028` | **COPY** | `(unique, 0x100000b6, 8)` | `(const, 0x83b2b5, 8)` | Direct copy/assignment of a value |
| 123 | `0x467028` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x467028` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x467028` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x467028` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x467028` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x467028` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x467028` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x467028` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000246, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x467028` | **CAST** | `(unique, 0x100002e6, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 132 | `0x467028` | **CAST** | `(unique, 0x100002ee, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 133 | `0x46702c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8), (unique, 0x100002f6, 8)` | Store value to memory address |
| 134 | `0x46702c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x46702c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x46702c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x46702c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x46702c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x46702c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0x926a58, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x46702c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x46702c` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x46702c` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x46702c` | **CAST** | `(unique, 0x100002f6, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 144 | `0x467030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8), (register, 0x4000, 8)` | Store value to memory address |
| 145 | `0x467030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 146 | `0x467030` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x467030` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x467030` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x467030` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x467030` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x467030` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x467030` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x467030` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x467030` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x467030` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x467030` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x467030` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x467030` | **PTRADD** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x467030` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x467030` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x467030` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000018e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x467030` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000025e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x467030` | **CAST** | `(unique, 0x100002fe, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 164 | `0x467034` | **CALL** | `` | `(ram, 0x32ef00, 8)` | Direct function call |
| 165 | `0x467034` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x467034` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x467034` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x467034` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x467034` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x46703c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 171 | `0x46703c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x46703c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x46703c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x46703c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x46703c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x467068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000be, 8)` | Store value to memory address |
| 177 | `0x467068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x10000306, 8)` | Store value to memory address |
| 178 | `0x467068` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x467068` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x467068` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x467068` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x467068` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x467068` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x467068` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x467068` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x467068` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x467068` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x467068` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0x467660, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x467068` | **COPY** | `(unique, 0x100000be, 8)` | `(const, 0x83b2cd, 8)` | Direct copy/assignment of a value |
| 190 | `0x467068` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x467068` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x467068` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x467068` | **CAST** | `(unique, 0x10000306, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 194 | `0x46706c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8), (unique, 0x1000030e, 8)` | Store value to memory address |
| 195 | `0x46706c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x46706c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x46706c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x46706c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x46706c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x46706c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x46706c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x46706c` | **CAST** | `(unique, 0x1000030e, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 203 | `0x467070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000316, 8), (const, 0x0, 4)` | Store value to memory address |
| 204 | `0x467070` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x467070` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x467070` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x467070` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x467070` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x467070` | **PTRADD** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x467070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x467070` | **CAST** | `(unique, 0x10000316, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 212 | `0x467074` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x1000031e, 8), (register, 0x4000, 8)` | Direct function call |
| 213 | `0x467074` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x467074` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x467074` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x467074` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x467074` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x467074` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x46707c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 220 | `0x46707c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x46707c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x46707c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x46707c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x46707c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x46709c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8), (unique, 0x10000326, 8)` | Store value to memory address |
| 226 | `0x46709c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000c6, 8)` | Store value to memory address |
| 227 | `0x46709c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x46709c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x46709c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x46709c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x46709c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x46709c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x46709c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x46709c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x46709c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x46709c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x46709c` | **COPY** | `(unique, 0x100000c6, 8)` | `(const, 0x83b2d4, 8)` | Direct copy/assignment of a value |
| 238 | `0x46709c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x46709c` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x46709c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x46709c` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 242 | `0x4670a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x1000032e, 8)` | Store value to memory address |
| 243 | `0x4670a0` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4670a0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4670a0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4670a0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4670a0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4670a0` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0x4676dc, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4670a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x4670a0` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4670a0` | **CAST** | `(unique, 0x1000032e, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 252 | `0x4670a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000336, 8), (const, 0x0, 4)` | Store value to memory address |
| 253 | `0x4670a4` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4670a4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4670a4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4670a4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4670a4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4670a4` | **PTRADD** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x4670a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4670a4` | **CAST** | `(unique, 0x10000336, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 261 | `0x4670a8` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x1000033e, 8), (register, 0x4000, 8)` | Direct function call |
| 262 | `0x4670a8` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4670a8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4670a8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4670a8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4670a8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4670a8` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 268 | `0x4670b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 269 | `0x4670b8` | **CBRANCH** | `` | `(ram, 0x4670d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 270 | `0x4670bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8)` | Load value from memory address |
| 271 | `0x4670bc` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4670bc` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4670bc` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4670c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 275 | `0x4670c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 276 | `0x4670cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x4670cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x4670d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 279 | `0x4670d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x4670d4` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 281 | `0x4670d4` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4670d4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4670d4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4670d4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4670d4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4670d8` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4670d8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4670d8` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4670d8` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4670d8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4670dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 292 | `0x4670dc` | **CBRANCH** | `` | `(ram, 0x4670ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 293 | `0x4670dc` | **COPY** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 294 | `0x4670e8` | **CALL** | `` | `(ram, 0x31c250, 8), (unique, 0x100000e6, 8)` | Direct function call |
| 295 | `0x4670e8` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4670e8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4670e8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4670e8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4670e8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4670e8` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4670e8` | **COPY** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 302 | `0x4670f0` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x4670f0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x4670f0` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x4670f0` | **MULTIEQUAL** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002ae, 8), (unique, 0x100002b6, 8), (unique, 0x100002be...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x4670f0` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x4670f0` | **COPY** | `(ram, 0x9be7b0, 8)` | `(unique, 0x10000346, 8)` | Direct copy/assignment of a value |
| 308 | `0x4670f0` | **CAST** | `(unique, 0x10000346, 8)` | `(unique, 0x100002ce, 8)` | Type cast without changing bit representation |
| 309 | `0x4670f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 310 | `0x4670f8` | **COPY** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1)` | Direct copy/assignment of a value |
| 311 | `0x4670f8` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 312 | `0x4670f8` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 313 | `0x4670f8` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 314 | `0x4670f8` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |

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
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 142 | 1342 | 1200 |
| this_00 | (unique, 0x100002ae, 8) | ? | — | 1281 | 1391 | 110 |
| this_00 | (unique, 0x100002b6, 8) | ? | — | 1281 | 1392 | 111 |
| this_00 | (unique, 0x100002be, 8) | ? | — | 1281 | 1393 | 112 |
| this_00 | (unique, 0x100002c6, 8) | ? | — | 1281 | 1394 | 113 |
| this_00 | (unique, 0x100002ce, 8) | ? | — | 1281 | 1410 | 129 |
| this_00 | (register, 0x4000, 8) | ? | — | 146 | 1409 | 1263 |
| bVar1 | (register, 0x4000, 1) | ? | — | 22 | 27 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 30 | 35 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 84 | 89 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 91 | 1135 | 1044 |
| deltaTime | (register, 0x5000, 4) | ? | — | — | — | — |
| fromScreen | (register, 0x4008, 8) | ? | — | — | — | — |
| pMVar2 | (register, 0x4000, 8) | ? | — | 199 | 1361 | 1162 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 239 | 1367 | 1128 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SaveScreenSelection * | 1 |
| deltaTime | float | 1 |
| fromScreen | SelectScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x100002ce, 8) | 0x4670f0 | CAST@0x4670f0 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 47

## Decompiler AST

Nodes: 646 | Edges: 645

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x466f3c | — |
| block_1 | BlockNode | B1 | 0x466f58 | — |
| block_2 | BlockNode | B2 | 0x466f64 | — |
| block_3 | BlockNode | B3 | 0x466f84 | — |
| block_4 | BlockNode | B4 | 0x466f94 | — |
| block_5 | BlockNode | B5 | 0x466fa4 | — |
| block_6 | BlockNode | B6 | 0x466fac | — |
| block_7 | BlockNode | B7 | 0x466fb4 | — |
| block_8 | BlockNode | B8 | 0x466fcc | — |
| block_9 | BlockNode | B9 | 0x466fe0 | — |
| block_10 | BlockNode | B10 | 0x466ff0 | — |
| block_11 | BlockNode | B11 | 0x4670bc | — |
| block_12 | BlockNode | B12 | 0x4670d8 | — |
| block_13 | BlockNode | B13 | 0x4670e0 | — |
| block_14 | BlockNode | B14 | 0x4670f0 | — |
| stmt_0 | StmtNode | call | 0x466f50 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x40, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x466f50 | 1 |
| expr_3 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x466f50 | 2 |
| expr_5 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x466f50 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x466f50 | 4 |
| expr_9 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x466f50 | 5 |
| expr_11 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x466f54 | 6 |
| expr_13 | ExprNode | None (ram, 0x466f64, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | call | 0x466f5c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x40, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x466f5c | 8 |
| expr_17 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x466f5c | 9 |
| expr_19 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x466f5c | 10 |
| expr_21 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x466f5c | 11 |
| expr_23 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x466f5c | 12 |
| expr_25 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x1e, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x466f60 | 13 |
| expr_27 | ExprNode | None (ram, 0x466f84, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x466f64 | 14 |
| expr_29 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x466f64 | 15 |
| expr_31 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x466f64 | 16 |
| expr_33 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x466f64 | 17 |
| expr_35 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x466f64 | 18 |
| expr_37 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x466f70 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (ram, 0x9be850, 4) | — | — |
| stmt_40 | StmtNode | load | 0x466f7c | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x466f7c | 21 |
| expr_43 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x466f7c | 22 |
| expr_45 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100000ee, 8), (const, 0xb0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x466f7c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x466f80 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x466f80 | 25 |
| expr_51 | ExprNode | None (ram, 0x4670f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x466f80 | 26 |
| expr_53 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100002d6, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x466f80 | 27 |
| expr_55 | ExprNode | (unique, 0x100002d6, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x466f84 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x466f84 | 29 |
| expr_59 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x466f84 | 30 |
| expr_61 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x466f84 | 31 |
| expr_63 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x466f84 | 32 |
| expr_65 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x466f84 | 33 |
| expr_67 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x466f84 | 34 |
| expr_69 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x466f84 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x466f88 | 36 |
| expr_73 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x466f8c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x7, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x466f90 | 38 |
| expr_77 | ExprNode | None (ram, 0x466fac, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x466fa0 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (ram, 0x95ddf8, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x466fa0 | 40 |
| expr_81 | ExprNode | None (ram, 0x466fac, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | call | 0x466fa4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x32f040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x466fa4 | 42 |
| expr_85 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x54, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x466fa4 | 43 |
| expr_87 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x54, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x466fa4 | 44 |
| expr_89 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x54, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x466fa4 | 45 |
| expr_91 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x54, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x466fa4 | 46 |
| expr_93 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x54, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x466fa8 | 47 |
| expr_95 | ExprNode | None (ram, 0x4670f0, 1), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x466fa8 | 48 |
| expr_97 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100002de, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x466fa8 | 49 |
| expr_99 | ExprNode | (unique, 0x100002de, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_100 | StmtNode | call | 0x466fac | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (ram, 0x328780, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x466fac | 51 |
| expr_103 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x5b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x466fac | 52 |
| expr_105 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x466fac | 53 |
| expr_107 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x5b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x466fac | 54 |
| expr_109 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x466fac | 55 |
| expr_111 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x5b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x466fac | 56 |
| expr_113 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x466fac | 57 |
| expr_115 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x5b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x466fac | 58 |
| expr_117 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x466fac | 59 |
| expr_119 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x5b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x466fac | 60 |
| expr_121 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x466fb0 | 61 |
| expr_123 | ExprNode | None (ram, 0x466fcc, 1), (unique, 0x10000092, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x466fb0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000092, 1) (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | call | 0x466fc8 | 63 |
| expr_127 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x100000fe, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_128 | StmtNode | assignment | 0x466fc8 | 64 |
| expr_129 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x71, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x466fc8 | 65 |
| expr_131 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x71, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x466fc8 | 66 |
| expr_133 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x71, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x466fc8 | 67 |
| expr_135 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x71, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x466fc8 | 68 |
| expr_137 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x71, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x466fc8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000fe, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x466fcc | 70 |
| expr_141 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x466fcc | 71 |
| expr_143 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x466fcc | 72 |
| expr_145 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x466fcc | 73 |
| expr_147 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x466fcc | 74 |
| expr_149 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_150 | StmtNode | load | 0x466fd0 | 75 |
| expr_151 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x466fd0 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x466fd0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x466fd0 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000126, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | load | 0x466fd8 | 79 |
| expr_159 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x466fd8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0xd99488, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x466fd8 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000106, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x466fdc | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x466fdc | 83 |
| expr_167 | ExprNode | None (ram, 0x466ff0, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | call | 0x466fec | 84 |
| expr_169 | ExprNode | None (ram, 0x329b70, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | return | 0x466fec | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x466fec | 86 |
| expr_173 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x8e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x466fec | 87 |
| expr_175 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x466fec | 88 |
| expr_177 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x8e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x466fec | 89 |
| expr_179 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x466fec | 90 |
| expr_181 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x8e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x466fec | 91 |
| expr_183 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x466fec | 92 |
| expr_185 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x8e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x466fec | 93 |
| expr_187 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x466fec | 94 |
| expr_189 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x8e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x466fec | 95 |
| expr_191 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |
| stmt_192 | StmtNode | call | 0x466ff4 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x80, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x466ff4 | 97 |
| expr_195 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x92, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x466ff4 | 98 |
| expr_197 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x92, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x466ff4 | 99 |
| expr_199 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x92, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x466ff4 | 100 |
| expr_201 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x92, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x466ff4 | 101 |
| expr_203 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x92, 4) | — | — |
| stmt_204 | StmtNode | call | 0x467008 | 102 |
| expr_205 | ExprNode | None (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x100000ae, 8), (con... | — | — |
| stmt_206 | StmtNode | assignment | 0x467008 | 103 |
| expr_207 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x9e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x467008 | 104 |
| expr_209 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x9e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x467008 | 105 |
| expr_211 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x9e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x467008 | 106 |
| expr_213 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x9e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x467008 | 107 |
| expr_215 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x9e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x467008 | 108 |
| expr_217 | ExprNode | (unique, 0x100000ae, 8) (const, 0x83b2ae, 8) | — | — |
| stmt_218 | StmtNode | store | 0x467028 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027e, 8), (unique, 0x100002e6, 8) | — | — |
| stmt_220 | StmtNode | store | 0x467028 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002ee, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x467028 | 111 |
| expr_223 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xb7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x467028 | 112 |
| expr_225 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xb9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x467028 | 113 |
| expr_227 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xb7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x467028 | 114 |
| expr_229 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xb9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x467028 | 115 |
| expr_231 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xb7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x467028 | 116 |
| expr_233 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xb9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x467028 | 117 |
| expr_235 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xb7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x467028 | 118 |
| expr_237 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xb9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x467028 | 119 |
| expr_239 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xb7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x467028 | 120 |
| expr_241 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xb9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x467028 | 121 |
| expr_243 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0x4670fc, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x467028 | 122 |
| expr_245 | ExprNode | (unique, 0x100000b6, 8) (const, 0x83b2b5, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x467028 | 123 |
| expr_247 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x467028 | 124 |
| expr_249 | ExprNode | (unique, 0x10000146, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x467028 | 125 |
| expr_251 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x467028 | 126 |
| expr_253 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x467028 | 127 |
| expr_255 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x467028 | 128 |
| expr_257 | ExprNode | (unique, 0x10000246, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x467028 | 129 |
| expr_259 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x467028 | 130 |
| expr_261 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000246, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x467028 | 131 |
| expr_263 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x467028 | 132 |
| expr_265 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x10000096, 8) | — | — |
| stmt_266 | StmtNode | store | 0x46702c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028e, 8), (unique, 0x100002f6, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x46702c | 134 |
| expr_269 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xbb, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x46702c | 135 |
| expr_271 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xbb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x46702c | 136 |
| expr_273 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xbb, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x46702c | 137 |
| expr_275 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xbb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x46702c | 138 |
| expr_277 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xbb, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x46702c | 139 |
| expr_279 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0x926a58, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x46702c | 140 |
| expr_281 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x46702c | 141 |
| expr_283 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x46702c | 142 |
| expr_285 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x46702c | 143 |
| expr_287 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100000de, 8) | — | — |
| stmt_288 | StmtNode | store | 0x467030 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fe, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | store | 0x467030 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x467030 | 146 |
| expr_293 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xc0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x467030 | 147 |
| expr_295 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xc2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x467030 | 148 |
| expr_297 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xc0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x467030 | 149 |
| expr_299 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xc2, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x467030 | 150 |
| expr_301 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xc0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x467030 | 151 |
| expr_303 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xc2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x467030 | 152 |
| expr_305 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xc0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x467030 | 153 |
| expr_307 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xc2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x467030 | 154 |
| expr_309 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xc0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x467030 | 155 |
| expr_311 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xc2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x467030 | 156 |
| expr_313 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x467030 | 157 |
| expr_315 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x467030 | 158 |
| expr_317 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x467030 | 159 |
| expr_319 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x467030 | 160 |
| expr_321 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x467030 | 161 |
| expr_323 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000018e, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x467030 | 162 |
| expr_325 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000025e, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x467030 | 163 |
| expr_327 | ExprNode | (unique, 0x100002fe, 8) (unique, 0xef00, 8) | — | — |
| stmt_328 | StmtNode | call | 0x467034 | 164 |
| expr_329 | ExprNode | None (ram, 0x32ef00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x467034 | 165 |
| expr_331 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xc4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x467034 | 166 |
| expr_333 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xc4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x467034 | 167 |
| expr_335 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xc4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x467034 | 168 |
| expr_337 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xc4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x467034 | 169 |
| expr_339 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xc4, 4) | — | — |
| stmt_340 | StmtNode | call | 0x46703c | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x46703c | 171 |
| expr_343 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xc7, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x46703c | 172 |
| expr_345 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xc7, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x46703c | 173 |
| expr_347 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xc7, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x46703c | 174 |
| expr_349 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xc7, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x46703c | 175 |
| expr_351 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xc7, 4) | — | — |
| stmt_352 | StmtNode | store | 0x467068 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000be, 8) | — | — |
| stmt_354 | StmtNode | store | 0x467068 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x10000306, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x467068 | 178 |
| expr_357 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xe3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x467068 | 179 |
| expr_359 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xe5, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x467068 | 180 |
| expr_361 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xe3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x467068 | 181 |
| expr_363 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xe5, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x467068 | 182 |
| expr_365 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xe3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x467068 | 183 |
| expr_367 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xe5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x467068 | 184 |
| expr_369 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xe3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x467068 | 185 |
| expr_371 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xe5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x467068 | 186 |
| expr_373 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xe3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x467068 | 187 |
| expr_375 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xe5, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x467068 | 188 |
| expr_377 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0x467660, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x467068 | 189 |
| expr_379 | ExprNode | (unique, 0x100000be, 8) (const, 0x83b2cd, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x467068 | 190 |
| expr_381 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x467068 | 191 |
| expr_383 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x467068 | 192 |
| expr_385 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x467068 | 193 |
| expr_387 | ExprNode | (unique, 0x10000306, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_388 | StmtNode | store | 0x46706c | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b6, 8), (unique, 0x1000030e, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x46706c | 195 |
| expr_391 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xe7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x46706c | 196 |
| expr_393 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xe7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x46706c | 197 |
| expr_395 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xe7, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x46706c | 198 |
| expr_397 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xe7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x46706c | 199 |
| expr_399 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xe7, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x46706c | 200 |
| expr_401 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x46706c | 201 |
| expr_403 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x46706c | 202 |
| expr_405 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_406 | StmtNode | store | 0x467070 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000316, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x467070 | 204 |
| expr_409 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xea, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x467070 | 205 |
| expr_411 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xea, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x467070 | 206 |
| expr_413 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xea, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x467070 | 207 |
| expr_415 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xea, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x467070 | 208 |
| expr_417 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xea, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x467070 | 209 |
| expr_419 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x467070 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x467070 | 211 |
| expr_423 | ExprNode | (unique, 0x10000316, 8) (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | call | 0x467074 | 212 |
| expr_425 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x1000031e, 8), (register, 0x4000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x467074 | 213 |
| expr_427 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xec, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x467074 | 214 |
| expr_429 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xec, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x467074 | 215 |
| expr_431 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xec, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x467074 | 216 |
| expr_433 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xec, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x467074 | 217 |
| expr_435 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xec, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x467074 | 218 |
| expr_437 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | call | 0x46707c | 219 |
| expr_439 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x46707c | 220 |
| expr_441 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xef, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x46707c | 221 |
| expr_443 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xef, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x46707c | 222 |
| expr_445 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xef, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x46707c | 223 |
| expr_447 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xef, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x46707c | 224 |
| expr_449 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xef, 4) | — | — |
| stmt_450 | StmtNode | store | 0x46709c | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ce, 8), (unique, 0x10000326, 8) | — | — |
| stmt_452 | StmtNode | store | 0x46709c | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000c6, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x46709c | 227 |
| expr_455 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x101, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x46709c | 228 |
| expr_457 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x103, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x46709c | 229 |
| expr_459 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x101, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x46709c | 230 |
| expr_461 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x103, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x46709c | 231 |
| expr_463 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x101, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x46709c | 232 |
| expr_465 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x103, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x46709c | 233 |
| expr_467 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x101, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x46709c | 234 |
| expr_469 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x103, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x46709c | 235 |
| expr_471 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x101, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x46709c | 236 |
| expr_473 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x103, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x46709c | 237 |
| expr_475 | ExprNode | (unique, 0x100000c6, 8) (const, 0x83b2d4, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x46709c | 238 |
| expr_477 | ExprNode | (unique, 0x100000d6, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x46709c | 239 |
| expr_479 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x46709c | 240 |
| expr_481 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x46709c | 241 |
| expr_483 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100000d6, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x466f50 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x40, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x40, 4) | inferred |
| 1 | 0x466f50 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x16, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x16, 4) | inferred |
| 2 | 0x466f50 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x16, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x16, 4) | inferred |
| 3 | 0x466f50 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x16, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x16, 4) | inferred |
| 4 | 0x466f50 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x16, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x16, 4) | inferred |
| 5 | 0x466f50 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x16, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x16, 4) | inferred |
| 6 | 0x466f54 | if ((register, 0x4000, 1)) goto (ram, 0x466f64, 1) |  | (ram, 0x466f64, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x466f5c | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x40, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x40, 4) | inferred |
| 8 | 0x466f5c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x1e, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x1e, 4) | inferred |
| 9 | 0x466f5c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1e, 4) | inferred |
| 10 | 0x466f5c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x1e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x1e, 4) | inferred |
| 11 | 0x466f5c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1e, 4) | inferred |
| 12 | 0x466f5c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1e, 4) | inferred |
| 13 | 0x466f60 | if ((register, 0x4000, 1)) goto (ram, 0x466f84, 1) |  | (ram, 0x466f84, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x466f64 | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 15 | 0x466f64 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 16 | 0x466f64 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 17 | 0x466f64 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 18 | 0x466f64 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 19 | 0x466f70 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 20 | 0x466f7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x466f7c | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 22 | 0x466f7c | (unique, 0x10000216, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0xb0, 8)) | (unique, 0x10000216, 8) | (unique, 0x100000ee, 8), (const, 0xb0, 8) | inferred |
| 23 | 0x466f7c | (unique, 0xc000, 8) = ptradd((unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 24 | 0x466f80 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x466f80 | if ((unique, 0x31300, 1)) goto (ram, 0x4670f0, 1) |  | (ram, 0x4670f0, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x466f80 | (unique, 0x100002ae, 8) = copy((unique, 0x100002d6, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100002d6, 8) | inferred |
| 27 | 0x466f80 | (unique, 0x100002d6, 8) = cast((ram, 0x9be7b0, 8)) | (unique, 0x100002d6, 8) | (ram, 0x9be7b0, 8) | inferred |
| 28 | 0x466f84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x466f84 | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 30 | 0x466f84 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 31 | 0x466f84 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 32 | 0x466f84 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 33 | 0x466f84 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 34 | 0x466f84 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x466f84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x10, 8) | inferred |
| 36 | 0x466f88 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 37 | 0x466f8c | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x7, 4) | inferred |
| 38 | 0x466f90 | if ((register, 0x108, 1)) goto (ram, 0x466fac, 1) |  | (ram, 0x466fac, 1), (register, 0x108, 1) | inferred |
| 39 | 0x466fa0 | (unique, 0x31500, 1) = int_equal((ram, 0x95ddf8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x95ddf8, 1), (const, 0x0, 1) | inferred |
| 40 | 0x466fa0 | if ((unique, 0x31500, 1)) goto (ram, 0x466fac, 1) |  | (ram, 0x466fac, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x466fa4 | (register, 0x4000, 1) = (ram, 0x32f040, 8)() | (register, 0x4000, 1) | (ram, 0x32f040, 8) | inferred |
| 42 | 0x466fa4 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x54, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x54, 4) | inferred |
| 43 | 0x466fa4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x54, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x54, 4) | inferred |
| 44 | 0x466fa4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x54, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x54, 4) | inferred |
| 45 | 0x466fa4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x54, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x54, 4) | inferred |
| 46 | 0x466fa4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x54, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x54, 4) | inferred |
| 47 | 0x466fa8 | if ((register, 0x4000, 1)) goto (ram, 0x4670f0, 1) |  | (ram, 0x4670f0, 1), (register, 0x4000, 1) | inferred |
| 48 | 0x466fa8 | (unique, 0x100002b6, 8) = copy((unique, 0x100002de, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100002de, 8) | inferred |
| 49 | 0x466fa8 | (unique, 0x100002de, 8) = cast((ram, 0x9be7b0, 8)) | (unique, 0x100002de, 8) | (ram, 0x9be7b0, 8) | inferred |
| 50 | 0x466fac | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 51 | 0x466fac | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x5b, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x5b, 4) | inferred |
| 52 | 0x466fac | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 53 | 0x466fac | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x5b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x5b, 4) | inferred |
| 54 | 0x466fac | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 55 | 0x466fac | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x5b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x5b, 4) | inferred |
| 56 | 0x466fac | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 57 | 0x466fac | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x5b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x5b, 4) | inferred |
| 58 | 0x466fac | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 59 | 0x466fac | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x5b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x5b, 4) | inferred |
| 60 | 0x466fac | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 61 | 0x466fb0 | if ((unique, 0x10000092, 1)) goto (ram, 0x466fcc, 1) |  | (ram, 0x466fcc, 1), (unique, 0x10000092, 1) | inferred |
| 62 | 0x466fb0 | (unique, 0x10000092, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000092, 1) | (register, 0x4000, 1) | inferred |
| 63 | 0x466fc8 | (ram, 0x31f390, 8)((unique, 0x100000fe, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100000fe, 8), (const, 0x1, 4), (cons... | inferred |
| 64 | 0x466fc8 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x71, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x71, 4) | inferred |
| 65 | 0x466fc8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x71, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x71, 4) | inferred |
| 66 | 0x466fc8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x71, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x71, 4) | inferred |
| 67 | 0x466fc8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x71, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x71, 4) | inferred |
| 68 | 0x466fc8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x71, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x71, 4) | inferred |
| 69 | 0x466fc8 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 70 | 0x466fcc | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 71 | 0x466fcc | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 72 | 0x466fcc | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 73 | 0x466fcc | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 74 | 0x466fcc | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 75 | 0x466fd0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x466fd0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 77 | 0x466fd0 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x466fd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000126, 8), (const, 0x10, 8) | inferred |
| 79 | 0x466fd8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x466fd8 | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0xd99488, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0xd99488, 8) | inferred |
| 81 | 0x466fd8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000106, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000106, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 82 | 0x466fdc | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x466fdc | if ((unique, 0x31500, 1)) goto (ram, 0x466ff0, 1) |  | (ram, 0x466ff0, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x466fec | (ram, 0x329b70, 8)((register, 0x4000, 8)) |  | (ram, 0x329b70, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x466fec | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x466fec | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x8e, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x8e, 4) | inferred |
| 87 | 0x466fec | (ram, 0x95ddf8, 1) = copy((ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1) | inferred |
| 88 | 0x466fec | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8e, 4) | inferred |
| 89 | 0x466fec | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 90 | 0x466fec | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x8e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x8e, 4) | inferred |
| 91 | 0x466fec | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 92 | 0x466fec | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8e, 4) | inferred |
| 93 | 0x466fec | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 94 | 0x466fec | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x8e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x8e, 4) | inferred |
| 95 | 0x466fec | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 96 | 0x466ff4 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x80, 8) | inferred |
| 97 | 0x466ff4 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x92, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x92, 4) | inferred |
| 98 | 0x466ff4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x92, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x92, 4) | inferred |
| 99 | 0x466ff4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x92, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x92, 4) | inferred |
| 100 | 0x466ff4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x92, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x92, 4) | inferred |
| 101 | 0x466ff4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x92, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x92, 4) | inferred |
| 102 | 0x467008 | (ram, 0x321420, 8)((register, 0x4000, 8), (unique, 0x100000ae, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x100000ae, 8),... | inferred |
| 103 | 0x467008 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x9e, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x9e, 4) | inferred |
| 104 | 0x467008 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x9e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x9e, 4) | inferred |
| 105 | 0x467008 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x9e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x9e, 4) | inferred |
| 106 | 0x467008 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x9e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x9e, 4) | inferred |
| 107 | 0x467008 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x9e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x9e, 4) | inferred |
| 108 | 0x467008 | (unique, 0x100000ae, 8) = copy((const, 0x83b2ae, 8)) | (unique, 0x100000ae, 8) | (const, 0x83b2ae, 8) | inferred |
| 109 | 0x467028 | *((unique, 0x1000027e, 8)) = (unique, 0x100002e6, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027e, 8), (unique, 0x100002e6, 8) | exact |
| 110 | 0x467028 | *((unique, 0x74100, 8)) = (unique, 0x100002ee, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002ee, 8) | exact |
| 111 | 0x467028 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xb7, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xb7, 4) | inferred |
| 112 | 0x467028 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xb9, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xb9, 4) | inferred |
| 113 | 0x467028 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb7, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb7, 4) | inferred |
| 114 | 0x467028 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb9, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb9, 4) | inferred |
| 115 | 0x467028 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xb7, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xb7, 4) | inferred |
| 116 | 0x467028 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xb9, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xb9, 4) | inferred |
| 117 | 0x467028 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb7, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb7, 4) | inferred |
| 118 | 0x467028 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb9, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb9, 4) | inferred |
| 119 | 0x467028 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xb7, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xb7, 4) | inferred |
| 120 | 0x467028 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xb9, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xb9, 4) | inferred |
| 121 | 0x467028 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0x4670fc, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0x4670fc, 8) | inferred |
| 122 | 0x467028 | (unique, 0x100000b6, 8) = copy((const, 0x83b2b5, 8)) | (unique, 0x100000b6, 8) | (const, 0x83b2b5, 8) | inferred |
| 123 | 0x467028 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 124 | 0x467028 | (unique, 0x10000146, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 125 | 0x467028 | (unique, 0x1000014e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 126 | 0x467028 | (unique, 0x10000156, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 127 | 0x467028 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 128 | 0x467028 | (unique, 0x10000246, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 129 | 0x467028 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 130 | 0x467028 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000246, 8), (const, 0x8, 8) | inferred |
| 131 | 0x467028 | (unique, 0x100002e6, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100000b6, 8) | inferred |
| 132 | 0x467028 | (unique, 0x100002ee, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x100002ee, 8) | (unique, 0x10000096, 8) | inferred |
| 133 | 0x46702c | *((unique, 0x1000028e, 8)) = (unique, 0x100002f6, 8) |  | (const, 0x1b1, 4), (unique, 0x1000028e, 8), (unique, 0x100002f6, 8) | exact |
| 134 | 0x46702c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xbb, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xbb, 4) | inferred |
| 135 | 0x46702c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xbb, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xbb, 4) | inferred |
| 136 | 0x46702c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xbb, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xbb, 4) | inferred |
| 137 | 0x46702c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xbb, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xbb, 4) | inferred |
| 138 | 0x46702c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xbb, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xbb, 4) | inferred |
| 139 | 0x46702c | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0x926a58, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0x926a58, 8) | inferred |
| 140 | 0x46702c | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x46702c | (unique, 0x10000256, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 142 | 0x46702c | (unique, 0x1000028e, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 143 | 0x46702c | (unique, 0x100002f6, 8) = cast((unique, 0x100000de, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100000de, 8) | inferred |
| 144 | 0x467030 | *((unique, 0x100002fe, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002fe, 8), (register, 0x4000, 8) | exact |
| 145 | 0x467030 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 146 | 0x467030 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xc0, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xc0, 4) | inferred |
| 147 | 0x467030 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xc2, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xc2, 4) | inferred |
| 148 | 0x467030 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xc0, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xc0, 4) | inferred |
| 149 | 0x467030 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xc2, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xc2, 4) | inferred |
| 150 | 0x467030 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xc0, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xc0, 4) | inferred |
| 151 | 0x467030 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xc2, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xc2, 4) | inferred |
| 152 | 0x467030 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xc0, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xc0, 4) | inferred |
| 153 | 0x467030 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xc2, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xc2, 4) | inferred |
| 154 | 0x467030 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xc0, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xc0, 4) | inferred |
| 155 | 0x467030 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xc2, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xc2, 4) | inferred |
| 156 | 0x467030 | (unique, 0x1000016e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 157 | 0x467030 | (unique, 0x10000176, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 158 | 0x467030 | (unique, 0x10000186, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 159 | 0x467030 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 160 | 0x467030 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 161 | 0x467030 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (unique, 0x1000018e, 8), (const, 0x18, 8) | inferred |
| 162 | 0x467030 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000025e, 8), (const, 0x10, 8) | inferred |
| 163 | 0x467030 | (unique, 0x100002fe, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002fe, 8) | (unique, 0xef00, 8) | inferred |
| 164 | 0x467034 | (ram, 0x32ef00, 8)() |  | (ram, 0x32ef00, 8) | inferred |
| 165 | 0x467034 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xc4, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xc4, 4) | inferred |
| 166 | 0x467034 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xc4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xc4, 4) | inferred |
| 167 | 0x467034 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xc4, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xc4, 4) | inferred |
| 168 | 0x467034 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xc4, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xc4, 4) | inferred |
| 169 | 0x467034 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xc4, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xc4, 4) | inferred |
| 170 | 0x46703c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 171 | 0x46703c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xc7, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xc7, 4) | inferred |
| 172 | 0x46703c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xc7, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xc7, 4) | inferred |
| 173 | 0x46703c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xc7, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xc7, 4) | inferred |
| 174 | 0x46703c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xc7, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xc7, 4) | inferred |
| 175 | 0x46703c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xc7, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xc7, 4) | inferred |
| 176 | 0x467068 | *((unique, 0xef00, 8)) = (unique, 0x100000be, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000be, 8) | exact |
| 177 | 0x467068 | *((unique, 0x100001ae, 8)) = (unique, 0x10000306, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x10000306, 8) | exact |
| 178 | 0x467068 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xe3, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xe3, 4) | inferred |
| 179 | 0x467068 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xe5, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xe5, 4) | inferred |
| 180 | 0x467068 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xe3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xe3, 4) | inferred |
| 181 | 0x467068 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xe5, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xe5, 4) | inferred |
| 182 | 0x467068 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xe3, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xe3, 4) | inferred |
| 183 | 0x467068 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xe5, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xe5, 4) | inferred |
| 184 | 0x467068 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xe3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xe3, 4) | inferred |
| 185 | 0x467068 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xe5, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xe5, 4) | inferred |
| 186 | 0x467068 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xe3, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xe3, 4) | inferred |
| 187 | 0x467068 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xe5, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xe5, 4) | inferred |
| 188 | 0x467068 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0x467660, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0x467660, 8) | inferred |
| 189 | 0x467068 | (unique, 0x100000be, 8) = copy((const, 0x83b2cd, 8)) | (unique, 0x100000be, 8) | (const, 0x83b2cd, 8) | inferred |
| 190 | 0x467068 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 191 | 0x467068 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 192 | 0x467068 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 193 | 0x467068 | (unique, 0x10000306, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x10000306, 8) | (unique, 0x1000009e, 8) | inferred |
| 194 | 0x46706c | *((unique, 0x100001b6, 8)) = (unique, 0x1000030e, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b6, 8), (unique, 0x1000030e, 8) | exact |
| 195 | 0x46706c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xe7, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xe7, 4) | inferred |
| 196 | 0x46706c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xe7, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xe7, 4) | inferred |
| 197 | 0x46706c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xe7, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xe7, 4) | inferred |
| 198 | 0x46706c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xe7, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xe7, 4) | inferred |
| 199 | 0x46706c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xe7, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xe7, 4) | inferred |
| 200 | 0x46706c | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 201 | 0x46706c | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x46706c | (unique, 0x1000030e, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x1000030e, 8) | (unique, 0x100000ce, 8) | inferred |
| 203 | 0x467070 | *((unique, 0x10000316, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000316, 8), (const, 0x0, 4) | exact |
| 204 | 0x467070 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xea, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xea, 4) | inferred |
| 205 | 0x467070 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xea, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xea, 4) | inferred |
| 206 | 0x467070 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xea, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xea, 4) | inferred |
| 207 | 0x467070 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xea, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xea, 4) | inferred |
| 208 | 0x467070 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xea, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xea, 4) | inferred |
| 209 | 0x467070 | (unique, 0x100001be, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 210 | 0x467070 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8), (const, 0x8, 8) | inferred |
| 211 | 0x467070 | (unique, 0x10000316, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000316, 8) | (unique, 0xc000, 8) | inferred |
| 212 | 0x467074 | (ram, 0x32c750, 8)((unique, 0x1000031e, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x1000031e, 8), (register, 0x4000, 8) | inferred |
| 213 | 0x467074 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xec, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xec, 4) | inferred |
| 214 | 0x467074 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xec, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xec, 4) | inferred |
| 215 | 0x467074 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xec, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xec, 4) | inferred |
| 216 | 0x467074 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xec, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xec, 4) | inferred |
| 217 | 0x467074 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xec, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xec, 4) | inferred |
| 218 | 0x467074 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 219 | 0x46707c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 220 | 0x46707c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xef, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xef, 4) | inferred |
| 221 | 0x46707c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xef, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xef, 4) | inferred |
| 222 | 0x46707c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xef, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xef, 4) | inferred |
| 223 | 0x46707c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xef, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xef, 4) | inferred |
| 224 | 0x46707c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xef, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xef, 4) | inferred |
| 225 | 0x46709c | *((unique, 0x100001ce, 8)) = (unique, 0x10000326, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ce, 8), (unique, 0x10000326, 8) | exact |
| 226 | 0x46709c | *((unique, 0x74100, 8)) = (unique, 0x100000c6, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000c6, 8) | exact |
| 227 | 0x46709c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x101, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x101, 4) | inferred |
| 228 | 0x46709c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x103, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x103, 4) | inferred |
| 229 | 0x46709c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x101, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x101, 4) | inferred |
| 230 | 0x46709c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x103, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x103, 4) | inferred |
| 231 | 0x46709c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x101, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x101, 4) | inferred |
| 232 | 0x46709c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x103, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x103, 4) | inferred |
| 233 | 0x46709c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x101, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x101, 4) | inferred |
| 234 | 0x46709c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x103, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x103, 4) | inferred |
| 235 | 0x46709c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x101, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x101, 4) | inferred |
| 236 | 0x46709c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x103, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x103, 4) | inferred |
| 237 | 0x46709c | (unique, 0x100000c6, 8) = copy((const, 0x83b2d4, 8)) | (unique, 0x100000c6, 8) | (const, 0x83b2d4, 8) | inferred |
| 238 | 0x46709c | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 239 | 0x46709c | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x46709c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 241 | 0x46709c | (unique, 0x10000326, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x10000326, 8) | (unique, 0x100000d6, 8) | inferred |
| 242 | 0x4670a0 | *((unique, 0x100001e6, 8)) = (unique, 0x1000032e, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x1000032e, 8) | exact |
| 243 | 0x4670a0 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x105, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x105, 4) | inferred |
| 244 | 0x4670a0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x105, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x105, 4) | inferred |
| 245 | 0x4670a0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x105, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x105, 4) | inferred |
| 246 | 0x4670a0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x105, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x105, 4) | inferred |
| 247 | 0x4670a0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x105, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x105, 4) | inferred |
| 248 | 0x4670a0 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0x4676dc, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0x4676dc, 8) | inferred |
| 249 | 0x4670a0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 250 | 0x4670a0 | (unique, 0x100001e6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 251 | 0x4670a0 | (unique, 0x1000032e, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100000a6, 8) | inferred |
| 252 | 0x4670a4 | *((unique, 0x10000336, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000336, 8), (const, 0x0, 4) | exact |
| 253 | 0x4670a4 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x108, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x108, 4) | inferred |
| 254 | 0x4670a4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x108, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x108, 4) | inferred |
| 255 | 0x4670a4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x108, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x108, 4) | inferred |
| 256 | 0x4670a4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x108, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x108, 4) | inferred |
| 257 | 0x4670a4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x108, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x108, 4) | inferred |
| 258 | 0x4670a4 | (unique, 0x100001ee, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 259 | 0x4670a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ee, 8), (const, 0x8, 8) | inferred |
| 260 | 0x4670a4 | (unique, 0x10000336, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000336, 8) | (unique, 0xc000, 8) | inferred |
| 261 | 0x4670a8 | (ram, 0x32c750, 8)((unique, 0x1000033e, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x1000033e, 8), (register, 0x4000, 8) | inferred |
| 262 | 0x4670a8 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x10a, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x10a, 4) | inferred |
| 263 | 0x4670a8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x10a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x10a, 4) | inferred |
| 264 | 0x4670a8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x10a, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x10a, 4) | inferred |
| 265 | 0x4670a8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x10a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x10a, 4) | inferred |
| 266 | 0x4670a8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x10a, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x10a, 4) | inferred |
| 267 | 0x4670a8 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 268 | 0x4670b8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 269 | 0x4670b8 | if ((unique, 0x31500, 1)) goto (ram, 0x4670d8, 1) |  | (ram, 0x4670d8, 1), (unique, 0x31500, 1) | inferred |
| 270 | 0x4670bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000029e, 8) | exact |
| 271 | 0x4670bc | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x4670bc | (unique, 0x10000276, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4670bc | (unique, 0x1000029e, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 274 | 0x4670c4 | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 275 | 0x4670c4 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 276 | 0x4670cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x4670cc | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 278 | 0x4670d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 279 | 0x4670d0 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 280 | 0x4670d4 | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 281 | 0x4670d4 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x123, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x123, 4) | inferred |
| 282 | 0x4670d4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x123, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x123, 4) | inferred |
| 283 | 0x4670d4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x123, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x123, 4) | inferred |
| 284 | 0x4670d4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x123, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x123, 4) | inferred |
| 285 | 0x4670d4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x123, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x123, 4) | inferred |
| 286 | 0x4670d8 | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 287 | 0x4670d8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 288 | 0x4670d8 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 289 | 0x4670d8 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 290 | 0x4670d8 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 291 | 0x4670dc | (unique, 0x31600, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 292 | 0x4670dc | if ((unique, 0x31600, 1)) goto (ram, 0x4670ec, 1) |  | (ram, 0x4670ec, 1), (unique, 0x31600, 1) | inferred |
| 293 | 0x4670dc | (unique, 0x100002be, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8) | inferred |
| 294 | 0x4670e8 | (ram, 0x31c250, 8)((unique, 0x100000e6, 8)) |  | (ram, 0x31c250, 8), (unique, 0x100000e6, 8) | inferred |
| 295 | 0x4670e8 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x12c, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x12c, 4) | inferred |
| 296 | 0x4670e8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x12c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x12c, 4) | inferred |
| 297 | 0x4670e8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x12c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x12c, 4) | inferred |
| 298 | 0x4670e8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x12c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x12c, 4) | inferred |
| 299 | 0x4670e8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x12c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x12c, 4) | inferred |
| 300 | 0x4670e8 | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 301 | 0x4670e8 | (unique, 0x100002c6, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8) | inferred |
| 302 | 0x4670f0 | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1), (ram, 0... | inferred |
| 303 | 0x4670f0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 304 | 0x4670f0 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0... | inferred |
| 305 | 0x4670f0 | (unique, 0x100002ce, 8) = phi((unique, 0x100002ae, 8), (unique, 0x100002b6, 8), (unique, 0x100002be, 8), (unique, 0x100002c6, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100002ae, 8), (unique, 0x100002b6, 8), (unique, 0x100002... | inferred |
| 306 | 0x4670f0 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0... | inferred |
| 307 | 0x4670f0 | (ram, 0x9be7b0, 8) = copy((unique, 0x10000346, 8)) | (ram, 0x9be7b0, 8) | (unique, 0x10000346, 8) | inferred |
| 308 | 0x4670f0 | (unique, 0x10000346, 8) = cast((unique, 0x100002ce, 8)) | (unique, 0x10000346, 8) | (unique, 0x100002ce, 8) | inferred |
| 309 | 0x4670f8 | return  |  | (const, 0x0, 8) | inferred |
| 310 | 0x4670f8 | (ram, 0x95ddf8, 1) = copy((ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1) | inferred |
| 311 | 0x4670f8 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 312 | 0x4670f8 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 313 | 0x4670f8 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 314 | 0x4670f8 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x466f3c\n0x466f54"]
    BB1["Block 1\n0x466f58\n0x466f60"]
    BB2["Block 2\n0x466f64\n0x466f80"]
    BB3["Block 3\n0x466f84\n0x466f90"]
    BB4["Block 4\n0x466f94\n0x466fa0"]
    BB5["Block 5\n0x466fa4\n0x466fa8"]
    BB6["Block 6\n0x466fac\n0x466fb0"]
    BB7["Block 7\n0x466fb4\n0x466fc8"]
    BB8["Block 8\n0x466fcc\n0x466fdc"]
    BB9["Block 9\n0x466fe0\n0x466fec"]
    BB10["Block 10\n0x466ff0\n0x4670b8"]
    BB11["Block 11\n0x4670bc\n0x4670d4"]
    BB12["Block 12\n0x4670d8\n0x4670dc"]
    BB13["Block 13\n0x4670e0\n0x4670e8"]
    BB14["Block 14\n0x4670f0\n0x4670f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x466f3c | 0x466f54 | 0 | 2 |
| 1 | 0x466f58 | 0x466f60 | 1 | 2 |
| 2 | 0x466f64 | 0x466f80 | 2 | 2 |
| 3 | 0x466f84 | 0x466f90 | 2 | 2 |
| 4 | 0x466f94 | 0x466fa0 | 1 | 2 |
| 5 | 0x466fa4 | 0x466fa8 | 1 | 2 |
| 6 | 0x466fac | 0x466fb0 | 3 | 2 |
| 7 | 0x466fb4 | 0x466fc8 | 1 | 1 |
| 8 | 0x466fcc | 0x466fdc | 2 | 2 |
| 9 | 0x466fe0 | 0x466fec | 1 | 0 |
| 10 | 0x466ff0 | 0x4670b8 | 1 | 2 |
| 11 | 0x4670bc | 0x4670d4 | 1 | 1 |
| 12 | 0x4670d8 | 0x4670dc | 2 | 2 |
| 13 | 0x4670e0 | 0x4670e8 | 1 | 1 |
| 14 | 0x4670f0 | 0x4670f8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x466f3c\n0x466f57"]
    BB1["Block 1\n0x466f58\n0x466f63"]
    BB2["Block 2\n0x466f64\n0x466f83"]
    BB3["Block 3\n0x466f84\n0x466f93"]
    BB4["Block 4\n0x466f94\n0x466fa3"]
    BB5["Block 5\n0x466fa4\n0x466fab"]
    BB6["Block 6\n0x466fac\n0x466fb3"]
    BB7["Block 7\n0x466fb4\n0x466fcb"]
    BB8["Block 8\n0x466fcc\n0x466fdf"]
    BB9["Block 9\n0x466fe0\n0x466fef"]
    BB10["Block 10\n0x466ff0\n0x4670bb"]
    BB11["Block 11\n0x4670bc\n0x4670d7"]
    BB12["Block 12\n0x4670d8\n0x4670df"]
    BB13["Block 13\n0x4670e0\n0x4670eb"]
    BB14["Block 14\n0x4670ec\n0x4670ef"]
    BB15["Block 15\n0x4670f0\n0x4670fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x466f3c | 0x466f57 | 7 |
| 1 | 0x466f58 | 0x466f63 | 3 |
| 2 | 0x466f64 | 0x466f83 | 8 |
| 3 | 0x466f84 | 0x466f93 | 4 |
| 4 | 0x466f94 | 0x466fa3 | 4 |
| 5 | 0x466fa4 | 0x466fab | 2 |
| 6 | 0x466fac | 0x466fb3 | 2 |
| 7 | 0x466fb4 | 0x466fcb | 6 |
| 8 | 0x466fcc | 0x466fdf | 5 |
| 9 | 0x466fe0 | 0x466fef | 4 |
| 10 | 0x466ff0 | 0x4670bb | 51 |
| 11 | 0x4670bc | 0x4670d7 | 7 |
| 12 | 0x4670d8 | 0x4670df | 2 |
| 13 | 0x4670e0 | 0x4670eb | 3 |
| 14 | 0x4670ec | 0x4670ef | 1 |
| 15 | 0x4670f0 | 0x4670fb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SaveScreenSelection * |
| parameter | deltaTime | float |
| parameter | fromScreen | SelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x32f040, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x329b70, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x1000027e, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000028e, 8) |
| global_write | addr: (unique, 0x100002fe, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32ef00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0x100001b6, 8) |
| global_write | addr: (unique, 0x10000316, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x100001ce, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001e6, 8) |
| global_write | addr: (unique, 0x10000336, 8) |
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
    IsSCCloudAvailable_callee["IsSCCloudAvailable"]
    HandleInput -->|"call"| IsSCCloudAvailable_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    HandleInput -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    HandleInput -->|"call"| ReportFrontendAudioEvent_callee
    Save_callee["Save"]
    HandleInput -->|"call"| Save_callee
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
| `Implements` | `CHID` | `0x321cd0` | `0x466f50` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x466f5c` | No | Yes | IsReleased |
| `IsSCCloudAvailable` | `—` | `0x32f040` | `0x466fa4` | No | Yes | IsSCCloudAvailable |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x466fac` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x466fc8` | No | Yes | ReportFrontendAudioEvent |
| `Save` | `SaveScreen::SaveScreenSelection` | `0x329b70` | `0x466fec` | No | Yes | Save |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x466ff4` | No | Yes | operator.new |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x467008` | No | Yes | CharSelectScreen |
| `CachePlayerControls` | `—` | `0x32ef00` | `0x467034` | No | Yes | CachePlayerControls |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46703c` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x467074` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46707c` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4670a8` | No | Yes | AddItem |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4670d4` | Yes | No |  |
| `ProcessPending` | `MobileMenu` | `0x31c250` | `0x4670e8` | No | Yes | ProcessPending |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86eee8` | — | — | INDIRECTION | No | Yes |
| `0x8a9038` | — | — | DATA | No | Yes |
| `0x926978` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | WRITE | Yes | Yes |

## Class Context: `SaveScreenSelection`

```mermaid
classDiagram
    class SaveScreenSelection {
        SaveSelection super_SaveSelection
        SaveScreen * ownerScreen
        Save()
        ~SaveScreenSelection()
        HandleInput()
        ConfirmSave()
        Save()
    }
    note "No inheritance relations found"
```

