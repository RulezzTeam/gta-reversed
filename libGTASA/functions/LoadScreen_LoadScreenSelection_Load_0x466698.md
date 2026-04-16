# Function: `Load`

> **Qualified Name:** `LoadScreen::LoadScreenSelection::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x466698` |
| **Signature** | `void Load(LoadScreenSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `LoadScreen::LoadScreenSelection` |
| **Class** | `LoadScreenSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x466698` .. `0x46680b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3533
DWARF DIE: 2ddefd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Load(LoadScreenSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x466698
 * Qualified namespace: LoadScreen::LoadScreenSelection
 * Class / struct (namespace): LoadScreenSelection
 * Signature: void Load(LoadScreenSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_LoadSlot @ 0x326060 | (global)
 * CALLEE: Menu_IsPlayingGame @ 0x325520 | (global)
 * CALLEE: Menu_DrawLoadScreen @ 0x327540 | (global)
 * CALLEE: Unload @ 0x32f0b0 | MobileMenu
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Menu_SwitchOffToGame @ 0x31a920 | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ProcessPending @ 0x31c250 | MobileMenu
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: bool | bool
 * TYPE: CharSelectScreen * | CharSelectScreen
 * TYPE: LoadScreenSelection * | LoadScreenSelection
 */

/* WARNING: Struct "LoadScreenSelection": ignoring overlapping field "shouldConfirm" */
/* MobileMenu.cpp:3533
   DWARF DIE: 2ddefd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Load(LoadScreenSelection * this) */

void __thiscall LoadScreen::LoadScreenSelection::Load(LoadScreenSelection *this)

{
  bool bVar1;
  CharSelectScreen *this_00;
  MenuSelection *toAdd;
  
  bVar1 = Menu_LoadSlot((this->super_SaveSelection).slotNum);
  if (bVar1) {
    bVar1 = Menu_IsPlayingGame(true);
    if (bVar1) {
      Menu_DrawLoadScreen(false,0x1e);
    }
                    /* Begin: inline void Exit(MobileMenu * this) */
    MobileMenu::Unload(&gMobileMenu);
    gMobileMenu.isMapMode = false;
    gMobileMenu.pendingScreen = (MenuScreen *)0x0;
    while (gMobileMenu.screenStack.numEntries != 0) {
                    /* Begin: inline MenuScreen * Pop(OSArray<MenuScreen_*> * this)
                       Unresolved local var: MenuScreen * ret@[???] */
      gMobileMenu.screenStack.numEntries = gMobileMenu.screenStack.numEntries - 1;
      if (gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries] != (MenuScreen *)0x0)
      {
        (*gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries]->_vptr_MenuScreen[1])
                  ();
      }
    }
    Menu_SwitchOffToGame();
    bVar1 = Menu_IsPlayingGame(true);
    if (bVar1) {
      skipFrame = 2;
    }
    gMobileMenu.CurrentGameNotResumable = false;
    this_00 = (CharSelectScreen *)gMobileMenu.pendingScreen;
  }
  else {
    this_00 = operator_new(0x78);
                    /* Begin: inline void OkScreen(OkScreen * this, char * tag, char * withSubtitle,
                       _func_void_void_ptr * withOkFunc, void * withData)
                       Begin: inline void ConfirmationScreen(ConfirmationScreen * this, char * tag,
                       char * withSubtitle, bool showBack) */
    CharSelectScreen::CharSelectScreen(this_00,"FET_LG",true);
    this_00[1].super_SelectScreen.super_MenuScreen._vptr_MenuScreen = (_func_int **)"FES_LCE";
    this_00[1].super_SelectScreen.super_MenuScreen.arrowTex = (RwTexture *)LoadFailed;
    (this_00->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
         (_func_int **)&PTR__SelectScreen_00926b10;
    this_00[1].super_SelectScreen.super_MenuScreen.opacity = 0.0;
    this_00[1].super_SelectScreen.super_MenuScreen.hasBack = false;
    *(undefined3 *)&this_00[1].super_SelectScreen.super_MenuScreen.field_0x15 = 0;
    toAdd = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
    toAdd->tag = "FEM_OK";
    toAdd[1]._vptr_MenuSelection = (_func_int **)OkScreen::OkFunc;
    toAdd->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
    *(undefined4 *)&toAdd[1].tag = 0;
    SelectScreen::AddItem(&this_00->super_SelectScreen,toAdd);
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
| 0 | `0x4666a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4666a4` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4666a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4666a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326060, 8), (unique, 0x48f00, 4)` | Direct function call |
| 4 | `0x4666a8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4666a8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4666a8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4666a8` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4666a8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4666a8` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4666ac` | **CBRANCH** | `` | `(ram, 0x466738, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4666b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 12 | `0x4666b4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4666b4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4666b4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4666b4` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4666b4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4666b4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4666b8` | **CBRANCH** | `` | `(ram, 0x4666c8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4666c4` | **CALL** | `` | `(ram, 0x327540, 8), (const, 0x0, 1), (const, 0x1e, 4)` | Direct function call |
| 20 | `0x4666c4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4666c4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4666c4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4666c4` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4666c4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4666c4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4666c8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4666c8` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4666c8` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4666c8` | **MULTIEQUAL** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4666c8` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4666c8` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4666d4` | **CALL** | `` | `(ram, 0x32f0b0, 8), (unique, 0x100000c0, 8)` | Direct function call |
| 33 | `0x4666d4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4666d4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4666d4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4666d4` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4666d4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4666d4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4666d4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4666dc` | **COPY** | `(ram, 0x9be80d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x4666e0` | **COPY** | `(ram, 0x9be7b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x4666e4` | **INT_NOTEQUAL** | `(unique, 0x10000087, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x4666e4` | **CBRANCH** | `` | `(ram, 0x466710, 1), (unique, 0x10000087, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4666e4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4666e4` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4666e4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4666e4` | **MULTIEQUAL** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4666e4` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4666e4` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4666ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 51 | `0x4666f0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x4666f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x4666f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4666f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x4666f8` | **CBRANCH** | `` | `(ram, 0x46670c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4666fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 57 | `0x4666fc` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x466700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x466700` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x466704` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x466704` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(unique, 0x78c00, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x466704` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x466704` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x466704` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x466704` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x466704` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x466710` | **CALL** | `` | `(ram, 0x31a920, 8)` | Direct function call |
| 68 | `0x466710` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x466710` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x466710` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x466710` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x466710` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x466710` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x466718` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 75 | `0x466718` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x466718` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x466718` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x466718` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x466718` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x466718` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x46671c` | **CBRANCH** | `` | `(ram, 0x466730, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 82 | `0x46672c` | **COPY** | `(ram, 0xcc287c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 83 | `0x466730` | **COPY** | `(ram, 0x9be7f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x466730` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x466734` | **BRANCH** | `` | `(ram, 0x466800, 1)` | Unconditional jump to target address |
| 86 | `0x466734` | **COPY** | `(unique, 0x10000250, 8)` | `(unique, 0x100002b0, 8)` | Direct copy/assignment of a value |
| 87 | `0x466734` | **CAST** | `(unique, 0x100002b0, 8)` | `(ram, 0x9be7b0, 8)` | Type cast without changing bit representation |
| 88 | `0x46673c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x78, 8)` | Direct function call |
| 89 | `0x46673c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x46673c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x46673c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x46673c` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x46673c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x46673c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x466750` | **CALL** | `` | `(ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000098, 8), (...` | Direct function call |
| 96 | `0x466750` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x466750` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x466750` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x466750` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x466750` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x466750` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x466750` | **COPY** | `(unique, 0x10000098, 8)` | `(const, 0x83aec0, 8)` | Direct copy/assignment of a value |
| 103 | `0x466774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x10000270, 8)` | Store value to memory address |
| 104 | `0x466774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000278, 8)` | Store value to memory address |
| 105 | `0x466774` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x466774` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x466774` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x466774` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x466774` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x466774` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x466774` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x466774` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x466774` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x466774` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x466774` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x466774` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x466774` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0x46680c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x466774` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0x83aec7, 8)` | Direct copy/assignment of a value |
| 119 | `0x466774` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x466774` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x466774` | **PTRADD** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x466774` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x466774` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x466774` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x466774` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x466774` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x466774` | **CAST** | `(unique, 0x10000270, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 128 | `0x466774` | **CAST** | `(unique, 0x10000278, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 129 | `0x466778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x10000280, 8)` | Store value to memory address |
| 130 | `0x466778` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x466778` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x466778` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x466778` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x466778` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x466778` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x466778` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0x926b10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x466778` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x466778` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x466778` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x466778` | **CAST** | `(unique, 0x10000280, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 141 | `0x46677c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 4)` | Store value to memory address |
| 142 | `0x46677c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x46677c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x46677c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x46677c` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x46677c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x46677c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x46677c` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x46677c` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x46677c` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x46677c` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x46677c` | **PTRADD** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x46677c` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x46677c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x46677c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x46677c` | **PTRADD** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x46677c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x46677c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x46677c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x46677c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 1)` | Store value to memory address |
| 161 | `0x46677c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0x0, 3)` | Store value to memory address |
| 162 | `0x46677c` | **CAST** | `(unique, 0x10000288, 8)` | `(unique, 0x10000248, 8)` | Type cast without changing bit representation |
| 163 | `0x466780` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 164 | `0x466780` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x466780` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x466780` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x466780` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x466780` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x466780` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4667ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000a8, 8)` | Store value to memory address |
| 171 | `0x4667ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x10000290, 8)` | Store value to memory address |
| 172 | `0x4667ac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4667ac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4667ac` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4667ac` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4667ac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4667ac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4667ac` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4667ac` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4667ac` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4667ac` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4667ac` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4667ac` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4667ac` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0x4679a0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4667ac` | **COPY** | `(unique, 0x100000a8, 8)` | `(const, 0x83b2dc, 8)` | Direct copy/assignment of a value |
| 186 | `0x4667ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4667ac` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x4667ac` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4667ac` | **CAST** | `(unique, 0x10000290, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 190 | `0x4667b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (unique, 0x10000298, 8)` | Store value to memory address |
| 191 | `0x4667b0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4667b0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4667b0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4667b0` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4667b0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4667b0` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4667b0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4667b0` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4667b0` | **CAST** | `(unique, 0x10000298, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 200 | `0x4667b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 201 | `0x4667b4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4667b4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4667b4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4667b4` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4667b4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4667b4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4667b4` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x4667b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4667b4` | **CAST** | `(unique, 0x100002a0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 210 | `0x4667b8` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100002a8, 8), (register, 0x4000, 8)` | Direct function call |
| 211 | `0x4667b8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4667b8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4667b8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4667b8` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4667b8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4667b8` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4667b8` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x4667c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 219 | `0x4667c8` | **CBRANCH** | `` | `(ram, 0x4667e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 220 | `0x4667cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 221 | `0x4667cc` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4667cc` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4667cc` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4667d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 225 | `0x4667d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 226 | `0x4667dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x4667dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x4667e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 229 | `0x4667e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x4667e4` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 231 | `0x4667e4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4667e4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4667e4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4667e4` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4667e4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4667e4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4667e8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x4667e8` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x4667e8` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4667e8` | **MULTIEQUAL** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4667e8` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4667e8` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x4667ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 244 | `0x4667ec` | **CBRANCH** | `` | `(ram, 0x4667fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x4667ec` | **COPY** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 246 | `0x4667f8` | **CALL** | `` | `(ram, 0x31c250, 8), (unique, 0x100000c8, 8)` | Direct function call |
| 247 | `0x4667f8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4667f8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4667f8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4667f8` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4667f8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4667f8` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4667f8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4667f8` | **COPY** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 255 | `0x466800` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x466800` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x466800` | **MULTIEQUAL** | `(unique, 0x10000268, 8)` | `(unique, 0x10000250, 8), (unique, 0x10000258, 8), (unique, 0x10000260...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x466800` | **MULTIEQUAL** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x466800` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x466800` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x466800` | **COPY** | `(ram, 0x9be7b0, 8)` | `(unique, 0x100002b8, 8)` | Direct copy/assignment of a value |
| 262 | `0x466800` | **CAST** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000268, 8)` | Type cast without changing bit representation |
| 263 | `0x466808` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 264 | `0x466808` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 265 | `0x466808` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 266 | `0x466808` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 267 | `0x466808` | **COPY** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1)` | Direct copy/assignment of a value |
| 268 | `0x466808` | **COPY** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1)` | Direct copy/assignment of a value |
| 269 | `0x466808` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toAdd | (register, 0x4000, 8) | ? | — | 174 | 922 | 748 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 31 | 36 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 91 | 96 | 5 |
| this_00 | (unique, 0x10000250, 8) | ? | — | 807 | 955 | 148 |
| this_00 | (unique, 0x10000258, 8) | ? | — | 807 | 956 | 149 |
| this_00 | (unique, 0x10000260, 8) | ? | — | 807 | 957 | 150 |
| this_00 | (unique, 0x10000268, 8) | ? | — | 807 | 968 | 161 |
| this_00 | (register, 0x4000, 8) | ? | — | 127 | 966 | 839 |
| this | (register, 0x4000, 8) | ? | — | 905 | 905 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | LoadScreenSelection * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x10000268, 8) | 0x466800 | CAST@0x466800 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 34

## Decompiler AST

Nodes: 556 | Edges: 555

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x466698 | — |
| block_1 | BlockNode | B1 | 0x466738 | — |
| block_2 | BlockNode | B2 | 0x4667cc | — |
| block_3 | BlockNode | B3 | 0x4667e8 | — |
| block_4 | BlockNode | B4 | 0x4667f0 | — |
| block_5 | BlockNode | B5 | 0x4666b0 | — |
| block_6 | BlockNode | B6 | 0x4666bc | — |
| block_7 | BlockNode | B7 | 0x4666c8 | — |
| block_8 | BlockNode | B8 | 0x4666e4 | — |
| block_9 | BlockNode | B9 | 0x4666e8 | — |
| block_10 | BlockNode | B10 | 0x4666fc | — |
| block_11 | BlockNode | B11 | 0x466710 | — |
| block_12 | BlockNode | B12 | 0x466720 | — |
| block_13 | BlockNode | B13 | 0x466730 | — |
| block_14 | BlockNode | B14 | 0x466800 | — |
| stmt_0 | StmtNode | load | 0x4666a4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4666a4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4666a4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x4666a8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x326060, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4666a8 | 4 |
| expr_9 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x17, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4666a8 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x17, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4666a8 | 6 |
| expr_13 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x17, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4666a8 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x17, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4666a8 | 8 |
| expr_17 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x17, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4666a8 | 9 |
| expr_19 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x17, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4666ac | 10 |
| expr_21 | ExprNode | None (ram, 0x466738, 1), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | call | 0x4666b4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x325520, 8), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4666b4 | 12 |
| expr_25 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4666b4 | 13 |
| expr_27 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x1f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4666b4 | 14 |
| expr_29 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4666b4 | 15 |
| expr_31 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4666b4 | 16 |
| expr_33 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x1f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4666b4 | 17 |
| expr_35 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x1f, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4666b8 | 18 |
| expr_37 | ExprNode | None (ram, 0x4666c8, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | call | 0x4666c4 | 19 |
| expr_39 | ExprNode | None (ram, 0x327540, 8), (const, 0x0, 1), (const, 0x1e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4666c4 | 20 |
| expr_41 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x2b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4666c4 | 21 |
| expr_43 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x2b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4666c4 | 22 |
| expr_45 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x2b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4666c4 | 23 |
| expr_47 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x2b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4666c4 | 24 |
| expr_49 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x2b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4666c4 | 25 |
| expr_51 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x2b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4666c8 | 26 |
| expr_53 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4666c8 | 27 |
| expr_55 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4666c8 | 28 |
| expr_57 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4666c8 | 29 |
| expr_59 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4666c8 | 30 |
| expr_61 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4666c8 | 31 |
| expr_63 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_64 | StmtNode | call | 0x4666d4 | 32 |
| expr_65 | ExprNode | None (ram, 0x32f0b0, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4666d4 | 33 |
| expr_67 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x31, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4666d4 | 34 |
| expr_69 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x31, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4666d4 | 35 |
| expr_71 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x31, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4666d4 | 36 |
| expr_73 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x31, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4666d4 | 37 |
| expr_75 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x31, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4666d4 | 38 |
| expr_77 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x31, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4666d4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4666dc | 40 |
| expr_81 | ExprNode | (ram, 0x9be80d, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4666e0 | 41 |
| expr_83 | ExprNode | (ram, 0x9be7b0, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4666e4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000087, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4666e4 | 43 |
| expr_87 | ExprNode | None (ram, 0x466710, 1), (unique, 0x10000087, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4666e4 | 44 |
| expr_89 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4666e4 | 45 |
| expr_91 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4666e4 | 46 |
| expr_93 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4666e4 | 47 |
| expr_95 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4666e4 | 48 |
| expr_97 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4666e4 | 49 |
| expr_99 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4666ec | 50 |
| expr_101 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4666f0 | 51 |
| expr_103 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_104 | StmtNode | load | 0x4666f0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4666f0 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4666f8 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x4666f8 | 55 |
| expr_111 | ExprNode | None (ram, 0x46670c, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x4666fc | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4666fc | 57 |
| expr_115 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x466700 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x466700 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x466704 | 60 |
| expr_121 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x466704 | 61 |
| expr_123 | ExprNode | (ram, 0x9be7a4, 4) (unique, 0x78c00, 4), (const, 0x51, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x466704 | 62 |
| expr_125 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x51, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x466704 | 63 |
| expr_127 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x51, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x466704 | 64 |
| expr_129 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x51, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x466704 | 65 |
| expr_131 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x51, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x466704 | 66 |
| expr_133 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x51, 4) | — | — |
| stmt_134 | StmtNode | call | 0x466710 | 67 |
| expr_135 | ExprNode | None (ram, 0x31a920, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x466710 | 68 |
| expr_137 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x58, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x466710 | 69 |
| expr_139 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x58, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x466710 | 70 |
| expr_141 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x58, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x466710 | 71 |
| expr_143 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x58, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x466710 | 72 |
| expr_145 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x58, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x466710 | 73 |
| expr_147 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x58, 4) | — | — |
| stmt_148 | StmtNode | call | 0x466718 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (ram, 0x325520, 8), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x466718 | 75 |
| expr_151 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x5b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x466718 | 76 |
| expr_153 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x5b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x466718 | 77 |
| expr_155 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x5b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x466718 | 78 |
| expr_157 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x5b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x466718 | 79 |
| expr_159 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x5b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x466718 | 80 |
| expr_161 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x5b, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x46671c | 81 |
| expr_163 | ExprNode | None (ram, 0x466730, 1), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x46672c | 82 |
| expr_165 | ExprNode | (ram, 0xcc287c, 4) (const, 0x2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x466730 | 83 |
| expr_167 | ExprNode | (ram, 0x9be7f4, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x466730 | 84 |
| expr_169 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x466734 | 85 |
| expr_171 | ExprNode | None (ram, 0x466800, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x466734 | 86 |
| expr_173 | ExprNode | (unique, 0x10000250, 8) (unique, 0x100002b0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x466734 | 87 |
| expr_175 | ExprNode | (unique, 0x100002b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_176 | StmtNode | call | 0x46673c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x78, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x46673c | 89 |
| expr_179 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x7f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x46673c | 90 |
| expr_181 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x7f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x46673c | 91 |
| expr_183 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x7f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x46673c | 92 |
| expr_185 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x7f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x46673c | 93 |
| expr_187 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x7f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x46673c | 94 |
| expr_189 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x7f, 4) | — | — |
| stmt_190 | StmtNode | call | 0x466750 | 95 |
| expr_191 | ExprNode | None (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000098, 8), (con... | — | — |
| stmt_192 | StmtNode | assignment | 0x466750 | 96 |
| expr_193 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x8b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x466750 | 97 |
| expr_195 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x8b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x466750 | 98 |
| expr_197 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x8b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x466750 | 99 |
| expr_199 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x8b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x466750 | 100 |
| expr_201 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x8b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x466750 | 101 |
| expr_203 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x8b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x466750 | 102 |
| expr_205 | ExprNode | (unique, 0x10000098, 8) (const, 0x83aec0, 8) | — | — |
| stmt_206 | StmtNode | store | 0x466774 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x10000270, 8) | — | — |
| stmt_208 | StmtNode | store | 0x466774 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000278, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x466774 | 105 |
| expr_211 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xa5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x466774 | 106 |
| expr_213 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xa7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x466774 | 107 |
| expr_215 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xa5, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x466774 | 108 |
| expr_217 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xa7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x466774 | 109 |
| expr_219 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa5, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x466774 | 110 |
| expr_221 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x466774 | 111 |
| expr_223 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xa5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x466774 | 112 |
| expr_225 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xa7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x466774 | 113 |
| expr_227 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xa5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x466774 | 114 |
| expr_229 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xa7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x466774 | 115 |
| expr_231 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xa5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x466774 | 116 |
| expr_233 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xa7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x466774 | 117 |
| expr_235 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0x46680c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x466774 | 118 |
| expr_237 | ExprNode | (unique, 0x100000a0, 8) (const, 0x83aec7, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x466774 | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x466774 | 120 |
| expr_241 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x466774 | 121 |
| expr_243 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x466774 | 122 |
| expr_245 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x466774 | 123 |
| expr_247 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x466774 | 124 |
| expr_249 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x466774 | 125 |
| expr_251 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x466774 | 126 |
| expr_253 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x466774 | 127 |
| expr_255 | ExprNode | (unique, 0x10000270, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x466774 | 128 |
| expr_257 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000088, 8) | — | — |
| stmt_258 | StmtNode | store | 0x466778 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x10000280, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x466778 | 130 |
| expr_261 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xa9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x466778 | 131 |
| expr_263 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xa9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x466778 | 132 |
| expr_265 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x466778 | 133 |
| expr_267 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xa9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x466778 | 134 |
| expr_269 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xa9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x466778 | 135 |
| expr_271 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xa9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x466778 | 136 |
| expr_273 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0x926b10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x466778 | 137 |
| expr_275 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x466778 | 138 |
| expr_277 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x466778 | 139 |
| expr_279 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x466778 | 140 |
| expr_281 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_282 | StmtNode | store | 0x46677c | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x46677c | 142 |
| expr_285 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xac, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x46677c | 143 |
| expr_287 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xac, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x46677c | 144 |
| expr_289 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xac, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x46677c | 145 |
| expr_291 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xac, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x46677c | 146 |
| expr_293 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xac, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x46677c | 147 |
| expr_295 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xac, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x46677c | 148 |
| expr_297 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x46677c | 149 |
| expr_299 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x46677c | 150 |
| expr_301 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x46677c | 151 |
| expr_303 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x46677c | 152 |
| expr_305 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x46677c | 153 |
| expr_307 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x46677c | 154 |
| expr_309 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x46677c | 155 |
| expr_311 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x14, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x46677c | 156 |
| expr_313 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x46677c | 157 |
| expr_315 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x46677c | 158 |
| expr_317 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x46677c | 159 |
| expr_319 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x15, 8) | — | — |
| stmt_320 | StmtNode | store | 0x46677c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | store | 0x46677c | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0x0, 3) | — | — |
| stmt_324 | StmtNode | assignment | 0x46677c | 162 |
| expr_325 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000248, 8) | — | — |
| stmt_326 | StmtNode | call | 0x466780 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x466780 | 164 |
| expr_329 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xae, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x466780 | 165 |
| expr_331 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xae, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x466780 | 166 |
| expr_333 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xae, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x466780 | 167 |
| expr_335 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xae, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x466780 | 168 |
| expr_337 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xae, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x466780 | 169 |
| expr_339 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xae, 4) | — | — |
| stmt_340 | StmtNode | store | 0x4667ac | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_342 | StmtNode | store | 0x4667ac | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x10000290, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4667ac | 172 |
| expr_345 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xca, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4667ac | 173 |
| expr_347 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xcc, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4667ac | 174 |
| expr_349 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xca, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4667ac | 175 |
| expr_351 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xcc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4667ac | 176 |
| expr_353 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xca, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4667ac | 177 |
| expr_355 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xcc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4667ac | 178 |
| expr_357 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xca, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4667ac | 179 |
| expr_359 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xcc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4667ac | 180 |
| expr_361 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xca, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4667ac | 181 |
| expr_363 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xcc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4667ac | 182 |
| expr_365 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xca, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4667ac | 183 |
| expr_367 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xcc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4667ac | 184 |
| expr_369 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0x4679a0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4667ac | 185 |
| expr_371 | ExprNode | (unique, 0x100000a8, 8) (const, 0x83b2dc, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4667ac | 186 |
| expr_373 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4667ac | 187 |
| expr_375 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4667ac | 188 |
| expr_377 | ExprNode | (unique, 0x10000148, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4667ac | 189 |
| expr_379 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000090, 8) | — | — |
| stmt_380 | StmtNode | store | 0x4667b0 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (unique, 0x10000298, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4667b0 | 191 |
| expr_383 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xce, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4667b0 | 192 |
| expr_385 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xce, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4667b0 | 193 |
| expr_387 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xce, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4667b0 | 194 |
| expr_389 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xce, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4667b0 | 195 |
| expr_391 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xce, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4667b0 | 196 |
| expr_393 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xce, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4667b0 | 197 |
| expr_395 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4667b0 | 198 |
| expr_397 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4667b0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_400 | StmtNode | store | 0x4667b4 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4667b4 | 201 |
| expr_403 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xd1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4667b4 | 202 |
| expr_405 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xd1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4667b4 | 203 |
| expr_407 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xd1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4667b4 | 204 |
| expr_409 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xd1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4667b4 | 205 |
| expr_411 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xd1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4667b4 | 206 |
| expr_413 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xd1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4667b4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4667b4 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000158, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4667b4 | 209 |
| expr_419 | ExprNode | (unique, 0x100002a0, 8) (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | call | 0x4667b8 | 210 |
| expr_421 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x100002a8, 8), (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4667b8 | 211 |
| expr_423 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xd3, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4667b8 | 212 |
| expr_425 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xd3, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4667b8 | 213 |
| expr_427 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xd3, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4667b8 | 214 |
| expr_429 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xd3, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4667b8 | 215 |
| expr_431 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xd3, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4667b8 | 216 |
| expr_433 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xd3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4667b8 | 217 |
| expr_435 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4667c8 | 218 |
| expr_437 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x4667c8 | 219 |
| expr_439 | ExprNode | None (ram, 0x4667e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_440 | StmtNode | load | 0x4667cc | 220 |
| expr_441 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001e0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4667cc | 221 |
| expr_443 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4667cc | 222 |
| expr_445 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4667cc | 223 |
| expr_447 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4667d4 | 224 |
| expr_449 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4667d4 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_452 | StmtNode | load | 0x4667dc | 226 |
| expr_453 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4667dc | 227 |
| expr_455 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | load | 0x4667e0 | 228 |
| expr_457 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4667e0 | 229 |
| expr_459 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_460 | StmtNode | call | 0x4667e4 | 230 |
| expr_461 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4667e4 | 231 |
| expr_463 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xec, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4667e4 | 232 |
| expr_465 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xec, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4667e4 | 233 |
| expr_467 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xec, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4667e4 | 234 |
| expr_469 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xec, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4667e4 | 235 |
| expr_471 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xec, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4667e4 | 236 |
| expr_473 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xec, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4667e8 | 237 |
| expr_475 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4667e8 | 238 |
| expr_477 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x4667e8 | 239 |
| expr_479 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x4667e8 | 240 |
| expr_481 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | — | — |
| stmt_482 | StmtNode | assignment | 0x4667e8 | 241 |
| expr_483 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4666a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4666a4 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4666a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4666a8 | (register, 0x4000, 1) = (ram, 0x326060, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x326060, 8), (unique, 0x48f00, 4) | inferred |
| 4 | 0x4666a8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x17, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x17, 4) | inferred |
| 5 | 0x4666a8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x17, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x17, 4) | inferred |
| 6 | 0x4666a8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x17, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x17, 4) | inferred |
| 7 | 0x4666a8 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x17, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x17, 4) | inferred |
| 8 | 0x4666a8 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x17, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x17, 4) | inferred |
| 9 | 0x4666a8 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x17, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x17, 4) | inferred |
| 10 | 0x4666ac | if ((register, 0x4000, 1)) goto (ram, 0x466738, 1) |  | (ram, 0x466738, 1), (register, 0x4000, 1) | inferred |
| 11 | 0x4666b4 | (register, 0x4000, 1) = (ram, 0x325520, 8)((const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325520, 8), (const, 0x1, 1) | inferred |
| 12 | 0x4666b4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1f, 4) | inferred |
| 13 | 0x4666b4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x1f, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x1f, 4) | inferred |
| 14 | 0x4666b4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1f, 4) | inferred |
| 15 | 0x4666b4 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x1f, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x1f, 4) | inferred |
| 16 | 0x4666b4 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x1f, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x1f, 4) | inferred |
| 17 | 0x4666b4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x1f, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x1f, 4) | inferred |
| 18 | 0x4666b8 | if ((register, 0x4000, 1)) goto (ram, 0x4666c8, 1) |  | (ram, 0x4666c8, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x4666c4 | (ram, 0x327540, 8)((const, 0x0, 1), (const, 0x1e, 4)) |  | (ram, 0x327540, 8), (const, 0x0, 1), (const, 0x1e, 4) | inferred |
| 20 | 0x4666c4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x2b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x2b, 4) | inferred |
| 21 | 0x4666c4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x2b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x2b, 4) | inferred |
| 22 | 0x4666c4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x2b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x2b, 4) | inferred |
| 23 | 0x4666c4 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x2b, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x2b, 4) | inferred |
| 24 | 0x4666c4 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x2b, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x2b, 4) | inferred |
| 25 | 0x4666c4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x2b, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x2b, 4) | inferred |
| 26 | 0x4666c8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 27 | 0x4666c8 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 28 | 0x4666c8 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 29 | 0x4666c8 | (ram, 0x9be7f4, 1) = phi((ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | inferred |
| 30 | 0x4666c8 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 31 | 0x4666c8 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 32 | 0x4666d4 | (ram, 0x32f0b0, 8)((unique, 0x100000c0, 8)) |  | (ram, 0x32f0b0, 8), (unique, 0x100000c0, 8) | inferred |
| 33 | 0x4666d4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x31, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x31, 4) | inferred |
| 34 | 0x4666d4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x31, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x31, 4) | inferred |
| 35 | 0x4666d4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x31, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x31, 4) | inferred |
| 36 | 0x4666d4 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x31, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x31, 4) | inferred |
| 37 | 0x4666d4 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x31, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x31, 4) | inferred |
| 38 | 0x4666d4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x31, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x31, 4) | inferred |
| 39 | 0x4666d4 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 40 | 0x4666dc | (ram, 0x9be80d, 1) = copy((const, 0x0, 1)) | (ram, 0x9be80d, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x4666e0 | (ram, 0x9be7b0, 8) = copy((const, 0x0, 8)) | (ram, 0x9be7b0, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x4666e4 | (unique, 0x10000087, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x10000087, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 43 | 0x4666e4 | if ((unique, 0x10000087, 1)) goto (ram, 0x466710, 1) |  | (ram, 0x466710, 1), (unique, 0x10000087, 1) | inferred |
| 44 | 0x4666e4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4) | inferred |
| 45 | 0x4666e4 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 46 | 0x4666e4 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 47 | 0x4666e4 | (ram, 0x9be7f4, 1) = phi((ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | inferred |
| 48 | 0x4666e4 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 49 | 0x4666e4 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 50 | 0x4666ec | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 51 | 0x4666f0 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 52 | 0x4666f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x4666f0 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 54 | 0x4666f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4666f8 | if ((unique, 0x31600, 1)) goto (ram, 0x46670c, 1) |  | (ram, 0x46670c, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x4666fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 57 | 0x4666fc | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x466700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x466700 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 60 | 0x466704 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 61 | 0x466704 | (ram, 0x9be7a4, 4) = indirect((unique, 0x78c00, 4), (const, 0x51, 4)) | (ram, 0x9be7a4, 4) | (unique, 0x78c00, 4), (const, 0x51, 4) | inferred |
| 62 | 0x466704 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x51, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x51, 4) | inferred |
| 63 | 0x466704 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x51, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x51, 4) | inferred |
| 64 | 0x466704 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x51, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x51, 4) | inferred |
| 65 | 0x466704 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x51, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x51, 4) | inferred |
| 66 | 0x466704 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x51, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x51, 4) | inferred |
| 67 | 0x466710 | (ram, 0x31a920, 8)() |  | (ram, 0x31a920, 8) | inferred |
| 68 | 0x466710 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x58, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x58, 4) | inferred |
| 69 | 0x466710 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x58, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x58, 4) | inferred |
| 70 | 0x466710 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x58, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x58, 4) | inferred |
| 71 | 0x466710 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x58, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x58, 4) | inferred |
| 72 | 0x466710 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x58, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x58, 4) | inferred |
| 73 | 0x466710 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x58, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x58, 4) | inferred |
| 74 | 0x466718 | (register, 0x4000, 1) = (ram, 0x325520, 8)((const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325520, 8), (const, 0x1, 1) | inferred |
| 75 | 0x466718 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x5b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x5b, 4) | inferred |
| 76 | 0x466718 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x5b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x5b, 4) | inferred |
| 77 | 0x466718 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x5b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x5b, 4) | inferred |
| 78 | 0x466718 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x5b, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x5b, 4) | inferred |
| 79 | 0x466718 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x5b, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x5b, 4) | inferred |
| 80 | 0x466718 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x5b, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x5b, 4) | inferred |
| 81 | 0x46671c | if ((register, 0x4000, 1)) goto (ram, 0x466730, 1) |  | (ram, 0x466730, 1), (register, 0x4000, 1) | inferred |
| 82 | 0x46672c | (ram, 0xcc287c, 4) = copy((const, 0x2, 4)) | (ram, 0xcc287c, 4) | (const, 0x2, 4) | inferred |
| 83 | 0x466730 | (ram, 0x9be7f4, 1) = copy((const, 0x0, 1)) | (ram, 0x9be7f4, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x466730 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 85 | 0x466734 | branch((ram, 0x466800, 1)) |  | (ram, 0x466800, 1) | inferred |
| 86 | 0x466734 | (unique, 0x10000250, 8) = copy((unique, 0x100002b0, 8)) | (unique, 0x10000250, 8) | (unique, 0x100002b0, 8) | inferred |
| 87 | 0x466734 | (unique, 0x100002b0, 8) = cast((ram, 0x9be7b0, 8)) | (unique, 0x100002b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 88 | 0x46673c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x78, 8) | inferred |
| 89 | 0x46673c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x7f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x7f, 4) | inferred |
| 90 | 0x46673c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x7f, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x7f, 4) | inferred |
| 91 | 0x46673c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x7f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x7f, 4) | inferred |
| 92 | 0x46673c | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x7f, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x7f, 4) | inferred |
| 93 | 0x46673c | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x7f, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x7f, 4) | inferred |
| 94 | 0x46673c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x7f, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x7f, 4) | inferred |
| 95 | 0x466750 | (ram, 0x321420, 8)((register, 0x4000, 8), (unique, 0x10000098, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000098, 8),... | inferred |
| 96 | 0x466750 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8b, 4) | inferred |
| 97 | 0x466750 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x8b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x8b, 4) | inferred |
| 98 | 0x466750 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8b, 4) | inferred |
| 99 | 0x466750 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x8b, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x8b, 4) | inferred |
| 100 | 0x466750 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x8b, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x8b, 4) | inferred |
| 101 | 0x466750 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x8b, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x8b, 4) | inferred |
| 102 | 0x466750 | (unique, 0x10000098, 8) = copy((const, 0x83aec0, 8)) | (unique, 0x10000098, 8) | (const, 0x83aec0, 8) | inferred |
| 103 | 0x466774 | *((unique, 0x100001c0, 8)) = (unique, 0x10000270, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x10000270, 8) | exact |
| 104 | 0x466774 | *((unique, 0x74100, 8)) = (unique, 0x10000278, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000278, 8) | exact |
| 105 | 0x466774 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa5, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa5, 4) | inferred |
| 106 | 0x466774 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa7, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa7, 4) | inferred |
| 107 | 0x466774 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xa5, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xa5, 4) | inferred |
| 108 | 0x466774 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xa7, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xa7, 4) | inferred |
| 109 | 0x466774 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa5, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa5, 4) | inferred |
| 110 | 0x466774 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa7, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa7, 4) | inferred |
| 111 | 0x466774 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xa5, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xa5, 4) | inferred |
| 112 | 0x466774 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xa7, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xa7, 4) | inferred |
| 113 | 0x466774 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xa5, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xa5, 4) | inferred |
| 114 | 0x466774 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xa7, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xa7, 4) | inferred |
| 115 | 0x466774 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xa5, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xa5, 4) | inferred |
| 116 | 0x466774 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xa7, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xa7, 4) | inferred |
| 117 | 0x466774 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0x46680c, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0x46680c, 8) | inferred |
| 118 | 0x466774 | (unique, 0x100000a0, 8) = copy((const, 0x83aec7, 8)) | (unique, 0x100000a0, 8) | (const, 0x83aec7, 8) | inferred |
| 119 | 0x466774 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 120 | 0x466774 | (unique, 0x100000f8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 121 | 0x466774 | (unique, 0x10000100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 122 | 0x466774 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 123 | 0x466774 | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 124 | 0x466774 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 125 | 0x466774 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 126 | 0x466774 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 127 | 0x466774 | (unique, 0x10000270, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x10000270, 8) | (unique, 0x100000a0, 8) | inferred |
| 128 | 0x466774 | (unique, 0x10000278, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000088, 8) | inferred |
| 129 | 0x466778 | *((unique, 0x100001d0, 8)) = (unique, 0x10000280, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x10000280, 8) | exact |
| 130 | 0x466778 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa9, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa9, 4) | inferred |
| 131 | 0x466778 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xa9, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xa9, 4) | inferred |
| 132 | 0x466778 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa9, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa9, 4) | inferred |
| 133 | 0x466778 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xa9, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xa9, 4) | inferred |
| 134 | 0x466778 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xa9, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xa9, 4) | inferred |
| 135 | 0x466778 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xa9, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xa9, 4) | inferred |
| 136 | 0x466778 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0x926b10, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0x926b10, 8) | inferred |
| 137 | 0x466778 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x466778 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 139 | 0x466778 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 140 | 0x466778 | (unique, 0x10000280, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x10000280, 8) | (unique, 0x100000b8, 8) | inferred |
| 141 | 0x46677c | *((unique, 0x10000208, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 4) | exact |
| 142 | 0x46677c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xac, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xac, 4) | inferred |
| 143 | 0x46677c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xac, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xac, 4) | inferred |
| 144 | 0x46677c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xac, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xac, 4) | inferred |
| 145 | 0x46677c | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xac, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xac, 4) | inferred |
| 146 | 0x46677c | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xac, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xac, 4) | inferred |
| 147 | 0x46677c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xac, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xac, 4) | inferred |
| 148 | 0x46677c | (unique, 0x100001f0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 149 | 0x46677c | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 150 | 0x46677c | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 151 | 0x46677c | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x10, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x10, 8) | inferred |
| 152 | 0x46677c | (unique, 0x10000210, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 153 | 0x46677c | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 154 | 0x46677c | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 155 | 0x46677c | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x14, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x14, 8) | inferred |
| 156 | 0x46677c | (unique, 0x10000230, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 157 | 0x46677c | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 158 | 0x46677c | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 159 | 0x46677c | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x15, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x15, 8) | inferred |
| 160 | 0x46677c | *((unique, 0x10000228, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 1) | exact |
| 161 | 0x46677c | *((unique, 0x10000288, 8)) = (const, 0x0, 3) |  | (const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0x0, 3) | exact |
| 162 | 0x46677c | (unique, 0x10000288, 8) = cast((unique, 0x10000248, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000248, 8) | inferred |
| 163 | 0x466780 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 164 | 0x466780 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xae, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xae, 4) | inferred |
| 165 | 0x466780 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xae, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xae, 4) | inferred |
| 166 | 0x466780 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xae, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xae, 4) | inferred |
| 167 | 0x466780 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xae, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xae, 4) | inferred |
| 168 | 0x466780 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xae, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xae, 4) | inferred |
| 169 | 0x466780 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xae, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xae, 4) | inferred |
| 170 | 0x4667ac | *((unique, 0xef00, 8)) = (unique, 0x100000a8, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000a8, 8) | exact |
| 171 | 0x4667ac | *((unique, 0x10000148, 8)) = (unique, 0x10000290, 8) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x10000290, 8) | exact |
| 172 | 0x4667ac | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xca, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xca, 4) | inferred |
| 173 | 0x4667ac | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xcc, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xcc, 4) | inferred |
| 174 | 0x4667ac | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xca, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xca, 4) | inferred |
| 175 | 0x4667ac | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xcc, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xcc, 4) | inferred |
| 176 | 0x4667ac | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xca, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xca, 4) | inferred |
| 177 | 0x4667ac | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xcc, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xcc, 4) | inferred |
| 178 | 0x4667ac | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xca, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xca, 4) | inferred |
| 179 | 0x4667ac | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xcc, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xcc, 4) | inferred |
| 180 | 0x4667ac | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xca, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xca, 4) | inferred |
| 181 | 0x4667ac | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xcc, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xcc, 4) | inferred |
| 182 | 0x4667ac | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xca, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xca, 4) | inferred |
| 183 | 0x4667ac | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xcc, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xcc, 4) | inferred |
| 184 | 0x4667ac | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0x4679a0, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0x4679a0, 8) | inferred |
| 185 | 0x4667ac | (unique, 0x100000a8, 8) = copy((const, 0x83b2dc, 8)) | (unique, 0x100000a8, 8) | (const, 0x83b2dc, 8) | inferred |
| 186 | 0x4667ac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 187 | 0x4667ac | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 188 | 0x4667ac | (unique, 0x10000148, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 189 | 0x4667ac | (unique, 0x10000290, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000090, 8) | inferred |
| 190 | 0x4667b0 | *((unique, 0x10000150, 8)) = (unique, 0x10000298, 8) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (unique, 0x10000298, 8) | exact |
| 191 | 0x4667b0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xce, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xce, 4) | inferred |
| 192 | 0x4667b0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xce, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xce, 4) | inferred |
| 193 | 0x4667b0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xce, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xce, 4) | inferred |
| 194 | 0x4667b0 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xce, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xce, 4) | inferred |
| 195 | 0x4667b0 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xce, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xce, 4) | inferred |
| 196 | 0x4667b0 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xce, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xce, 4) | inferred |
| 197 | 0x4667b0 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 198 | 0x4667b0 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x4667b0 | (unique, 0x10000298, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0x10000298, 8) | (unique, 0x100000b0, 8) | inferred |
| 200 | 0x4667b4 | *((unique, 0x100002a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0x0, 4) | exact |
| 201 | 0x4667b4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd1, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd1, 4) | inferred |
| 202 | 0x4667b4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xd1, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xd1, 4) | inferred |
| 203 | 0x4667b4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd1, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd1, 4) | inferred |
| 204 | 0x4667b4 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xd1, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xd1, 4) | inferred |
| 205 | 0x4667b4 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xd1, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xd1, 4) | inferred |
| 206 | 0x4667b4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xd1, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xd1, 4) | inferred |
| 207 | 0x4667b4 | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 208 | 0x4667b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000158, 8), (const, 0x8, 8) | inferred |
| 209 | 0x4667b4 | (unique, 0x100002a0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002a0, 8) | (unique, 0xc000, 8) | inferred |
| 210 | 0x4667b8 | (ram, 0x32c750, 8)((unique, 0x100002a8, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100002a8, 8), (register, 0x4000, 8) | inferred |
| 211 | 0x4667b8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd3, 4) | inferred |
| 212 | 0x4667b8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xd3, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xd3, 4) | inferred |
| 213 | 0x4667b8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd3, 4) | inferred |
| 214 | 0x4667b8 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xd3, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xd3, 4) | inferred |
| 215 | 0x4667b8 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xd3, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xd3, 4) | inferred |
| 216 | 0x4667b8 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xd3, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xd3, 4) | inferred |
| 217 | 0x4667b8 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 218 | 0x4667c8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 219 | 0x4667c8 | if ((unique, 0x31500, 1)) goto (ram, 0x4667e8, 1) |  | (ram, 0x4667e8, 1), (unique, 0x31500, 1) | inferred |
| 220 | 0x4667cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 221 | 0x4667cc | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x4667cc | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 223 | 0x4667cc | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 224 | 0x4667d4 | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 225 | 0x4667d4 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 226 | 0x4667dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x4667dc | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 228 | 0x4667e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 229 | 0x4667e0 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 230 | 0x4667e4 | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 231 | 0x4667e4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xec, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xec, 4) | inferred |
| 232 | 0x4667e4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xec, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xec, 4) | inferred |
| 233 | 0x4667e4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xec, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xec, 4) | inferred |
| 234 | 0x4667e4 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xec, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xec, 4) | inferred |
| 235 | 0x4667e4 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xec, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xec, 4) | inferred |
| 236 | 0x4667e4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xec, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xec, 4) | inferred |
| 237 | 0x4667e8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 238 | 0x4667e8 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 239 | 0x4667e8 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 240 | 0x4667e8 | (ram, 0x9be7f4, 1) = phi((ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | inferred |
| 241 | 0x4667e8 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 242 | 0x4667e8 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 243 | 0x4667ec | (unique, 0x31600, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 244 | 0x4667ec | if ((unique, 0x31600, 1)) goto (ram, 0x4667fc, 1) |  | (ram, 0x4667fc, 1), (unique, 0x31600, 1) | inferred |
| 245 | 0x4667ec | (unique, 0x10000258, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8) | inferred |
| 246 | 0x4667f8 | (ram, 0x31c250, 8)((unique, 0x100000c8, 8)) |  | (ram, 0x31c250, 8), (unique, 0x100000c8, 8) | inferred |
| 247 | 0x4667f8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xf5, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xf5, 4) | inferred |
| 248 | 0x4667f8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xf5, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xf5, 4) | inferred |
| 249 | 0x4667f8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xf5, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xf5, 4) | inferred |
| 250 | 0x4667f8 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xf5, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xf5, 4) | inferred |
| 251 | 0x4667f8 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xf5, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xf5, 4) | inferred |
| 252 | 0x4667f8 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xf5, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xf5, 4) | inferred |
| 253 | 0x4667f8 | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 254 | 0x4667f8 | (unique, 0x10000260, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8) | inferred |
| 255 | 0x466800 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 256 | 0x466800 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 257 | 0x466800 | (unique, 0x10000268, 8) = phi((unique, 0x10000250, 8), (unique, 0x10000258, 8), (unique, 0x10000260, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000250, 8), (unique, 0x10000258, 8), (unique, 0x100002... | inferred |
| 258 | 0x466800 | (ram, 0x9be7f4, 1) = phi((ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | inferred |
| 259 | 0x466800 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 260 | 0x466800 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 261 | 0x466800 | (ram, 0x9be7b0, 8) = copy((unique, 0x100002b8, 8)) | (ram, 0x9be7b0, 8) | (unique, 0x100002b8, 8) | inferred |
| 262 | 0x466800 | (unique, 0x100002b8, 8) = cast((unique, 0x10000268, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000268, 8) | inferred |
| 263 | 0x466808 | return  |  | (const, 0x0, 8) | inferred |
| 264 | 0x466808 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 265 | 0x466808 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 266 | 0x466808 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 267 | 0x466808 | (ram, 0x9be7f4, 1) = copy((ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1) | inferred |
| 268 | 0x466808 | (ram, 0x9be80d, 1) = copy((ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1) | inferred |
| 269 | 0x466808 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x466698\n0x4666ac"]
    BB1["Block 1\n0x466738\n0x4667c8"]
    BB2["Block 2\n0x4667cc\n0x4667e4"]
    BB3["Block 3\n0x4667e8\n0x4667ec"]
    BB4["Block 4\n0x4667f0\n0x4667f8"]
    BB5["Block 5\n0x4666b0\n0x4666b8"]
    BB6["Block 6\n0x4666bc\n0x4666c4"]
    BB7["Block 7\n0x4666c8\n0x4666e4"]
    BB8["Block 8\n0x4666e4\n0x4666e4"]
    BB9["Block 9\n0x4666e8\n0x4666f8"]
    BB10["Block 10\n0x4666fc\n0x466708"]
    BB11["Block 11\n0x466710\n0x46671c"]
    BB12["Block 12\n0x466720\n0x46672c"]
    BB13["Block 13\n0x466730\n0x466734"]
    BB14["Block 14\n0x466800\n0x466808"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB8
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB8
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x466698 | 0x4666ac | 0 | 2 |
| 1 | 0x466738 | 0x4667c8 | 1 | 2 |
| 2 | 0x4667cc | 0x4667e4 | 1 | 1 |
| 3 | 0x4667e8 | 0x4667ec | 2 | 2 |
| 4 | 0x4667f0 | 0x4667f8 | 1 | 1 |
| 5 | 0x4666b0 | 0x4666b8 | 1 | 2 |
| 6 | 0x4666bc | 0x4666c4 | 1 | 1 |
| 7 | 0x4666c8 | 0x4666e4 | 2 | 1 |
| 8 | 0x4666e4 | 0x4666e4 | 3 | 2 |
| 9 | 0x4666e8 | 0x4666f8 | 1 | 2 |
| 10 | 0x4666fc | 0x466708 | 1 | 1 |
| 11 | 0x466710 | 0x46671c | 1 | 2 |
| 12 | 0x466720 | 0x46672c | 1 | 1 |
| 13 | 0x466730 | 0x466734 | 2 | 1 |
| 14 | 0x466800 | 0x466808 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x466698\n0x4666af"]
    BB1["Block 1\n0x4666b0\n0x4666bb"]
    BB2["Block 2\n0x4666bc\n0x4666c7"]
    BB3["Block 3\n0x4666c8\n0x4666e7"]
    BB4["Block 4\n0x4666e8\n0x4666fb"]
    BB5["Block 5\n0x4666fc\n0x46670b"]
    BB6["Block 6\n0x46670c\n0x46670f"]
    BB7["Block 7\n0x466710\n0x46671f"]
    BB8["Block 8\n0x466720\n0x46672f"]
    BB9["Block 9\n0x466730\n0x466737"]
    BB10["Block 10\n0x466738\n0x4667cb"]
    BB11["Block 11\n0x4667cc\n0x4667e7"]
    BB12["Block 12\n0x4667e8\n0x4667ef"]
    BB13["Block 13\n0x4667f0\n0x4667fb"]
    BB14["Block 14\n0x4667fc\n0x4667ff"]
    BB15["Block 15\n0x466800\n0x46680b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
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
| 0 | 0x466698 | 0x4666af | 6 |
| 1 | 0x4666b0 | 0x4666bb | 3 |
| 2 | 0x4666bc | 0x4666c7 | 3 |
| 3 | 0x4666c8 | 0x4666e7 | 8 |
| 4 | 0x4666e8 | 0x4666fb | 5 |
| 5 | 0x4666fc | 0x46670b | 4 |
| 6 | 0x46670c | 0x46670f | 1 |
| 7 | 0x466710 | 0x46671f | 4 |
| 8 | 0x466720 | 0x46672f | 4 |
| 9 | 0x466730 | 0x466737 | 2 |
| 10 | 0x466738 | 0x4667cb | 37 |
| 11 | 0x4667cc | 0x4667e7 | 7 |
| 12 | 0x4667e8 | 0x4667ef | 2 |
| 13 | 0x4667f0 | 0x4667fb | 3 |
| 14 | 0x4667fc | 0x4667ff | 1 |
| 15 | 0x466800 | 0x46680b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | LoadScreenSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326060, 8) |
| call_arg | callee: (ram, 0x325520, 8) |
| call_arg | callee: (ram, 0x327540, 8) |
| call_arg | callee: (ram, 0x32f0b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a920, 8) |
| call_arg | callee: (ram, 0x325520, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x100001c0, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001d0, 8) |
| global_write | addr: (unique, 0x10000208, 8) |
| global_write | addr: (unique, 0x10000228, 8) |
| global_write | addr: (unique, 0x10000288, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x100002a0, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31c250, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    Menu_LoadSlot_callee["Menu_LoadSlot"]
    Load -->|"call"| Menu_LoadSlot_callee
    Menu_IsPlayingGame_callee["Menu_IsPlayingGame"]
    Load -->|"call"| Menu_IsPlayingGame_callee
    Menu_DrawLoadScreen_callee["Menu_DrawLoadScreen"]
    Load -->|"call"| Menu_DrawLoadScreen_callee
    Unload_callee["Unload"]
    Load -->|"call"| Unload_callee
    None_callee[""]
    Load --->|"indirect"| None_callee
    Menu_SwitchOffToGame_callee["Menu_SwitchOffToGame"]
    Load -->|"call"| Menu_SwitchOffToGame_callee
    Menu_IsPlayingGame_callee["Menu_IsPlayingGame"]
    Load -->|"call"| Menu_IsPlayingGame_callee
    operator_new_callee["operator.new"]
    Load -->|"call"| operator_new_callee
    CharSelectScreen_callee["CharSelectScreen"]
    Load -->|"call"| CharSelectScreen_callee
    operator_new_callee["operator.new"]
    Load -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    Load -->|"call"| AddItem_callee
    None_callee[""]
    Load --->|"indirect"| None_callee
    ProcessPending_callee["ProcessPending"]
    Load -->|"call"| ProcessPending_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `LoadScreen::LoadScreenSelection` | `0x31d290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_LoadSlot` | `—` | `0x326060` | `0x4666a8` | No | Yes | Menu_LoadSlot |
| `Menu_IsPlayingGame` | `—` | `0x325520` | `0x4666b4` | No | Yes | Menu_IsPlayingGame |
| `Menu_DrawLoadScreen` | `—` | `0x327540` | `0x4666c4` | No | Yes | Menu_DrawLoadScreen |
| `Unload` | `MobileMenu` | `0x32f0b0` | `0x4666d4` | No | Yes | Unload |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x466704` | Yes | No |  |
| `Menu_SwitchOffToGame` | `—` | `0x31a920` | `0x466710` | No | Yes | Menu_SwitchOffToGame |
| `Menu_IsPlayingGame` | `—` | `0x325520` | `0x466718` | No | Yes | Menu_IsPlayingGame |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46673c` | No | Yes | operator.new |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x466750` | No | Yes | CharSelectScreen |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x466780` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4667b8` | No | Yes | AddItem |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4667e4` | Yes | No |  |
| `ProcessPending` | `MobileMenu` | `0x31c250` | `0x4667f8` | No | Yes | ProcessPending |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f9f8` | — | — | DATA | No | Yes |
| `0x31d29c` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | COMPUTED_CALL | Yes | Yes |
| `0x86ee70` | — | — | INDIRECTION | No | Yes |
| `0x8a8e70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | WRITE | Yes | Yes |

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

