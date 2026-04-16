# Function: `Save`

> **Qualified Name:** `SaveScreen::SaveScreenSelection::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467100` |
| **Signature** | `void Save(SaveScreenSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `SaveScreen::SaveScreenSelection` |
| **Class** | `SaveScreenSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x467100` .. `0x4672b3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3431
DWARF DIE: 2decce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Save(SaveScreenSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467100
 * Qualified namespace: SaveScreen::SaveScreenSelection
 * Class / struct (namespace): SaveScreenSelection
 * Signature: void Save(SaveScreenSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SaveSlot @ 0x32ca50 | C_PcSave
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ProcessPending @ 0x31c250 | MobileMenu
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: undefined * | undefined
 * TYPE: int * | int
 * TYPE: SaveScreenSelection * | SaveScreenSelection
 * TYPE: CharSelectScreen * | CharSelectScreen
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: char * | char
 */

/* MobileMenu.cpp:3431
   DWARF DIE: 2decce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Save(SaveScreenSelection * this) */

void __thiscall SaveScreen::SaveScreenSelection::Save(SaveScreenSelection *this)

{
  Int8 IVar1;
  CharSelectScreen *this_00;
  MenuSelection *toAdd;
  code *pcVar2;
  int *piVar3;
  char *pcVar4;
  
                    /* Unresolved local var: int ret@[???] */
  SaveGameStateType = eNormalSave;
  piVar3 = &(this->super_SaveSelection).slotNum;
  IVar1 = C_PcSave::SaveSlot(&PcSaveHelper,(int8)*piVar3,false);
                    /* Begin: inline bool IsCloudSlot(int slotNum) */
  if (((*piVar3 | 1U) == 7) && (UseCloudSaves != false)) {
    this_00 = operator_new(0x80);
                    /* Begin: inline void CloudWaitScreen(CloudWaitScreen * this, char * tag, char *
                       withSubtitle, _func_void_void_ptr * withOkFunc, void * withData)
                       Begin: inline void ConfirmationScreen(ConfirmationScreen * this, char * tag,
                       char * withSubtitle, bool showBack) */
    CharSelectScreen::CharSelectScreen(this_00,"FET_SG",false);
    this_00[1].super_SelectScreen.super_MenuScreen._vptr_MenuScreen = (_func_int **)"FESZ_WR";
    this_00[1].super_SelectScreen.super_MenuScreen.arrowTex = (RwTexture *)SaveDone;
    (this_00->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
         (_func_int **)&PTR__SelectScreen_009269a0;
    *(int **)&this_00[1].super_SelectScreen.super_MenuScreen.opacity = piVar3;
    pcVar4 = (char *)OS_TimeAccurate();
                    /* Begin: inline void PushScreen(MenuScreen * toPush, bool immediate)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
    this_00[1].super_SelectScreen.titleTag = pcVar4;
  }
  else {
    this_00 = operator_new(0x78);
                    /* Begin: inline void OkScreen(OkScreen * this, char * tag, char * withSubtitle,
                       _func_void_void_ptr * withOkFunc, void * withData)
                       Begin: inline void ConfirmationScreen(ConfirmationScreen * this, char * tag,
                       char * withSubtitle, bool showBack) */
    CharSelectScreen::CharSelectScreen(this_00,"FET_SG",true);
    if (IVar1 == '\0') {
      pcVar2 = SaveDone;
      pcVar4 = "FES_SSC";
    }
    else {
                    /* Begin: inline void OkScreen(OkScreen * this, char * tag, char * withSubtitle,
                       _func_void_void_ptr * withOkFunc, void * withData) */
      pcVar2 = SaveFailed;
                    /* Begin: inline void ConfirmationScreen(ConfirmationScreen * this, char * tag,
                       char * withSubtitle, bool showBack) */
      pcVar4 = "FES_SVF";
    }
    this_00[1].super_SelectScreen.super_MenuScreen._vptr_MenuScreen = (_func_int **)pcVar4;
    this_00[1].super_SelectScreen.super_MenuScreen.arrowTex = (RwTexture *)pcVar2;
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
                    /* Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  }
  if (gMobileMenu.screenStack.numEntries != 0) {
                    /* Begin: inline void PushScreen(MenuScreen * toPush, bool immediate) */
                    /* Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
    (*(this_00->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[5])
              (this_00,gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 1]);
  }
                    /* Begin: inline void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool
                       immediate) */
  if (gMobileMenu.pendingScreen != (MenuScreen *)0x0) {
    MobileMenu::ProcessPending(&gMobileMenu);
  }
                    /* Begin: inline void PushScreen(MenuScreen * toPush, bool immediate)
                       Begin: inline void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool
                       immediate) */
  gMobileMenu.pendingScreen = (MenuScreen *)this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x467120` | **COPY** | `(ram, 0x98f850, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 1 | `0x467124` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 2 | `0x467124` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x467124` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100000bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x467130` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ca50, 8), (unique, 0x100000b4, 8), (register, 0x4008, 1), (...` | Direct function call |
| 5 | `0x467130` | **SUBPIECE** | `(register, 0x4008, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x467130` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x467130` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x467130` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x467130` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x467130` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x467130` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x467134` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 13 | `0x467138` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 14 | `0x46713c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 15 | `0x467140` | **CBRANCH** | `` | `(ram, 0x4671f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x467150` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95ddf8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x467150` | **CBRANCH** | `` | `(ram, 0x4671f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x467158` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x80, 8)` | Direct function call |
| 19 | `0x467158` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x467158` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x467158` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x467158` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x467158` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x46716c` | **CALL** | `` | `(ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000074, 8), (...` | Direct function call |
| 25 | `0x46716c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x46716c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x46716c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x46716c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x46716c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x46716c` | **COPY** | `(unique, 0x10000074, 8)` | `(const, 0x83b2ae, 8)` | Direct copy/assignment of a value |
| 31 | `0x46718c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x1000033f, 8)` | Store value to memory address |
| 32 | `0x46718c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000347, 8)` | Store value to memory address |
| 33 | `0x46718c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x46718c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x46718c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x46718c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x46718c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x46718c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x46718c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x46718c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x46718c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x46718c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x46718c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0x4672b4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x46718c` | **COPY** | `(unique, 0x10000084, 8)` | `(const, 0x83b2bd, 8)` | Direct copy/assignment of a value |
| 45 | `0x46718c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x46718c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x46718c` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x46718c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x46718c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x46718c` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x46718c` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x46718c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x46718c` | **CAST** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 54 | `0x46718c` | **CAST** | `(unique, 0x10000347, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 55 | `0x467190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000267, 8), (unique, 0x1000034f, 8)` | Store value to memory address |
| 56 | `0x467190` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x467190` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x467190` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x467190` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x467190` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x467190` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0x9269a0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x467190` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x467190` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x467190` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x467190` | **CAST** | `(unique, 0x1000034f, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 66 | `0x467194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000357, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 67 | `0x467194` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x467194` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x467194` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x467194` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x467194` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x467194` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x467194` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x467194` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x467194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fe, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x467194` | **CAST** | `(unique, 0x10000357, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 77 | `0x467198` | **CALL** | `(unique, 0x1000035f, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 78 | `0x467198` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x467198` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x467198` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x467198` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x467198` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x467198` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1000035f, 8)` | Type cast without changing bit representation |
| 84 | `0x4671a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 85 | `0x4671a4` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4671a4` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4671a4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4671a4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4671a4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4671a4` | **PTRADD** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4671a4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4671a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4671b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000277, 8)` | Load value from memory address |
| 94 | `0x4671b0` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4671b0` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4671b0` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4671b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100001c2, 4), (const, 0x1, 4)` | Integer subtraction |
| 98 | `0x4671b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x4671c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x4671c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4671c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 102 | `0x4671c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c6, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x4671c8` | **CALLIND** | `` | `(register, 0x4048, 8), (unique, 0x100001b5, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 104 | `0x4671c8` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(unique, 0x100001bd, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4671c8` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(unique, 0x100001be, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4671c8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(unique, 0x100001c2, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4671c8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(unique, 0x100001c6, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4671c8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(unique, 0x100001ce, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4671cc` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(unique, 0x100001bd, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4671cc` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(unique, 0x100001be, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4671cc` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(unique, 0x100001c2, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4671cc` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(unique, 0x100001c6, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4671cc` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(unique, 0x100001ce, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4671d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x4671d0` | **CBRANCH** | `` | `(ram, 0x4671e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4671dc` | **CALL** | `` | `(ram, 0x31c250, 8), (unique, 0x100000ac, 8)` | Direct function call |
| 117 | `0x4671dc` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4671dc` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4671dc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4671dc` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4671dc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4671dc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4671e0` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4671e0` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4671e0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4671e0` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4671ec` | **COPY** | `(ram, 0x9be7b0, 8)` | `(unique, 0x10000367, 8)` | Direct copy/assignment of a value |
| 128 | `0x4671ec` | **CAST** | `(unique, 0x10000367, 8)` | `(unique, 0x100001b5, 8)` | Type cast without changing bit representation |
| 129 | `0x4671f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x4671f4` | **COPY** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1)` | Direct copy/assignment of a value |
| 131 | `0x4671f4` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 132 | `0x4671f4` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 133 | `0x4671f4` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 134 | `0x4671f4` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 135 | `0x467200` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x78, 8)` | Direct function call |
| 136 | `0x467200` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x467200` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x467200` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x467200` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x467200` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x467214` | **CALL** | `` | `(ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x1000007c, 8), (...` | Direct function call |
| 142 | `0x467214` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x467214` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x467214` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x467214` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x467214` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x467214` | **COPY** | `(unique, 0x1000007c, 8)` | `(const, 0x83b2ae, 8)` | Direct copy/assignment of a value |
| 148 | `0x467218` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 149 | `0x467218` | **CBRANCH** | `` | `(ram, 0x467238, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x467228` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x467304, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x467230` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83aecf, 8)` | Direct copy/assignment of a value |
| 152 | `0x467234` | **BRANCH** | `` | `(ram, 0x467250, 1)` | Unconditional jump to target address |
| 153 | `0x467244` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x4672b4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x46724c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b2c5, 8)` | Direct copy/assignment of a value |
| 155 | `0x467250` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x467250` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x467258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8), (unique, 0x100002ff, 8)` | Store value to memory address |
| 158 | `0x467258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000307, 8)` | Store value to memory address |
| 159 | `0x467258` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x467258` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x467258` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x467258` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x467258` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x467258` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x467258` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x467258` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x467258` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x467258` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x467258` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x467258` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x467258` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x467258` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x467258` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x467258` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x467258` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x467258` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000022e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x467258` | **CAST** | `(unique, 0x100002ff, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 178 | `0x467258` | **CAST** | `(unique, 0x10000307, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 179 | `0x46725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8), (unique, 0x1000030f, 8)` | Store value to memory address |
| 180 | `0x46725c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x46725c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x46725c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x46725c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x46725c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x46725c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0x926b10, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x46725c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x46725c` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x46725c` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x46725c` | **CAST** | `(unique, 0x1000030f, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 190 | `0x467260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8), (const, 0x0, 4)` | Store value to memory address |
| 191 | `0x467260` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x467260` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x467260` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x467260` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x467260` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x467260` | **PTRADD** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x467260` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x467260` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x467260` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100002af, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x467260` | **PTRADD** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x467260` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x467260` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x467260` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002cf, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x467260` | **PTRADD** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x467260` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x467260` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x467260` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x100002ef, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x467260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0x0, 1)` | Store value to memory address |
| 209 | `0x467260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000317, 8), (const, 0x0, 3)` | Store value to memory address |
| 210 | `0x467260` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0x100002f7, 8)` | Type cast without changing bit representation |
| 211 | `0x467264` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 212 | `0x467264` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x467264` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x467264` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x467264` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x467264` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x467290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000008c, 8)` | Store value to memory address |
| 218 | `0x467290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x1000031f, 8)` | Store value to memory address |
| 219 | `0x467290` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x467290` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x467290` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x467290` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x467290` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x467290` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x467290` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x467290` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x467290` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x467290` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x467290` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x4679a0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x467290` | **COPY** | `(unique, 0x1000008c, 8)` | `(const, 0x83b2dc, 8)` | Direct copy/assignment of a value |
| 231 | `0x467290` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x467290` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x467290` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x467290` | **CAST** | `(unique, 0x1000031f, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 235 | `0x467294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x10000327, 8)` | Store value to memory address |
| 236 | `0x467294` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x467294` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x467294` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x467294` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x467294` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x467294` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x467294` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x467294` | **CAST** | `(unique, 0x10000327, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 244 | `0x467298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8), (const, 0x0, 4)` | Store value to memory address |
| 245 | `0x467298` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x467298` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x467298` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x467298` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x467298` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x467298` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x467298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x467298` | **CAST** | `(unique, 0x1000032f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 253 | `0x46729c` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000337, 8), (register, 0x4000, 8)` | Direct function call |
| 254 | `0x46729c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x46729c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x46729c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x46729c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x46729c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x46729c` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x4672ac` | **INT_NOTEQUAL** | `(unique, 0x100001b4, 1)` | `(unique, 0x100001c2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 261 | `0x4672ac` | **CBRANCH** | `` | `(ram, 0x4671b0, 1), (unique, 0x100001b4, 1)` | Conditional branch based on boolean condition |
| 262 | `0x4672ac` | **MULTIEQUAL** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4672ac` | **MULTIEQUAL** | `(unique, 0x100001bd, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4672ac` | **MULTIEQUAL** | `(unique, 0x100001be, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4672ac` | **MULTIEQUAL** | `(unique, 0x100001c2, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4672ac` | **MULTIEQUAL** | `(unique, 0x100001c6, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x4672ac` | **MULTIEQUAL** | `(unique, 0x100001ce, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 1) | ? | — | 37 | 187 | 150 |
| pcVar2 | (register, 0x4050, 8) | ? | — | 579 | 903 | 324 |
| pcVar2 | (register, 0x4050, 8) | ? | — | 194 | 579 | 385 |
| pcVar2 | (register, 0x4050, 8) | ? | — | 276 | 579 | 303 |
| piVar3 | (register, 0x40a0, 8) | ? | — | 30 | 862 | 832 |
| this | (register, 0x4000, 8) | ? | — | 824 | 824 | 0 |
| this_00 | (unique, 0x100001b5, 8) | ? | — | 138 | 915 | 777 |
| this_00 | (register, 0x4000, 8) | ? | — | 174 | 909 | 735 |
| this_00 | (register, 0x4000, 8) | ? | — | 65 | 856 | 791 |
| toAdd | (register, 0x4000, 8) | ? | — | 224 | 853 | 629 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 199 | 549 | 350 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 281 | 549 | 268 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 549 | 902 | 353 |
| pcVar4 | (register, 0x5000, 8) | ? | — | 116 | 914 | 798 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SaveScreenSelection * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar2 | (register, 0x4050, 8) | 0x467250 | CAST@0x467258 |
| this_00 | (unique, 0x100001b5, 8) | 0x4672ac | PTRSUB@0x4671b0, CALLIND@0x4671c8, CAST@0x4671ec |
| pcVar4 | (register, 0x4040, 8) | 0x467250 | CAST@0x467258 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 49

## Decompiler AST

Nodes: 549 | Edges: 548

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467100 | — |
| block_1 | BlockNode | B1 | 0x467144 | — |
| block_2 | BlockNode | B2 | 0x4671f8 | — |
| block_3 | BlockNode | B3 | 0x467238 | — |
| block_4 | BlockNode | B4 | 0x46721c | — |
| block_5 | BlockNode | B5 | 0x467250 | — |
| block_6 | BlockNode | B6 | 0x467154 | — |
| block_7 | BlockNode | B7 | 0x4672ac | — |
| block_8 | BlockNode | B8 | 0x4671b0 | — |
| block_9 | BlockNode | B9 | 0x4671cc | — |
| block_10 | BlockNode | B10 | 0x4671d4 | — |
| block_11 | BlockNode | B11 | 0x4671e0 | — |
| stmt_0 | StmtNode | assignment | 0x467120 | 0 |
| expr_1 | ExprNode | (ram, 0x98f850, 4) (const, 0x6, 4) | — | — |
| stmt_2 | StmtNode | load | 0x467124 | 1 |
| expr_3 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x467124 | 2 |
| expr_5 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x467124 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000bc, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | call | 0x467130 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x32ca50, 8), (unique, 0x100000b4, 8), (register,... | — | — |
| stmt_10 | StmtNode | assignment | 0x467130 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x467130 | 6 |
| expr_13 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x467130 | 7 |
| expr_15 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x467130 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x467130 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x467130 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x467130 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xd9b318, 8) | — | — |
| stmt_24 | StmtNode | load | 0x467134 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x467138 | 13 |
| expr_27 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x46713c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x7, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x467140 | 15 |
| expr_31 | ExprNode | None (ram, 0x4671f8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x467150 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (ram, 0x95ddf8, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x467150 | 17 |
| expr_35 | ExprNode | None (ram, 0x4671f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | call | 0x467158 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x80, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x467158 | 19 |
| expr_39 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x467158 | 20 |
| expr_41 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x467158 | 21 |
| expr_43 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x41, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x467158 | 22 |
| expr_45 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x467158 | 23 |
| expr_47 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | call | 0x46716c | 24 |
| expr_49 | ExprNode | None (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000074, 8), (con... | — | — |
| stmt_50 | StmtNode | assignment | 0x46716c | 25 |
| expr_51 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x4e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46716c | 26 |
| expr_53 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0x4e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46716c | 27 |
| expr_55 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x4e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x46716c | 28 |
| expr_57 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46716c | 29 |
| expr_59 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x4e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46716c | 30 |
| expr_61 | ExprNode | (unique, 0x10000074, 8) (const, 0x83b2ae, 8) | — | — |
| stmt_62 | StmtNode | store | 0x46718c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x1000033f, 8) | — | — |
| stmt_64 | StmtNode | store | 0x46718c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000347, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x46718c | 33 |
| expr_67 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x67, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x46718c | 34 |
| expr_69 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x69, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x46718c | 35 |
| expr_71 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0x67, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x46718c | 36 |
| expr_73 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0x69, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x46718c | 37 |
| expr_75 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x67, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x46718c | 38 |
| expr_77 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x69, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46718c | 39 |
| expr_79 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x67, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46718c | 40 |
| expr_81 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x69, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x46718c | 41 |
| expr_83 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x67, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x46718c | 42 |
| expr_85 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x69, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x46718c | 43 |
| expr_87 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0x4672b4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x46718c | 44 |
| expr_89 | ExprNode | (unique, 0x10000084, 8) (const, 0x83b2bd, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x46718c | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x46718c | 46 |
| expr_93 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x46718c | 47 |
| expr_95 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x46718c | 48 |
| expr_97 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x46718c | 49 |
| expr_99 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x46718c | 50 |
| expr_101 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x46718c | 51 |
| expr_103 | ExprNode | (unique, 0x10000257, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x46718c | 52 |
| expr_105 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001e6, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x46718c | 53 |
| expr_107 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000084, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x46718c | 54 |
| expr_109 | ExprNode | (unique, 0x10000347, 8) (unique, 0x10000064, 8) | — | — |
| stmt_110 | StmtNode | store | 0x467190 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000267, 8), (unique, 0x1000034f, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x467190 | 56 |
| expr_113 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x6b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x467190 | 57 |
| expr_115 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0x6b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x467190 | 58 |
| expr_117 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x6b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x467190 | 59 |
| expr_119 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x6b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x467190 | 60 |
| expr_121 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x6b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x467190 | 61 |
| expr_123 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0x9269a0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x467190 | 62 |
| expr_125 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x467190 | 63 |
| expr_127 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x467190 | 64 |
| expr_129 | ExprNode | (unique, 0x10000267, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x467190 | 65 |
| expr_131 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_132 | StmtNode | store | 0x467194 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000357, 8), (register, 0x40a0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x467194 | 67 |
| expr_135 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x6d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x467194 | 68 |
| expr_137 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0x6d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x467194 | 69 |
| expr_139 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x6d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x467194 | 70 |
| expr_141 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x6d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x467194 | 71 |
| expr_143 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x6d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x467194 | 72 |
| expr_145 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x467194 | 73 |
| expr_147 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x467194 | 74 |
| expr_149 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x467194 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fe, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x467194 | 76 |
| expr_153 | ExprNode | (unique, 0x10000357, 8) (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | call | 0x467198 | 77 |
| expr_155 | ExprNode | (unique, 0x1000035f, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x467198 | 78 |
| expr_157 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x6f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x467198 | 79 |
| expr_159 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0x6f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x467198 | 80 |
| expr_161 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x6f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x467198 | 81 |
| expr_163 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x6f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x467198 | 82 |
| expr_165 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x6f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x467198 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 8) (unique, 0x1000035f, 8) | — | — |
| stmt_168 | StmtNode | store | 0x4671a4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4671a4 | 85 |
| expr_171 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x74, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4671a4 | 86 |
| expr_173 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0x74, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4671a4 | 87 |
| expr_175 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x74, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4671a4 | 88 |
| expr_177 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x74, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4671a4 | 89 |
| expr_179 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x74, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4671a4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4671a4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4671a4 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011c, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4671b0 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000277, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4671b0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4671b0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4671b0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000277, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4671b8 | 97 |
| expr_195 | ExprNode | (unique, 0x78c00, 4) (unique, 0x100001c2, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4671b8 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_198 | StmtNode | load | 0x4671c0 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4671c0 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x4671c4 | 101 |
| expr_203 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4671c4 | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_206 | StmtNode | call | 0x4671c8 | 103 |
| expr_207 | ExprNode | None (register, 0x4048, 8), (unique, 0x100001b5, 8), (register, 0x4008, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4671c8 | 104 |
| expr_209 | ExprNode | (ram, 0x95ddf8, 1) (unique, 0x100001bd, 1), (const, 0x8a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4671c8 | 105 |
| expr_211 | ExprNode | (ram, 0x98f850, 4) (unique, 0x100001be, 4), (const, 0x8a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4671c8 | 106 |
| expr_213 | ExprNode | (ram, 0x9be7a4, 4) (unique, 0x100001c2, 4), (const, 0x8a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4671c8 | 107 |
| expr_215 | ExprNode | (ram, 0x9be7a8, 8) (unique, 0x100001c6, 8), (const, 0x8a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4671c8 | 108 |
| expr_217 | ExprNode | (ram, 0x9be7b0, 8) (unique, 0x100001ce, 8), (const, 0x8a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4671cc | 109 |
| expr_219 | ExprNode | (ram, 0x95ddf8, 1) (unique, 0x100001bd, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4671cc | 110 |
| expr_221 | ExprNode | (ram, 0x98f850, 4) (unique, 0x100001be, 4), (ram, 0x98f850, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4671cc | 111 |
| expr_223 | ExprNode | (ram, 0x9be7a4, 4) (unique, 0x100001c2, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4671cc | 112 |
| expr_225 | ExprNode | (ram, 0x9be7a8, 8) (unique, 0x100001c6, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4671cc | 113 |
| expr_227 | ExprNode | (ram, 0x9be7b0, 8) (unique, 0x100001ce, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4671d0 | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x4671d0 | 115 |
| expr_231 | ExprNode | None (ram, 0x4671e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | call | 0x4671dc | 116 |
| expr_233 | ExprNode | None (ram, 0x31c250, 8), (unique, 0x100000ac, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4671dc | 117 |
| expr_235 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x93, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4671dc | 118 |
| expr_237 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0x93, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4671dc | 119 |
| expr_239 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x93, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4671dc | 120 |
| expr_241 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x93, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4671dc | 121 |
| expr_243 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x93, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4671dc | 122 |
| expr_245 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4671e0 | 123 |
| expr_247 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4671e0 | 124 |
| expr_249 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (ram, 0x98f850, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4671e0 | 125 |
| expr_251 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4671e0 | 126 |
| expr_253 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4671ec | 127 |
| expr_255 | ExprNode | (ram, 0x9be7b0, 8) (unique, 0x10000367, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4671ec | 128 |
| expr_257 | ExprNode | (unique, 0x10000367, 8) (unique, 0x100001b5, 8) | — | — |
| stmt_258 | StmtNode | return | 0x4671f4 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4671f4 | 130 |
| expr_261 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4671f4 | 131 |
| expr_263 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4671f4 | 132 |
| expr_265 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4671f4 | 133 |
| expr_267 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4671f4 | 134 |
| expr_269 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_270 | StmtNode | call | 0x467200 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x78, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x467200 | 136 |
| expr_273 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xae, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x467200 | 137 |
| expr_275 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0xae, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x467200 | 138 |
| expr_277 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xae, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x467200 | 139 |
| expr_279 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xae, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x467200 | 140 |
| expr_281 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xae, 4) | — | — |
| stmt_282 | StmtNode | call | 0x467214 | 141 |
| expr_283 | ExprNode | None (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x1000007c, 8), (con... | — | — |
| stmt_284 | StmtNode | assignment | 0x467214 | 142 |
| expr_285 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xba, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x467214 | 143 |
| expr_287 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0xba, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x467214 | 144 |
| expr_289 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xba, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x467214 | 145 |
| expr_291 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xba, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x467214 | 146 |
| expr_293 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xba, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x467214 | 147 |
| expr_295 | ExprNode | (unique, 0x1000007c, 8) (const, 0x83b2ae, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x467218 | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x467218 | 149 |
| expr_299 | ExprNode | None (ram, 0x467238, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x467228 | 150 |
| expr_301 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x467304, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x467230 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (const, 0x83aecf, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x467234 | 152 |
| expr_305 | ExprNode | None (ram, 0x467250, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x467244 | 153 |
| expr_307 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x4672b4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x46724c | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (const, 0x83b2c5, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x467250 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x467250 | 156 |
| expr_313 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_314 | StmtNode | store | 0x467258 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027f, 8), (unique, 0x100002ff, 8) | — | — |
| stmt_316 | StmtNode | store | 0x467258 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000307, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x467258 | 159 |
| expr_319 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xd7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x467258 | 160 |
| expr_321 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xd9, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x467258 | 161 |
| expr_323 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0xd7, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x467258 | 162 |
| expr_325 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0xd9, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x467258 | 163 |
| expr_327 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xd7, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x467258 | 164 |
| expr_329 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xd9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x467258 | 165 |
| expr_331 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xd7, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x467258 | 166 |
| expr_333 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xd9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x467258 | 167 |
| expr_335 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xd7, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x467258 | 168 |
| expr_337 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xd9, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x467258 | 169 |
| expr_339 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x467258 | 170 |
| expr_341 | ExprNode | (unique, 0x10000144, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x467258 | 171 |
| expr_343 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x467258 | 172 |
| expr_345 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x467258 | 173 |
| expr_347 | ExprNode | (unique, 0x10000226, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x467258 | 174 |
| expr_349 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x467258 | 175 |
| expr_351 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x467258 | 176 |
| expr_353 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000022e, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x467258 | 177 |
| expr_355 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4040, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x467258 | 178 |
| expr_357 | ExprNode | (unique, 0x10000307, 8) (register, 0x4050, 8) | — | — |
| stmt_358 | StmtNode | store | 0x46725c | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028f, 8), (unique, 0x1000030f, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x46725c | 180 |
| expr_361 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xdb, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x46725c | 181 |
| expr_363 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0xdb, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x46725c | 182 |
| expr_365 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xdb, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x46725c | 183 |
| expr_367 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xdb, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x46725c | 184 |
| expr_369 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xdb, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x46725c | 185 |
| expr_371 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0x926b10, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x46725c | 186 |
| expr_373 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x46725c | 187 |
| expr_375 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x46725c | 188 |
| expr_377 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x46725c | 189 |
| expr_379 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_380 | StmtNode | store | 0x467260 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b7, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x467260 | 191 |
| expr_383 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xde, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x467260 | 192 |
| expr_385 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0xde, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x467260 | 193 |
| expr_387 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xde, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x467260 | 194 |
| expr_389 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xde, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x467260 | 195 |
| expr_391 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xde, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x467260 | 196 |
| expr_393 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x467260 | 197 |
| expr_395 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x467260 | 198 |
| expr_397 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x467260 | 199 |
| expr_399 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100002af, 8), (const, 0x10, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x467260 | 200 |
| expr_401 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x467260 | 201 |
| expr_403 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x467260 | 202 |
| expr_405 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x467260 | 203 |
| expr_407 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100002cf, 8), (const, 0x14, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x467260 | 204 |
| expr_409 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x467260 | 205 |
| expr_411 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x467260 | 206 |
| expr_413 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100002e7, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x467260 | 207 |
| expr_415 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100002ef, 8), (const, 0x15, 8) | — | — |
| stmt_416 | StmtNode | store | 0x467260 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | store | 0x467260 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000317, 8), (const, 0x0, 3) | — | — |
| stmt_420 | StmtNode | assignment | 0x467260 | 210 |
| expr_421 | ExprNode | (unique, 0x10000317, 8) (unique, 0x100002f7, 8) | — | — |
| stmt_422 | StmtNode | call | 0x467264 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x467264 | 212 |
| expr_425 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xe0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x467264 | 213 |
| expr_427 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0xe0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x467264 | 214 |
| expr_429 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xe0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x467264 | 215 |
| expr_431 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xe0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x467264 | 216 |
| expr_433 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xe0, 4) | — | — |
| stmt_434 | StmtNode | store | 0x467290 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_436 | StmtNode | store | 0x467290 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x1000031f, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x467290 | 219 |
| expr_439 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xfc, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x467290 | 220 |
| expr_441 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xfe, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x467290 | 221 |
| expr_443 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0xfc, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x467290 | 222 |
| expr_445 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0xfe, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x467290 | 223 |
| expr_447 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xfc, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x467290 | 224 |
| expr_449 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xfe, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x467290 | 225 |
| expr_451 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xfc, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x467290 | 226 |
| expr_453 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xfe, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x467290 | 227 |
| expr_455 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xfc, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x467290 | 228 |
| expr_457 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xfe, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x467290 | 229 |
| expr_459 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x4679a0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x467290 | 230 |
| expr_461 | ExprNode | (unique, 0x1000008c, 8) (const, 0x83b2dc, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x467290 | 231 |
| expr_463 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x467290 | 232 |
| expr_465 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x467290 | 233 |
| expr_467 | ExprNode | (unique, 0x10000194, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x467290 | 234 |
| expr_469 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_470 | StmtNode | store | 0x467294 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x10000327, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x467294 | 236 |
| expr_473 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x100, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x467294 | 237 |
| expr_475 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0x100, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x467294 | 238 |
| expr_477 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x100, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x467294 | 239 |
| expr_479 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x100, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x467294 | 240 |
| expr_481 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x100, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x467294 | 241 |
| expr_483 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x467294 | 242 |
| expr_485 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x467294 | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x467120 | (ram, 0x98f850, 4) = copy((const, 0x6, 4)) | (ram, 0x98f850, 4) | (const, 0x6, 4) | inferred |
| 1 | 0x467124 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 2 | 0x467124 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x467124 | (register, 0x40a0, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (unique, 0x100000bc, 8), (const, 0x10, 8) | inferred |
| 4 | 0x467130 | (register, 0x4000, 1) = (ram, 0x32ca50, 8)((unique, 0x100000b4, 8), (register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x32ca50, 8), (unique, 0x100000b4, 8), (register, 0x4008, 1),... | inferred |
| 5 | 0x467130 | (register, 0x4008, 1) = subpiece((unique, 0x49300, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 6 | 0x467130 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x25, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x25, 4) | inferred |
| 7 | 0x467130 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x25, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x25, 4) | inferred |
| 8 | 0x467130 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x25, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x25, 4) | inferred |
| 9 | 0x467130 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x25, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x25, 4) | inferred |
| 10 | 0x467130 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x25, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x25, 4) | inferred |
| 11 | 0x467130 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 12 | 0x467134 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 13 | 0x467138 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 14 | 0x46713c | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x7, 4) | inferred |
| 15 | 0x467140 | if ((register, 0x108, 1)) goto (ram, 0x4671f8, 1) |  | (ram, 0x4671f8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x467150 | (unique, 0x31500, 1) = int_notequal((ram, 0x95ddf8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x95ddf8, 1), (const, 0x0, 1) | inferred |
| 17 | 0x467150 | if ((unique, 0x31500, 1)) goto (ram, 0x4671f8, 1) |  | (ram, 0x4671f8, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x467158 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x80, 8) | inferred |
| 19 | 0x467158 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x41, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x41, 4) | inferred |
| 20 | 0x467158 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x41, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x41, 4) | inferred |
| 21 | 0x467158 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x41, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x41, 4) | inferred |
| 22 | 0x467158 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x41, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x41, 4) | inferred |
| 23 | 0x467158 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x41, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x41, 4) | inferred |
| 24 | 0x46716c | (ram, 0x321420, 8)((register, 0x4000, 8), (unique, 0x10000074, 8), (const, 0x0, 1)) |  | (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000074, 8),... | inferred |
| 25 | 0x46716c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x4e, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x4e, 4) | inferred |
| 26 | 0x46716c | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x4e, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x4e, 4) | inferred |
| 27 | 0x46716c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x4e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x4e, 4) | inferred |
| 28 | 0x46716c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x4e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x4e, 4) | inferred |
| 29 | 0x46716c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x4e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x4e, 4) | inferred |
| 30 | 0x46716c | (unique, 0x10000074, 8) = copy((const, 0x83b2ae, 8)) | (unique, 0x10000074, 8) | (const, 0x83b2ae, 8) | inferred |
| 31 | 0x46718c | *((unique, 0x10000257, 8)) = (unique, 0x1000033f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x1000033f, 8) | exact |
| 32 | 0x46718c | *((unique, 0x74100, 8)) = (unique, 0x10000347, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000347, 8) | exact |
| 33 | 0x46718c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x67, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x67, 4) | inferred |
| 34 | 0x46718c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x69, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x69, 4) | inferred |
| 35 | 0x46718c | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x67, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x67, 4) | inferred |
| 36 | 0x46718c | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x69, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x69, 4) | inferred |
| 37 | 0x46718c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x67, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x67, 4) | inferred |
| 38 | 0x46718c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x69, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x69, 4) | inferred |
| 39 | 0x46718c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x67, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x67, 4) | inferred |
| 40 | 0x46718c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x69, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x69, 4) | inferred |
| 41 | 0x46718c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x67, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x67, 4) | inferred |
| 42 | 0x46718c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x69, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x69, 4) | inferred |
| 43 | 0x46718c | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0x4672b4, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0x4672b4, 8) | inferred |
| 44 | 0x46718c | (unique, 0x10000084, 8) = copy((const, 0x83b2bd, 8)) | (unique, 0x10000084, 8) | (const, 0x83b2bd, 8) | inferred |
| 45 | 0x46718c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 46 | 0x46718c | (unique, 0x100000d4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 47 | 0x46718c | (unique, 0x100000dc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 48 | 0x46718c | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 49 | 0x46718c | (unique, 0x100001de, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 50 | 0x46718c | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 51 | 0x46718c | (unique, 0x10000257, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 52 | 0x46718c | (unique, 0x74100, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100001e6, 8), (const, 0x8, 8) | inferred |
| 53 | 0x46718c | (unique, 0x1000033f, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000084, 8) | inferred |
| 54 | 0x46718c | (unique, 0x10000347, 8) = cast((unique, 0x10000064, 8)) | (unique, 0x10000347, 8) | (unique, 0x10000064, 8) | inferred |
| 55 | 0x467190 | *((unique, 0x10000267, 8)) = (unique, 0x1000034f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000267, 8), (unique, 0x1000034f, 8) | exact |
| 56 | 0x467190 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x6b, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x6b, 4) | inferred |
| 57 | 0x467190 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x6b, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x6b, 4) | inferred |
| 58 | 0x467190 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x6b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x6b, 4) | inferred |
| 59 | 0x467190 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x6b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x6b, 4) | inferred |
| 60 | 0x467190 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x6b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x6b, 4) | inferred |
| 61 | 0x467190 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0x9269a0, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0x9269a0, 8) | inferred |
| 62 | 0x467190 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x467190 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 64 | 0x467190 | (unique, 0x10000267, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 65 | 0x467190 | (unique, 0x1000034f, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x1000034f, 8) | (unique, 0x1000009c, 8) | inferred |
| 66 | 0x467194 | *((unique, 0x10000357, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000357, 8), (register, 0x40a0, 8) | exact |
| 67 | 0x467194 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x6d, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x6d, 4) | inferred |
| 68 | 0x467194 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x6d, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x6d, 4) | inferred |
| 69 | 0x467194 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x6d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x6d, 4) | inferred |
| 70 | 0x467194 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x6d, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x6d, 4) | inferred |
| 71 | 0x467194 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x6d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x6d, 4) | inferred |
| 72 | 0x467194 | (unique, 0x100000fc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 73 | 0x467194 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 74 | 0x467194 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 75 | 0x467194 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fe, 8), (const, 0x10, 8) | inferred |
| 76 | 0x467194 | (unique, 0x10000357, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000357, 8) | (unique, 0xc200, 8) | inferred |
| 77 | 0x467198 | (unique, 0x1000035f, 8) = (ram, 0x3208d0, 8)() | (unique, 0x1000035f, 8) | (ram, 0x3208d0, 8) | inferred |
| 78 | 0x467198 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x6f, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x6f, 4) | inferred |
| 79 | 0x467198 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x6f, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x6f, 4) | inferred |
| 80 | 0x467198 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x6f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x6f, 4) | inferred |
| 81 | 0x467198 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x6f, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x6f, 4) | inferred |
| 82 | 0x467198 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x6f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x6f, 4) | inferred |
| 83 | 0x467198 | (register, 0x5000, 8) = cast((unique, 0x1000035f, 8)) | (register, 0x5000, 8) | (unique, 0x1000035f, 8) | inferred |
| 84 | 0x4671a4 | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 85 | 0x4671a4 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x74, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x74, 4) | inferred |
| 86 | 0x4671a4 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x74, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x74, 4) | inferred |
| 87 | 0x4671a4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x74, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x74, 4) | inferred |
| 88 | 0x4671a4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x74, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x74, 4) | inferred |
| 89 | 0x4671a4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x74, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x74, 4) | inferred |
| 90 | 0x4671a4 | (unique, 0x10000114, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 91 | 0x4671a4 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4671a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011c, 8), (const, 0x18, 8) | inferred |
| 93 | 0x4671b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000277, 8) | exact |
| 94 | 0x4671b0 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4671b0 | (unique, 0x10000216, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4671b0 | (unique, 0x10000277, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4671b8 | (unique, 0x78c00, 4) = (unique, 0x100001c2, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x100001c2, 4), (const, 0x1, 4) | exact |
| 98 | 0x4671b8 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 99 | 0x4671c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x4671c0 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 101 | 0x4671c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 102 | 0x4671c4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c6, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c6, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 103 | 0x4671c8 | (register, 0x4048, 8)((unique, 0x100001b5, 8), (register, 0x4008, 8)) |  | (register, 0x4048, 8), (unique, 0x100001b5, 8), (register, 0x4008, 8) | inferred |
| 104 | 0x4671c8 | (ram, 0x95ddf8, 1) = indirect((unique, 0x100001bd, 1), (const, 0x8a, 4)) | (ram, 0x95ddf8, 1) | (unique, 0x100001bd, 1), (const, 0x8a, 4) | inferred |
| 105 | 0x4671c8 | (ram, 0x98f850, 4) = indirect((unique, 0x100001be, 4), (const, 0x8a, 4)) | (ram, 0x98f850, 4) | (unique, 0x100001be, 4), (const, 0x8a, 4) | inferred |
| 106 | 0x4671c8 | (ram, 0x9be7a4, 4) = indirect((unique, 0x100001c2, 4), (const, 0x8a, 4)) | (ram, 0x9be7a4, 4) | (unique, 0x100001c2, 4), (const, 0x8a, 4) | inferred |
| 107 | 0x4671c8 | (ram, 0x9be7a8, 8) = indirect((unique, 0x100001c6, 8), (const, 0x8a, 4)) | (ram, 0x9be7a8, 8) | (unique, 0x100001c6, 8), (const, 0x8a, 4) | inferred |
| 108 | 0x4671c8 | (ram, 0x9be7b0, 8) = indirect((unique, 0x100001ce, 8), (const, 0x8a, 4)) | (ram, 0x9be7b0, 8) | (unique, 0x100001ce, 8), (const, 0x8a, 4) | inferred |
| 109 | 0x4671cc | (ram, 0x95ddf8, 1) = phi((unique, 0x100001bd, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (unique, 0x100001bd, 1), (ram, 0x95ddf8, 1) | inferred |
| 110 | 0x4671cc | (ram, 0x98f850, 4) = phi((unique, 0x100001be, 4), (ram, 0x98f850, 4)) | (ram, 0x98f850, 4) | (unique, 0x100001be, 4), (ram, 0x98f850, 4) | inferred |
| 111 | 0x4671cc | (ram, 0x9be7a4, 4) = phi((unique, 0x100001c2, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (unique, 0x100001c2, 4), (ram, 0x9be7a4, 4) | inferred |
| 112 | 0x4671cc | (ram, 0x9be7a8, 8) = phi((unique, 0x100001c6, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (unique, 0x100001c6, 8), (ram, 0x9be7a8, 8) | inferred |
| 113 | 0x4671cc | (ram, 0x9be7b0, 8) = phi((unique, 0x100001ce, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (unique, 0x100001ce, 8), (ram, 0x9be7b0, 8) | inferred |
| 114 | 0x4671d0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4671d0 | if ((unique, 0x31600, 1)) goto (ram, 0x4671e0, 1) |  | (ram, 0x4671e0, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x4671dc | (ram, 0x31c250, 8)((unique, 0x100000ac, 8)) |  | (ram, 0x31c250, 8), (unique, 0x100000ac, 8) | inferred |
| 117 | 0x4671dc | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x93, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x93, 4) | inferred |
| 118 | 0x4671dc | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x93, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x93, 4) | inferred |
| 119 | 0x4671dc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x93, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x93, 4) | inferred |
| 120 | 0x4671dc | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x93, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x93, 4) | inferred |
| 121 | 0x4671dc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x93, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x93, 4) | inferred |
| 122 | 0x4671dc | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 123 | 0x4671e0 | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 124 | 0x4671e0 | (ram, 0x98f850, 4) = phi((ram, 0x98f850, 4), (ram, 0x98f850, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (ram, 0x98f850, 4) | inferred |
| 125 | 0x4671e0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 126 | 0x4671e0 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 127 | 0x4671ec | (ram, 0x9be7b0, 8) = copy((unique, 0x10000367, 8)) | (ram, 0x9be7b0, 8) | (unique, 0x10000367, 8) | inferred |
| 128 | 0x4671ec | (unique, 0x10000367, 8) = cast((unique, 0x100001b5, 8)) | (unique, 0x10000367, 8) | (unique, 0x100001b5, 8) | inferred |
| 129 | 0x4671f4 | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x4671f4 | (ram, 0x95ddf8, 1) = copy((ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1) | inferred |
| 131 | 0x4671f4 | (ram, 0x98f850, 4) = copy((ram, 0x98f850, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4) | inferred |
| 132 | 0x4671f4 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 133 | 0x4671f4 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 134 | 0x4671f4 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 135 | 0x467200 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x78, 8) | inferred |
| 136 | 0x467200 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xae, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xae, 4) | inferred |
| 137 | 0x467200 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0xae, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0xae, 4) | inferred |
| 138 | 0x467200 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xae, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xae, 4) | inferred |
| 139 | 0x467200 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xae, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xae, 4) | inferred |
| 140 | 0x467200 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xae, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xae, 4) | inferred |
| 141 | 0x467214 | (ram, 0x321420, 8)((register, 0x4000, 8), (unique, 0x1000007c, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x1000007c, 8),... | inferred |
| 142 | 0x467214 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xba, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xba, 4) | inferred |
| 143 | 0x467214 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0xba, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0xba, 4) | inferred |
| 144 | 0x467214 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xba, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xba, 4) | inferred |
| 145 | 0x467214 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xba, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xba, 4) | inferred |
| 146 | 0x467214 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xba, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xba, 4) | inferred |
| 147 | 0x467214 | (unique, 0x1000007c, 8) = copy((const, 0x83b2ae, 8)) | (unique, 0x1000007c, 8) | (const, 0x83b2ae, 8) | inferred |
| 148 | 0x467218 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 149 | 0x467218 | if ((unique, 0x31500, 1)) goto (ram, 0x467238, 1) |  | (ram, 0x467238, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x467228 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x467304, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x467304, 8) | inferred |
| 151 | 0x467230 | (unique, 0x23700, 8) = copy((const, 0x83aecf, 8)) | (unique, 0x23700, 8) | (const, 0x83aecf, 8) | inferred |
| 152 | 0x467234 | branch((ram, 0x467250, 1)) |  | (ram, 0x467250, 1) | inferred |
| 153 | 0x467244 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x4672b4, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x4672b4, 8) | inferred |
| 154 | 0x46724c | (unique, 0x23700, 8) = copy((const, 0x83b2c5, 8)) | (unique, 0x23700, 8) | (const, 0x83b2c5, 8) | inferred |
| 155 | 0x467250 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 156 | 0x467250 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 157 | 0x467258 | *((unique, 0x1000027f, 8)) = (unique, 0x100002ff, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027f, 8), (unique, 0x100002ff, 8) | exact |
| 158 | 0x467258 | *((unique, 0x74100, 8)) = (unique, 0x10000307, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000307, 8) | exact |
| 159 | 0x467258 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xd7, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xd7, 4) | inferred |
| 160 | 0x467258 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xd9, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xd9, 4) | inferred |
| 161 | 0x467258 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0xd7, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0xd7, 4) | inferred |
| 162 | 0x467258 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0xd9, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0xd9, 4) | inferred |
| 163 | 0x467258 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd7, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd7, 4) | inferred |
| 164 | 0x467258 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd9, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd9, 4) | inferred |
| 165 | 0x467258 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xd7, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xd7, 4) | inferred |
| 166 | 0x467258 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xd9, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xd9, 4) | inferred |
| 167 | 0x467258 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd7, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd7, 4) | inferred |
| 168 | 0x467258 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd9, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd9, 4) | inferred |
| 169 | 0x467258 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 170 | 0x467258 | (unique, 0x10000144, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 171 | 0x467258 | (unique, 0x1000014c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 172 | 0x467258 | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 173 | 0x467258 | (unique, 0x10000226, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 174 | 0x467258 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 175 | 0x467258 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 176 | 0x467258 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000022e, 8), (const, 0x8, 8) | inferred |
| 177 | 0x467258 | (unique, 0x100002ff, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002ff, 8) | (register, 0x4040, 8) | inferred |
| 178 | 0x467258 | (unique, 0x10000307, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000307, 8) | (register, 0x4050, 8) | inferred |
| 179 | 0x46725c | *((unique, 0x1000028f, 8)) = (unique, 0x1000030f, 8) |  | (const, 0x1b1, 4), (unique, 0x1000028f, 8), (unique, 0x1000030f, 8) | exact |
| 180 | 0x46725c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xdb, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xdb, 4) | inferred |
| 181 | 0x46725c | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0xdb, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0xdb, 4) | inferred |
| 182 | 0x46725c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xdb, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xdb, 4) | inferred |
| 183 | 0x46725c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xdb, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xdb, 4) | inferred |
| 184 | 0x46725c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xdb, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xdb, 4) | inferred |
| 185 | 0x46725c | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0x926b10, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0x926b10, 8) | inferred |
| 186 | 0x46725c | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x46725c | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 188 | 0x46725c | (unique, 0x1000028f, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 189 | 0x46725c | (unique, 0x1000030f, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x1000030f, 8) | (unique, 0x100000a4, 8) | inferred |
| 190 | 0x467260 | *((unique, 0x100002b7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b7, 8), (const, 0x0, 4) | exact |
| 191 | 0x467260 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xde, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xde, 4) | inferred |
| 192 | 0x467260 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0xde, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0xde, 4) | inferred |
| 193 | 0x467260 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xde, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xde, 4) | inferred |
| 194 | 0x467260 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xde, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xde, 4) | inferred |
| 195 | 0x467260 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xde, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xde, 4) | inferred |
| 196 | 0x467260 | (unique, 0x1000029f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 197 | 0x467260 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 198 | 0x467260 | (unique, 0x100002af, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 199 | 0x467260 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x10, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100002af, 8), (const, 0x10, 8) | inferred |
| 200 | 0x467260 | (unique, 0x100002bf, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 201 | 0x467260 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 202 | 0x467260 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 203 | 0x467260 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x14, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100002cf, 8), (const, 0x14, 8) | inferred |
| 204 | 0x467260 | (unique, 0x100002df, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 205 | 0x467260 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 206 | 0x467260 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 207 | 0x467260 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x15, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100002ef, 8), (const, 0x15, 8) | inferred |
| 208 | 0x467260 | *((unique, 0x100002d7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0x0, 1) | exact |
| 209 | 0x467260 | *((unique, 0x10000317, 8)) = (const, 0x0, 3) |  | (const, 0x1b1, 4), (unique, 0x10000317, 8), (const, 0x0, 3) | exact |
| 210 | 0x467260 | (unique, 0x10000317, 8) = cast((unique, 0x100002f7, 8)) | (unique, 0x10000317, 8) | (unique, 0x100002f7, 8) | inferred |
| 211 | 0x467264 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 212 | 0x467264 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xe0, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xe0, 4) | inferred |
| 213 | 0x467264 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0xe0, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0xe0, 4) | inferred |
| 214 | 0x467264 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xe0, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xe0, 4) | inferred |
| 215 | 0x467264 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xe0, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xe0, 4) | inferred |
| 216 | 0x467264 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xe0, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xe0, 4) | inferred |
| 217 | 0x467290 | *((unique, 0xef00, 8)) = (unique, 0x1000008c, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000008c, 8) | exact |
| 218 | 0x467290 | *((unique, 0x10000194, 8)) = (unique, 0x1000031f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x1000031f, 8) | exact |
| 219 | 0x467290 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xfc, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xfc, 4) | inferred |
| 220 | 0x467290 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xfe, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xfe, 4) | inferred |
| 221 | 0x467290 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0xfc, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0xfc, 4) | inferred |
| 222 | 0x467290 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0xfe, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0xfe, 4) | inferred |
| 223 | 0x467290 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xfc, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xfc, 4) | inferred |
| 224 | 0x467290 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xfe, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xfe, 4) | inferred |
| 225 | 0x467290 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xfc, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xfc, 4) | inferred |
| 226 | 0x467290 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xfe, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xfe, 4) | inferred |
| 227 | 0x467290 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xfc, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xfc, 4) | inferred |
| 228 | 0x467290 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xfe, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xfe, 4) | inferred |
| 229 | 0x467290 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x4679a0, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x4679a0, 8) | inferred |
| 230 | 0x467290 | (unique, 0x1000008c, 8) = copy((const, 0x83b2dc, 8)) | (unique, 0x1000008c, 8) | (const, 0x83b2dc, 8) | inferred |
| 231 | 0x467290 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 232 | 0x467290 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 233 | 0x467290 | (unique, 0x10000194, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 234 | 0x467290 | (unique, 0x1000031f, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x1000031f, 8) | (unique, 0x1000006c, 8) | inferred |
| 235 | 0x467294 | *((unique, 0x1000019c, 8)) = (unique, 0x10000327, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x10000327, 8) | exact |
| 236 | 0x467294 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x100, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x100, 4) | inferred |
| 237 | 0x467294 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x100, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x100, 4) | inferred |
| 238 | 0x467294 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x100, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x100, 4) | inferred |
| 239 | 0x467294 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x100, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x100, 4) | inferred |
| 240 | 0x467294 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x100, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x100, 4) | inferred |
| 241 | 0x467294 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 242 | 0x467294 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x467294 | (unique, 0x10000327, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x10000327, 8) | (unique, 0x10000094, 8) | inferred |
| 244 | 0x467298 | *((unique, 0x1000032f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032f, 8), (const, 0x0, 4) | exact |
| 245 | 0x467298 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x103, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x103, 4) | inferred |
| 246 | 0x467298 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x103, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x103, 4) | inferred |
| 247 | 0x467298 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x103, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x103, 4) | inferred |
| 248 | 0x467298 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x103, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x103, 4) | inferred |
| 249 | 0x467298 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x103, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x103, 4) | inferred |
| 250 | 0x467298 | (unique, 0x100001a4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 251 | 0x467298 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a4, 8), (const, 0x8, 8) | inferred |
| 252 | 0x467298 | (unique, 0x1000032f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000032f, 8) | (unique, 0xc000, 8) | inferred |
| 253 | 0x46729c | (ram, 0x32c750, 8)((unique, 0x10000337, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000337, 8), (register, 0x4000, 8) | inferred |
| 254 | 0x46729c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x105, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x105, 4) | inferred |
| 255 | 0x46729c | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x105, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x105, 4) | inferred |
| 256 | 0x46729c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x105, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x105, 4) | inferred |
| 257 | 0x46729c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x105, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x105, 4) | inferred |
| 258 | 0x46729c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x105, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x105, 4) | inferred |
| 259 | 0x46729c | (unique, 0x10000337, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 260 | 0x4672ac | (unique, 0x100001b4, 1) = int_notequal((unique, 0x100001c2, 4), (const, 0x0, 4)) | (unique, 0x100001b4, 1) | (unique, 0x100001c2, 4), (const, 0x0, 4) | inferred |
| 261 | 0x4672ac | if ((unique, 0x100001b4, 1)) goto (ram, 0x4671b0, 1) |  | (ram, 0x4671b0, 1), (unique, 0x100001b4, 1) | inferred |
| 262 | 0x4672ac | (unique, 0x100001b5, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 263 | 0x4672ac | (unique, 0x100001bd, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (unique, 0x100001bd, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 264 | 0x4672ac | (unique, 0x100001be, 4) = phi((ram, 0x98f850, 4), (ram, 0x98f850, 4)) | (unique, 0x100001be, 4) | (ram, 0x98f850, 4), (ram, 0x98f850, 4) | inferred |
| 265 | 0x4672ac | (unique, 0x100001c2, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (unique, 0x100001c2, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 266 | 0x4672ac | (unique, 0x100001c6, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (unique, 0x100001c6, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 267 | 0x4672ac | (unique, 0x100001ce, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (unique, 0x100001ce, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x467100\n0x467140"]
    BB1["Block 1\n0x467144\n0x467150"]
    BB2["Block 2\n0x4671f8\n0x467218"]
    BB3["Block 3\n0x467238\n0x46724c"]
    BB4["Block 4\n0x46721c\n0x467234"]
    BB5["Block 5\n0x467250\n0x4672ac"]
    BB6["Block 6\n0x467154\n0x4671ac"]
    BB7["Block 7\n0x4672ac\n0x4672ac"]
    BB8["Block 8\n0x4671b0\n0x4671c8"]
    BB9["Block 9\n0x4671cc\n0x4671d0"]
    BB10["Block 10\n0x4671d4\n0x4671dc"]
    BB11["Block 11\n0x4671e0\n0x4671f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467100 | 0x467140 | 0 | 2 |
| 1 | 0x467144 | 0x467150 | 1 | 2 |
| 2 | 0x4671f8 | 0x467218 | 2 | 2 |
| 3 | 0x467238 | 0x46724c | 1 | 1 |
| 4 | 0x46721c | 0x467234 | 1 | 1 |
| 5 | 0x467250 | 0x4672ac | 2 | 1 |
| 6 | 0x467154 | 0x4671ac | 1 | 1 |
| 7 | 0x4672ac | 0x4672ac | 2 | 2 |
| 8 | 0x4671b0 | 0x4671c8 | 1 | 1 |
| 9 | 0x4671cc | 0x4671d0 | 2 | 2 |
| 10 | 0x4671d4 | 0x4671dc | 1 | 1 |
| 11 | 0x4671e0 | 0x4671f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x467100\n0x467143"]
    BB1["Block 1\n0x467144\n0x467153"]
    BB2["Block 2\n0x467154\n0x4671af"]
    BB3["Block 3\n0x4671b0\n0x4671cb"]
    BB4["Block 4\n0x4671cc\n0x4671d3"]
    BB5["Block 5\n0x4671d4\n0x4671df"]
    BB6["Block 6\n0x4671e0\n0x4671f7"]
    BB7["Block 7\n0x4671f8\n0x46721b"]
    BB8["Block 8\n0x46721c\n0x467237"]
    BB9["Block 9\n0x467238\n0x46724f"]
    BB10["Block 10\n0x467250\n0x4672af"]
    BB11["Block 11\n0x4672b0\n0x4672b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467100 | 0x467143 | 17 |
| 1 | 0x467144 | 0x467153 | 4 |
| 2 | 0x467154 | 0x4671af | 23 |
| 3 | 0x4671b0 | 0x4671cb | 7 |
| 4 | 0x4671cc | 0x4671d3 | 2 |
| 5 | 0x4671d4 | 0x4671df | 3 |
| 6 | 0x4671e0 | 0x4671f7 | 6 |
| 7 | 0x4671f8 | 0x46721b | 9 |
| 8 | 0x46721c | 0x467237 | 7 |
| 9 | 0x467238 | 0x46724f | 6 |
| 10 | 0x467250 | 0x4672af | 24 |
| 11 | 0x4672b0 | 0x4672b3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 1 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SaveScreenSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ca50, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x10000257, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000267, 8) |
| global_write | addr: (unique, 0x10000357, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31c250, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x1000027f, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000028f, 8) |
| global_write | addr: (unique, 0x100002b7, 8) |
| global_write | addr: (unique, 0x100002d7, 8) |
| global_write | addr: (unique, 0x10000317, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0x1000032f, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    SaveSlot_callee["SaveSlot"]
    Save -->|"call"| SaveSlot_callee
    operator_new_callee["operator.new"]
    Save -->|"call"| operator_new_callee
    CharSelectScreen_callee["CharSelectScreen"]
    Save -->|"call"| CharSelectScreen_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    Save -->|"call"| OS_TimeAccurate_callee
    None_callee[""]
    Save --->|"indirect"| None_callee
    ProcessPending_callee["ProcessPending"]
    Save -->|"call"| ProcessPending_callee
    operator_new_callee["operator.new"]
    Save -->|"call"| operator_new_callee
    CharSelectScreen_callee["CharSelectScreen"]
    Save -->|"call"| CharSelectScreen_callee
    operator_new_callee["operator.new"]
    Save -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    Save -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `SaveScreen::SaveScreenSelection` | `0x329b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SaveSlot` | `C_PcSave` | `0x32ca50` | `0x467130` | No | Yes | SaveSlot |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x467158` | No | Yes | operator.new |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x46716c` | No | Yes | CharSelectScreen |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x467198` | No | Yes | OS_TimeAccurate |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4671c8` | Yes | No |  |
| `ProcessPending` | `MobileMenu` | `0x31c250` | `0x4671dc` | No | Yes | ProcessPending |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x467200` | No | Yes | operator.new |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x467214` | No | Yes | CharSelectScreen |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x467264` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x46729c` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e68` | — | — | DATA | No | Yes |
| `0x329b7c` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | COMPUTED_CALL | Yes | Yes |
| `0x86eef8` | — | — | INDIRECTION | No | Yes |
| `0x8a9070` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | WRITE | Yes | Yes |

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

