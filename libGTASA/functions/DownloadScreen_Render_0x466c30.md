# Function: `Render`

> **Qualified Name:** `DownloadScreen::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x466c30` |
| **Signature** | `void Render(DownloadScreen * this, int stackPos)` |
| **Return Type** | `void` |
| **Namespace** | `DownloadScreen` |
| **Class** | `DownloadScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 163 |
| **Body Range** | `0x466c30` .. `0x466ebb` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3658
DWARF DIE: 2de627
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(DownloadScreen * this, int stackPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x466c30
 * Qualified namespace: DownloadScreen
 * Class / struct (namespace): DownloadScreen
 * Signature: void Render(DownloadScreen * this, int stackPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x32a7a0 | CharSelectScreen
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: DrawTextDirect @ 0x32be50 | MenuScreen
 * CALLEE: DrawSlider @ 0x32b840 | MenuScreen
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: CachePlayerControls @ 0x32ef00 | (global)
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ProcessPending @ 0x31c250 | MobileMenu
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: CharSelectScreen * | CharSelectScreen
 * TYPE: undefined8 | undefined8
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: DownloadScreen * | DownloadScreen
 * TYPE: int | int
 * TYPE: GxtChar * | GxtChar
 * TYPE: undefined4 | undefined4
 */

/* MobileMenu.cpp:3658
   DWARF DIE: 2de627
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(DownloadScreen * this, int stackPos) */

void __thiscall DownloadScreen::Render(DownloadScreen *this,int stackPos)

{
  int iVar1;
  GxtChar *text;
  CharSelectScreen *this_00;
  MenuSelection *pMVar2;
  char *pcVar3;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 extraout_d0;
  undefined4 extraout_var;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  CVector2D lr;
  CVector2D position;
  CVector2D ul;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_28;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_24;
  CVector2D CVar4;
  
  IsDownloadBack = true;
  CharSelectScreen::Render(&this->super_CharSelectScreen,stackPos);
  IsDownloadBack = false;
  CRGBA::CRGBA((CRGBA *)&local_28.field_0,0xf0,0xf0,0xf0,0xff);
  (*(this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen[0xc])(this);
  (*(this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen[0xd])(this);
  (*(this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen[0xc])(this);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
  text = CText::Get(&TheText,"FES_WP8");
  local_24 = local_28;
  CVar4.y = 23.0;
  CVar4.x = extraout_s0 - extraout_s0_00;
  position.x = (float)extraout_d0;
  position.y = 80.0;
  CVar4 = MenuScreen::DrawTextDirect
                    ((MenuScreen *)this,text,TA_Left,1,
                     (CRGBA)((int)&stack0xfffffffffffffff0 + -0x14),true,position,CVar4,true,
                     (int *)0x0);
  (*(this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen[0xc])
            (CONCAT44(extraout_var,CVar4.x),CVar4.y,this);
  (*(this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen[0xd])(this);
  lr.x = (float)extraout_d0_01;
  lr.y = 330.0;
  ul.x = (float)extraout_d0_00;
  ul.y = 300.0;
  MenuScreen::DrawSlider((MenuScreen *)this,ul,lr,(float)this->curPercent * 0.01,false,0xff,false);
  iVar1 = CurrentDownloadingError;
  this_00 = (CharSelectScreen *)gMobileMenu.pendingScreen;
  if ((CurrentDownloadingError != 0) && (this->askedForRetry == 0)) {
    this->askedForRetry = 1;
    this_00 = operator_new(0x80);
                    /* Begin: inline void YesNoScreen(YesNoScreen * this, char * tag, char *
                       withSubtitle, _func_void_void_ptr * withYesFunc, void * withData,
                       _func_void_void_ptr * withNoFunc, bool showBack)
                       Begin: inline void ConfirmationScreen(ConfirmationScreen * this, char * tag,
                       char * withSubtitle, bool showBack) */
    CharSelectScreen::CharSelectScreen(this_00,"FES_DLE",false);
    if (iVar1 == 4) {
      pcVar3 = "FES_R81";
    }
    else {
                    /* Begin: inline void YesNoScreen(YesNoScreen * this, char * tag, char *
                       withSubtitle, _func_void_void_ptr * withYesFunc, void * withData,
                       _func_void_void_ptr * withNoFunc, bool showBack)
                       Begin: inline void ConfirmationScreen(ConfirmationScreen * this, char * tag,
                       char * withSubtitle, bool showBack) */
      pcVar3 = "FES_RTY";
    }
    (this_00->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
         (_func_int **)&PTR__SelectScreen_00926a58;
    this_00[1].super_SelectScreen.super_MenuScreen._vptr_MenuScreen = (_func_int **)pcVar3;
    this_00[1].super_SelectScreen.super_MenuScreen.arrowTex = (RwTexture *)RetryDownload;
    *(DownloadScreen **)&this_00[1].super_SelectScreen.super_MenuScreen.opacity = this;
    this_00[1].super_SelectScreen.titleTag = (char *)CancelDownload;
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
| 0 | `0x466c40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x466c54` | **COPY** | `(ram, 0x9be85c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x466c58` | **CALL** | `` | `(ram, 0x32a7a0, 8), (unique, 0x1000038b, 8), (register, 0x4008, 4)` | Direct function call |
| 3 | `0x466c58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x466c58` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x466c58` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x466c58` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x466c58` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x466c58` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x466c58` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x466c5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x466c70` | **COPY** | `(ram, 0x9be85c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x466c74` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000039b, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 13 | `0x466c74` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x466c74` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x466c74` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x466c74` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x466c74` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x466c74` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x466c74` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x466c74` | **CAST** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8)` | Type cast without changing bit representation |
| 21 | `0x466c78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000307, 8)` | Load value from memory address |
| 22 | `0x466c78` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x466c78` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x466c78` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x466c78` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x466c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x466c80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x466c84` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x466c84` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x466c84` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x466c84` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x466c84` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x466c84` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x466c84` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x466c84` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x466c88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8)` | Load value from memory address |
| 37 | `0x466c88` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x466c88` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x466c88` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x466c88` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x466c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x466c94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x466c98` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x466c98` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x466c98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x466c98` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x466c98` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x466c98` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x466c98` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x466c98` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x466c9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 52 | `0x466c9c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x466c9c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x466c9c` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x466c9c` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x466ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x466ca8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x466cac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x466cac` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x466cac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x466cac` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x466cac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x466cac` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x466cac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x466cac` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x466cc0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 67 | `0x466cc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000127, 8), (unique, 0x100000e7, 8)` | Direct function call |
| 68 | `0x466cc4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x466cc4` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x466cc4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x466cc4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x466cc4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x466cc4` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x466cc4` | **COPY** | `(unique, 0x100000e7, 8)` | `(const, 0x83b28e, 8)` | Direct copy/assignment of a value |
| 75 | `0x466cc4` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x466cd8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 77 | `0x466ce4` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x100000b3, 4), (const, 0xffffffec, 4)` | Integer addition |
| 78 | `0x466d04` | **CALL** | `(VARIABLE, 0x10, 8)` | `(ram, 0x32be50, 8), (unique, 0x100003a3, 8), (register, 0x4000, 8), (...` | Direct function call |
| 79 | `0x466d04` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 80 | `0x466d04` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x466d04` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x466d04` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 83 | `0x466d04` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x466d04` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 85 | `0x466d04` | **SUBPIECE** | `(unique, 0x100000b3, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x466d04` | **INDIRECT** | `(register, 0x5004, 4)` | `(const, 0x0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x466d04` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x466d04` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x466d04` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x466d04` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x466d04` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x466d04` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x466d04` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x41b80000, 4)` | Direct copy/assignment of a value |
| 94 | `0x466d04` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 95 | `0x466d04` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42a00000, 4)` | Direct copy/assignment of a value |
| 96 | `0x466d04` | **CAST** | `(unique, 0x100003a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 97 | `0x466d04` | **CAST** | `(unique, 0x100003ab, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 98 | `0x466d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031f, 8)` | Load value from memory address |
| 99 | `0x466d08` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x466d08` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x466d08` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x466d08` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x466d10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x466d10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x466d14` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 4), ...` | Indirect (virtual/computed) function call |
| 106 | `0x466d14` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x466d14` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x466d14` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x466d14` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x466d14` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x466d14` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x466d14` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x466d18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000327, 8)` | Load value from memory address |
| 114 | `0x466d18` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x466d18` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x466d18` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x466d18` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x466d24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x466d24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x466d28` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 121 | `0x466d28` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x466d28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x466d28` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x466d28` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x466d28` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x466d28` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x466d28` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x466d30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x466d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x466d40` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 131 | `0x466d48` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 132 | `0x466d68` | **CALL** | `` | `(ram, 0x32b840, 8), (unique, 0x100003af, 8), (VARIABLE, 0x10, 8), (VA...` | Direct function call |
| 133 | `0x466d68` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 134 | `0x466d68` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 135 | `0x466d68` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x466d68` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x466d68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x466d68` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x466d68` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x466d68` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x466d68` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x466d68` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x466d68` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x43a50000, 4)` | Direct copy/assignment of a value |
| 144 | `0x466d68` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| 145 | `0x466d68` | **COPY** | `(unique, 0x1000035f, 4)` | `(ram, 0x9be778, 4)` | Direct copy/assignment of a value |
| 146 | `0x466d68` | **CAST** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 147 | `0x466d78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be778, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x466d78` | **CBRANCH** | `` | `(ram, 0x466ea8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 149 | `0x466d78` | **COPY** | `(unique, 0x10000363, 8)` | `(unique, 0x100003b7, 8)` | Direct copy/assignment of a value |
| 150 | `0x466d78` | **CAST** | `(unique, 0x100003b7, 8)` | `(ram, 0x9be7b0, 8)` | Type cast without changing bit representation |
| 151 | `0x466d7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x466d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x466d80` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 154 | `0x466d80` | **CBRANCH** | `` | `(ram, 0x466ea8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 155 | `0x466d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 156 | `0x466d8c` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x466d8c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x466d8c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x466d8c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x466d8c` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x466d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x466d90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x80, 8)` | Direct function call |
| 163 | `0x466d90` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x466d90` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x466d90` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x466d90` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x466d90` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x466d90` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x466da4` | **CALL** | `` | `(ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x100000ef, 8), (...` | Direct function call |
| 170 | `0x466da4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x466da4` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x466da4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x466da4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x466da4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x466da4` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x466da4` | **COPY** | `(unique, 0x100000ef, 8)` | `(const, 0x83b296, 8)` | Direct copy/assignment of a value |
| 177 | `0x466da8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000035f, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 178 | `0x466dac` | **CBRANCH** | `` | `(ram, 0x466dbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x466db4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b29e, 8)` | Direct copy/assignment of a value |
| 180 | `0x466db8` | **BRANCH** | `` | `(ram, 0x466dc4, 1)` | Unconditional jump to target address |
| 181 | `0x466dc0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b2a6, 8)` | Direct copy/assignment of a value |
| 182 | `0x466dc4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x466de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002df, 8), (unique, 0x100003bf, 8)` | Store value to memory address |
| 184 | `0x466de0` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x466de0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x466de0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x466de0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x466de0` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x466de0` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0x926a58, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x466de0` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x466de0` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x466de0` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x466de0` | **CAST** | `(unique, 0x100003bf, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 194 | `0x466de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8), (unique, 0x100003c7, 8)` | Store value to memory address |
| 195 | `0x466de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003cf, 8)` | Store value to memory address |
| 196 | `0x466de4` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x466de4` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x466de4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x466de4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x466de4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x466de4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x466de4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x466de4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x466de4` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x466de4` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x466de4` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0x466ed0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x466de4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x466de4` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x466de4` | **PTRADD** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x466de4` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x466de4` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x466de4` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x466de4` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x466de4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000287, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x466de4` | **CAST** | `(unique, 0x100003c7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 216 | `0x466de4` | **CAST** | `(unique, 0x100003cf, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 217 | `0x466de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d7, 8), (register, 0x4000, 8)` | Store value to memory address |
| 218 | `0x466de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003df, 8)` | Store value to memory address |
| 219 | `0x466de8` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x466de8` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x466de8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x466de8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x466de8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x466de8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x466de8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x466de8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x466de8` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x466de8` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x466de8` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0x466f00, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x466de8` | **PTRADD** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x466de8` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x466de8` | **PTRADD** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x466de8` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x466de8` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x466de8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x466de8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000297, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x466de8` | **CAST** | `(unique, 0x100003d7, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 238 | `0x466de8` | **CAST** | `(unique, 0x100003df, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 239 | `0x466dec` | **CALL** | `` | `(ram, 0x32ef00, 8)` | Direct function call |
| 240 | `0x466dec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x466dec` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x466dec` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x466dec` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x466dec` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x466dec` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x466df4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 247 | `0x466df4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x466df4` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x466df4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x466df4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x466df4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x466df4` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x466e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000f7, 8)` | Store value to memory address |
| 254 | `0x466e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (unique, 0x100003e7, 8)` | Store value to memory address |
| 255 | `0x466e20` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x466e20` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x466e20` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x466e20` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x466e20` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x466e20` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x466e20` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x466e20` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x466e20` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x466e20` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x466e20` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0x467660, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x466e20` | **COPY** | `(unique, 0x100000f7, 8)` | `(const, 0x83b2cd, 8)` | Direct copy/assignment of a value |
| 267 | `0x466e20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x466e20` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x466e20` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x466e20` | **CAST** | `(unique, 0x100003e7, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 271 | `0x466e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8), (unique, 0x100003ef, 8)` | Store value to memory address |
| 272 | `0x466e24` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x466e24` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x466e24` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x466e24` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x466e24` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x466e24` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x466e24` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x466e24` | **CAST** | `(unique, 0x100003ef, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 280 | `0x466e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f7, 8), (const, 0x0, 4)` | Store value to memory address |
| 281 | `0x466e28` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x466e28` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x466e28` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x466e28` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x466e28` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x466e28` | **PTRADD** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x466e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x466e28` | **CAST** | `(unique, 0x100003f7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 289 | `0x466e2c` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100003ff, 8), (register, 0x4000, 8)` | Direct function call |
| 290 | `0x466e2c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x466e2c` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x466e2c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x466e2c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x466e2c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x466e2c` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x466e2c` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x466e34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 298 | `0x466e34` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x466e34` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x466e34` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x466e34` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x466e34` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x466e34` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x466e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8), (unique, 0x10000407, 8)` | Store value to memory address |
| 305 | `0x466e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000ff, 8)` | Store value to memory address |
| 306 | `0x466e54` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x466e54` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x466e54` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x466e54` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x466e54` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x466e54` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x466e54` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x466e54` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x466e54` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x466e54` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x466e54` | **COPY** | `(unique, 0x100000ff, 8)` | `(const, 0x83b2d4, 8)` | Direct copy/assignment of a value |
| 317 | `0x466e54` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x466e54` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x466e54` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x466e54` | **CAST** | `(unique, 0x10000407, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 321 | `0x466e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000227, 8), (unique, 0x1000040f, 8)` | Store value to memory address |
| 322 | `0x466e58` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x466e58` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x466e58` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x466e58` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x466e58` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x466e58` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0x4676dc, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x466e58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x466e58` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x466e58` | **CAST** | `(unique, 0x1000040f, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 331 | `0x466e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000417, 8), (const, 0x0, 4)` | Store value to memory address |
| 332 | `0x466e5c` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x466e5c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x466e5c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x466e5c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x466e5c` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x466e5c` | **PTRADD** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x466e5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x466e5c` | **CAST** | `(unique, 0x10000417, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 340 | `0x466e60` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x1000041f, 8), (register, 0x4000, 8)` | Direct function call |
| 341 | `0x466e60` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x466e60` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x466e60` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x466e60` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x466e60` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x466e60` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x466e60` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 348 | `0x466e70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 349 | `0x466e70` | **CBRANCH** | `` | `(ram, 0x466e90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 350 | `0x466e74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8)` | Load value from memory address |
| 351 | `0x466e74` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x466e74` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x466e74` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x466e7c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 355 | `0x466e7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 356 | `0x466e84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x466e84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x466e88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 359 | `0x466e88` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x466e8c` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 361 | `0x466e8c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x466e8c` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x466e8c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x466e8c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x466e8c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x466e8c` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x466e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x466e90` | **MULTIEQUAL** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (ram, 0x9be778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x466e90` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x466e90` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x466e90` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x466e90` | **MULTIEQUAL** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (ram, 0x9be85c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x466e94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 374 | `0x466e94` | **CBRANCH** | `` | `(ram, 0x466ea4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 375 | `0x466e94` | **COPY** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 376 | `0x466ea0` | **CALL** | `` | `(ram, 0x31c250, 8), (unique, 0x1000011f, 8)` | Direct function call |
| 377 | `0x466ea0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x466ea0` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x466ea0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x466ea0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x466ea0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x466ea0` | **INDIRECT** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x466ea0` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x466ea0` | **COPY** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 385 | `0x466ea8` | **MULTIEQUAL** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (ram, 0x9be778, 4), (ram, 0x9be778, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x466ea8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x466ea8` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x466ea8` | **MULTIEQUAL** | `(unique, 0x10000383, 8)` | `(unique, 0x10000363, 8), (unique, 0x10000363, 8), (unique, 0x10000373...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x466ea8` | **MULTIEQUAL** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1), (ram, 0x9be85c, 1), (ram, 0x9be85c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x466ea8` | **COPY** | `(ram, 0x9be7b0, 8)` | `(unique, 0x10000427, 8)` | Direct copy/assignment of a value |
| 391 | `0x466ea8` | **CAST** | `(unique, 0x10000427, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 392 | `0x466eb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 393 | `0x466eb8` | **COPY** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4)` | Direct copy/assignment of a value |
| 394 | `0x466eb8` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 395 | `0x466eb8` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 396 | `0x466eb8` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 397 | `0x466eb8` | **COPY** | `(ram, 0x9be85c, 1)` | `(ram, 0x9be85c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 101 | 1759 | 1658 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 263 | 984 | 721 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 437 | 984 | 547 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 984 | 2249 | 1265 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 302 | 2186 | 1884 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 342 | 2192 | 1850 |
| this_00 | (unique, 0x10000363, 8) | ? | — | 2108 | 2236 | 128 |
| this_00 | (unique, 0x10000373, 8) | ? | — | 2108 | 2238 | 130 |
| this_00 | (unique, 0x1000037b, 8) | ? | — | 2108 | 2239 | 131 |
| this_00 | (unique, 0x10000383, 8) | ? | — | 2108 | 2261 | 153 |
| this_00 | (register, 0x4000, 8) | ? | — | 233 | 2260 | 2027 |
| extraout_d0 | (register, 0x5000, 8) | ? | — | 1063 | 1081 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1826 | 1826 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1826 | 1827 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1827 | 1828 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1828 | 1829 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1829 | 1830 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1830 | 1831 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 120 | 1831 | 1711 |
| ul | (VARIABLE, 0x10, 8) | ? | — | 214 | 497 | 283 |
| position | (VARIABLE, 0x10, 8) | ? | — | 142 | 494 | 352 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 101 | 1736 | 1635 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 120 | 1854 | 1734 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1854 | 1855 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1855 | 1856 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1856 | 1857 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1857 | 1858 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1858 | 1859 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1859 | 1860 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1860 | 1861 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1861 | 1862 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1862 | 1863 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1863 | 1864 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1864 | 1869 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1865 | 1869 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1866 | 1869 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1866 | 1866 | 0 |
| this | (register, 0x4000, 8) | ? | — | 67 | 2246 | 2179 |
| stackPos | (register, 0x4008, 4) | ? | — | 34 | 34 | 0 |
| text | (register, 0x4000, 8) | ? | — | 107 | 142 | 35 |
| iVar1 | (unique, 0x1000035f, 4) | ? | — | 252 | 2235 | 1983 |
| CVar4 | (VARIABLE, 0x0, 8) | ? | — | 142 | 486 | 344 |
| CVar4 | (VARIABLE, 0x10, 8) | ? | — | 142 | 493 | 351 |
| extraout_var | (register, 0x5004, 4) | ? | — | 1066 | 1745 | 679 |
| extraout_d0_01 | (register, 0x5000, 8) | ? | — | 1087 | 1278 | 191 |
| extraout_d0_00 | (register, 0x5000, 8) | ? | — | 1064 | 1086 | 22 |
| lr | (VARIABLE, 0x0, 8) | ? | — | 214 | 489 | 275 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | DownloadScreen * | 1 |
| stackPos | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar3 | (register, 0x4040, 8) | 0x466dc4 | CAST@0x466de4 |
| this_00 | (unique, 0x10000383, 8) | 0x466ea8 | CAST@0x466ea8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x466e90 | INDIRECT@0x466ea0 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 128

## Decompiler AST

Nodes: 807 | Edges: 806

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x466c30 | — |
| block_1 | BlockNode | B1 | 0x466d7c | — |
| block_2 | BlockNode | B2 | 0x466d84 | — |
| block_3 | BlockNode | B3 | 0x466dbc | — |
| block_4 | BlockNode | B4 | 0x466db0 | — |
| block_5 | BlockNode | B5 | 0x466dc4 | — |
| block_6 | BlockNode | B6 | 0x466e74 | — |
| block_7 | BlockNode | B7 | 0x466e90 | — |
| block_8 | BlockNode | B8 | 0x466e98 | — |
| block_9 | BlockNode | B9 | 0x466ea8 | — |
| stmt_0 | StmtNode | assignment | 0x466c40 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x466c54 | 1 |
| expr_3 | ExprNode | (ram, 0x9be85c, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | call | 0x466c58 | 2 |
| expr_5 | ExprNode | None (ram, 0x32a7a0, 8), (unique, 0x1000038b, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x466c58 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x466c58 | 4 |
| expr_9 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x466c58 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x466c58 | 6 |
| expr_13 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x466c58 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x466c58 | 8 |
| expr_17 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x466c58 | 9 |
| expr_19 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x466c5c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x466c70 | 11 |
| expr_23 | ExprNode | (ram, 0x9be85c, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | call | 0x466c74 | 12 |
| expr_25 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000039b, 8), (const, 0xf0, 1), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x466c74 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x466c74 | 14 |
| expr_29 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x466c74 | 15 |
| expr_31 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x466c74 | 16 |
| expr_33 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x466c74 | 17 |
| expr_35 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x466c74 | 18 |
| expr_37 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x466c74 | 19 |
| expr_39 | ExprNode | (unique, 0x10000393, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x466c74 | 20 |
| expr_41 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000393, 8) | — | — |
| stmt_42 | StmtNode | load | 0x466c78 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000307, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x466c78 | 22 |
| expr_45 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x466c78 | 23 |
| expr_47 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x466c78 | 24 |
| expr_49 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x466c78 | 25 |
| expr_51 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x466c80 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x466c80 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x466c84 | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x466c84 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8), (const, 0x43, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x466c84 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x43, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x466c84 | 31 |
| expr_63 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x466c84 | 32 |
| expr_65 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x43, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x466c84 | 33 |
| expr_67 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x466c84 | 34 |
| expr_69 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x466c84 | 35 |
| expr_71 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0x43, 4) | — | — |
| stmt_72 | StmtNode | load | 0x466c88 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000030f, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x466c88 | 37 |
| expr_75 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x466c88 | 38 |
| expr_77 | ExprNode | (unique, 0x10000257, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x466c88 | 39 |
| expr_79 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x466c88 | 40 |
| expr_81 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x466c94 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x466c94 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x466c98 | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x466c98 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x4e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x466c98 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x466c98 | 46 |
| expr_93 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x4e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x466c98 | 47 |
| expr_95 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x4e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x466c98 | 48 |
| expr_97 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x4e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x466c98 | 49 |
| expr_99 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x4e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x466c98 | 50 |
| expr_101 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0x4e, 4) | — | — |
| stmt_102 | StmtNode | load | 0x466c9c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000317, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x466c9c | 52 |
| expr_105 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x466c9c | 53 |
| expr_107 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x466c9c | 54 |
| expr_109 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x466c9c | 55 |
| expr_111 | ExprNode | (unique, 0x10000317, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x466ca8 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x466ca8 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x466cac | 58 |
| expr_117 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x466cac | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x59, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x466cac | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x59, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x466cac | 61 |
| expr_123 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x59, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x466cac | 62 |
| expr_125 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x59, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x466cac | 63 |
| expr_127 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x59, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x466cac | 64 |
| expr_129 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x59, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x466cac | 65 |
| expr_131 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0x59, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x466cc0 | 66 |
| expr_133 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | call | 0x466cc4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000127, 8), (unique, 0... | — | — |
| stmt_136 | StmtNode | assignment | 0x466cc4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x466cc4 | 69 |
| expr_139 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x6b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x466cc4 | 70 |
| expr_141 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x6b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x466cc4 | 71 |
| expr_143 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x6b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x466cc4 | 72 |
| expr_145 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x6b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x466cc4 | 73 |
| expr_147 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0x6b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x466cc4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e7, 8) (const, 0x83b28e, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x466cc4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x466cd8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x466ce4 | 77 |
| expr_155 | ExprNode | (register, 0x4020, 4) (unique, 0x100000b3, 4), (const, 0xffffffec, 4) | — | — |
| stmt_156 | StmtNode | call | 0x466d04 | 78 |
| expr_157 | ExprNode | (VARIABLE, 0x10, 8) (ram, 0x32be50, 8), (unique, 0x100003a3, 8), (register, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x466d04 | 79 |
| expr_159 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x466d04 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x466d04 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x466d04 | 82 |
| expr_165 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x466d04 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x466d04 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x466d04 | 85 |
| expr_171 | ExprNode | (unique, 0x100000b3, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x466d04 | 86 |
| expr_173 | ExprNode | (register, 0x5004, 4) (const, 0x0, 4), (const, 0x8e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x466d04 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x8e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x466d04 | 88 |
| expr_177 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x8e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x466d04 | 89 |
| expr_179 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x8e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x466d04 | 90 |
| expr_181 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x8e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x466d04 | 91 |
| expr_183 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x8e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x466d04 | 92 |
| expr_185 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0x8e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x466d04 | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (const, 0x41b80000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x466d04 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x466d04 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x42a00000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x466d04 | 96 |
| expr_193 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x466d04 | 97 |
| expr_195 | ExprNode | (unique, 0x100003ab, 4) (register, 0x4020, 4) | — | — |
| stmt_196 | StmtNode | load | 0x466d08 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000031f, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x466d08 | 99 |
| expr_199 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x466d08 | 100 |
| expr_201 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x466d08 | 101 |
| expr_203 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x466d08 | 102 |
| expr_205 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x466d10 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x466d10 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x466d14 | 105 |
| expr_211 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 4), (re... | — | — |
| stmt_212 | StmtNode | assignment | 0x466d14 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8), (const, 0x96, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x466d14 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x96, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x466d14 | 108 |
| expr_217 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x96, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x466d14 | 109 |
| expr_219 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x96, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x466d14 | 110 |
| expr_221 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x96, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x466d14 | 111 |
| expr_223 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x96, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x466d14 | 112 |
| expr_225 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0x96, 4) | — | — |
| stmt_226 | StmtNode | load | 0x466d18 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000327, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x466d18 | 114 |
| expr_229 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x466d18 | 115 |
| expr_231 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x466d18 | 116 |
| expr_233 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x466d18 | 117 |
| expr_235 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x466d24 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x466d24 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x466d28 | 120 |
| expr_241 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x466d28 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8), (const, 0xa1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x466d28 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x466d28 | 123 |
| expr_247 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0xa1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x466d28 | 124 |
| expr_249 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xa1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x466d28 | 125 |
| expr_251 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xa1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x466d28 | 126 |
| expr_253 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x466d28 | 127 |
| expr_255 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0xa1, 4) | — | — |
| stmt_256 | StmtNode | load | 0x466d30 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x466d30 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x466d40 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x466d48 | 131 |
| expr_263 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_264 | StmtNode | call | 0x466d68 | 132 |
| expr_265 | ExprNode | None (ram, 0x32b840, 8), (unique, 0x100003af, 8), (VARIABLE, 0x10, 8), (VARIA... | — | — |
| stmt_266 | StmtNode | assignment | 0x466d68 | 133 |
| expr_267 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x466d68 | 134 |
| expr_269 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x466d68 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x466d68 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x466d68 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xd6, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x466d68 | 138 |
| expr_277 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0xd6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x466d68 | 139 |
| expr_279 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xd6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x466d68 | 140 |
| expr_281 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xd6, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x466d68 | 141 |
| expr_283 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xd6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x466d68 | 142 |
| expr_285 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0xd6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x466d68 | 143 |
| expr_287 | ExprNode | (register, 0x5060, 4) (const, 0x43a50000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x466d68 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (const, 0x43960000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x466d68 | 145 |
| expr_291 | ExprNode | (unique, 0x1000035f, 4) (ram, 0x9be778, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x466d68 | 146 |
| expr_293 | ExprNode | (unique, 0x100003af, 8) (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x466d78 | 147 |
| expr_295 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be778, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x466d78 | 148 |
| expr_297 | ExprNode | None (ram, 0x466ea8, 1), (unique, 0x31500, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x466d78 | 149 |
| expr_299 | ExprNode | (unique, 0x10000363, 8) (unique, 0x100003b7, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x466d78 | 150 |
| expr_301 | ExprNode | (unique, 0x100003b7, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_302 | StmtNode | load | 0x466d7c | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x466d7c | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x466d80 | 153 |
| expr_307 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x466d80 | 154 |
| expr_309 | ExprNode | None (ram, 0x466ea8, 1), (unique, 0x31300, 1) | — | — |
| stmt_310 | StmtNode | store | 0x466d8c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x466d8c | 156 |
| expr_313 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0xe7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x466d8c | 157 |
| expr_315 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xe7, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x466d8c | 158 |
| expr_317 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xe7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x466d8c | 159 |
| expr_319 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xe7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x466d8c | 160 |
| expr_321 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0xe7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x466d8c | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_324 | StmtNode | call | 0x466d90 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x80, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x466d90 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xe9, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x466d90 | 164 |
| expr_329 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0xe9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x466d90 | 165 |
| expr_331 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xe9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x466d90 | 166 |
| expr_333 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xe9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x466d90 | 167 |
| expr_335 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xe9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x466d90 | 168 |
| expr_337 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0xe9, 4) | — | — |
| stmt_338 | StmtNode | call | 0x466da4 | 169 |
| expr_339 | ExprNode | None (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x100000ef, 8), (con... | — | — |
| stmt_340 | StmtNode | assignment | 0x466da4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xf6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x466da4 | 171 |
| expr_343 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0xf6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x466da4 | 172 |
| expr_345 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xf6, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x466da4 | 173 |
| expr_347 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xf6, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x466da4 | 174 |
| expr_349 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xf6, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x466da4 | 175 |
| expr_351 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0xf6, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x466da4 | 176 |
| expr_353 | ExprNode | (unique, 0x100000ef, 8) (const, 0x83b296, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x466da8 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x1000035f, 4), (const, 0x4, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x466dac | 178 |
| expr_357 | ExprNode | None (ram, 0x466dbc, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x466db4 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (const, 0x83b29e, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x466db8 | 180 |
| expr_361 | ExprNode | None (ram, 0x466dc4, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x466dc0 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (const, 0x83b2a6, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x466dc4 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | store | 0x466de0 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002df, 8), (unique, 0x100003bf, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x466de0 | 184 |
| expr_369 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x11d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x466de0 | 185 |
| expr_371 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x11d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x466de0 | 186 |
| expr_373 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x11d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x466de0 | 187 |
| expr_375 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x11d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x466de0 | 188 |
| expr_377 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0x11d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x466de0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0x926a58, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x466de0 | 190 |
| expr_381 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x466de0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x466de0 | 192 |
| expr_385 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x466de0 | 193 |
| expr_387 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x10000117, 8) | — | — |
| stmt_388 | StmtNode | store | 0x466de4 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e7, 8), (unique, 0x100003c7, 8) | — | — |
| stmt_390 | StmtNode | store | 0x466de4 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003cf, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x466de4 | 196 |
| expr_393 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x121, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x466de4 | 197 |
| expr_395 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x123, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x466de4 | 198 |
| expr_397 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x121, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x466de4 | 199 |
| expr_399 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x123, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x466de4 | 200 |
| expr_401 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x121, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x466de4 | 201 |
| expr_403 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x123, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x466de4 | 202 |
| expr_405 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x121, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x466de4 | 203 |
| expr_407 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x123, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x466de4 | 204 |
| expr_409 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0x121, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x466de4 | 205 |
| expr_411 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0x123, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x466de4 | 206 |
| expr_413 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0x466ed0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x466de4 | 207 |
| expr_415 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x466de4 | 208 |
| expr_417 | ExprNode | (unique, 0x1000018f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x466de4 | 209 |
| expr_419 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x466de4 | 210 |
| expr_421 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x466de4 | 211 |
| expr_423 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x466de4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000287, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x466de4 | 213 |
| expr_427 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x1000027f, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x466de4 | 214 |
| expr_429 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000287, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x466de4 | 215 |
| expr_431 | ExprNode | (unique, 0x100003c7, 8) (register, 0x4040, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x466de4 | 216 |
| expr_433 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_434 | StmtNode | store | 0x466de8 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d7, 8), (register, 0x4000, 8) | — | — |
| stmt_436 | StmtNode | store | 0x466de8 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003df, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x466de8 | 219 |
| expr_439 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x127, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x466de8 | 220 |
| expr_441 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x129, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x466de8 | 221 |
| expr_443 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x127, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x466de8 | 222 |
| expr_445 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x129, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x466de8 | 223 |
| expr_447 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x127, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x466de8 | 224 |
| expr_449 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x129, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x466de8 | 225 |
| expr_451 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x127, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x466de8 | 226 |
| expr_453 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x129, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x466de8 | 227 |
| expr_455 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0x127, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x466de8 | 228 |
| expr_457 | ExprNode | (ram, 0x9be85c, 1) (ram, 0x9be85c, 1), (const, 0x129, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x466de8 | 229 |
| expr_459 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0x466f00, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x466de8 | 230 |
| expr_461 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x466de8 | 231 |
| expr_463 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x466de8 | 232 |
| expr_465 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x466de8 | 233 |
| expr_467 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x466de8 | 234 |
| expr_469 | ExprNode | (unique, 0x10000297, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x466de8 | 235 |
| expr_471 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001cf, 8), (const, 0x18, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x466de8 | 236 |
| expr_473 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000297, 8), (const, 0x10, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x466de8 | 237 |
| expr_475 | ExprNode | (unique, 0x100003d7, 8) (unique, 0xef00, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x466de8 | 238 |
| expr_477 | ExprNode | (unique, 0x100003df, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_478 | StmtNode | call | 0x466dec | 239 |
| expr_479 | ExprNode | None (ram, 0x32ef00, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x466dec | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x12b, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x466dec | 241 |
| expr_483 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x12b, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x466dec | 242 |
| expr_485 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x12b, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x466dec | 243 |
| expr_487 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x12b, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x466dec | 244 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x466c40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 1 | 0x466c54 | (ram, 0x9be85c, 1) = copy((const, 0x1, 1)) | (ram, 0x9be85c, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x466c58 | (ram, 0x32a7a0, 8)((unique, 0x1000038b, 8), (register, 0x4008, 4)) |  | (ram, 0x32a7a0, 8), (unique, 0x1000038b, 8), (register, 0x4008, 4) | inferred |
| 3 | 0x466c58 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x22, 4) | inferred |
| 4 | 0x466c58 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x22, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x22, 4) | inferred |
| 5 | 0x466c58 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x22, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x22, 4) | inferred |
| 6 | 0x466c58 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x22, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x22, 4) | inferred |
| 7 | 0x466c58 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x22, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x22, 4) | inferred |
| 8 | 0x466c58 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x22, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x22, 4) | inferred |
| 9 | 0x466c58 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x466c5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 11 | 0x466c70 | (ram, 0x9be85c, 1) = copy((const, 0x0, 1)) | (ram, 0x9be85c, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x466c74 | (ram, 0x327980, 8)((unique, 0x1000039b, 8), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000039b, 8), (const, 0xf0, 1), (con... | inferred |
| 13 | 0x466c74 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3b, 4) | inferred |
| 14 | 0x466c74 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x3b, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x3b, 4) | inferred |
| 15 | 0x466c74 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3b, 4) | inferred |
| 16 | 0x466c74 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x3b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x3b, 4) | inferred |
| 17 | 0x466c74 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3b, 4) | inferred |
| 18 | 0x466c74 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x3b, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x3b, 4) | inferred |
| 19 | 0x466c74 | (unique, 0x10000393, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000393, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 20 | 0x466c74 | (unique, 0x1000039b, 8) = cast((unique, 0x10000393, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8) | inferred |
| 21 | 0x466c78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000307, 8) | exact |
| 22 | 0x466c78 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x466c78 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 24 | 0x466c78 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 25 | 0x466c78 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 26 | 0x466c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x466c80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 28 | 0x466c84 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x466c84 | (register, 0x5000, 8) = indirect((const, 0x0, 8), (const, 0x43, 4)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x43, 4) | inferred |
| 30 | 0x466c84 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x43, 4) | inferred |
| 31 | 0x466c84 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x43, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x43, 4) | inferred |
| 32 | 0x466c84 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x43, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x43, 4) | inferred |
| 33 | 0x466c84 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x43, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x43, 4) | inferred |
| 34 | 0x466c84 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x43, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x43, 4) | inferred |
| 35 | 0x466c84 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x43, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x43, 4) | inferred |
| 36 | 0x466c88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000030f, 8) | exact |
| 37 | 0x466c88 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x466c88 | (unique, 0x10000257, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 39 | 0x466c88 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 40 | 0x466c88 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 41 | 0x466c94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x466c94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 43 | 0x466c98 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x466c98 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x4e, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x4e, 4) | inferred |
| 45 | 0x466c98 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4) | inferred |
| 46 | 0x466c98 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x4e, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x4e, 4) | inferred |
| 47 | 0x466c98 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x4e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x4e, 4) | inferred |
| 48 | 0x466c98 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x4e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x4e, 4) | inferred |
| 49 | 0x466c98 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x4e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x4e, 4) | inferred |
| 50 | 0x466c98 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x4e, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x4e, 4) | inferred |
| 51 | 0x466c9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 52 | 0x466c9c | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x466c9c | (unique, 0x1000025f, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 54 | 0x466c9c | (unique, 0x100002c7, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 55 | 0x466c9c | (unique, 0x10000317, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 56 | 0x466ca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x466ca8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 58 | 0x466cac | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x466cac | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x59, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x59, 4) | inferred |
| 60 | 0x466cac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x59, 4) | inferred |
| 61 | 0x466cac | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x59, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x59, 4) | inferred |
| 62 | 0x466cac | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x59, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x59, 4) | inferred |
| 63 | 0x466cac | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x59, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x59, 4) | inferred |
| 64 | 0x466cac | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x59, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x59, 4) | inferred |
| 65 | 0x466cac | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x59, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x59, 4) | inferred |
| 66 | 0x466cc0 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x466cc4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000127, 8), (unique, 0x100000e7, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000127, 8), (unique, 0x100000e7, 8) | inferred |
| 68 | 0x466cc4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4) | inferred |
| 69 | 0x466cc4 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x6b, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x6b, 4) | inferred |
| 70 | 0x466cc4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x6b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x6b, 4) | inferred |
| 71 | 0x466cc4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x6b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x6b, 4) | inferred |
| 72 | 0x466cc4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x6b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x6b, 4) | inferred |
| 73 | 0x466cc4 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x6b, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x6b, 4) | inferred |
| 74 | 0x466cc4 | (unique, 0x100000e7, 8) = copy((const, 0x83b28e, 8)) | (unique, 0x100000e7, 8) | (const, 0x83b28e, 8) | inferred |
| 75 | 0x466cc4 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 76 | 0x466cd8 | (stack, 0xffffffffffffffdc, 4) = copy((stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 77 | 0x466ce4 | (register, 0x4020, 4) = (unique, 0x100000b3, 4) + (const, 0xffffffec, 4) | (register, 0x4020, 4) | (unique, 0x100000b3, 4), (const, 0xffffffec, 4) | exact |
| 78 | 0x466d04 | (VARIABLE, 0x10, 8) = (ram, 0x32be50, 8)((unique, 0x100003a3, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x1, 4), (unique, 0x100003ab, 4), (const, 0x1, 1), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x1, 1), (const, 0x0, 8)) | (VARIABLE, 0x10, 8) | (ram, 0x32be50, 8), (unique, 0x100003a3, 8), (register, 0x4000, 8),... | inferred |
| 79 | 0x466d04 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 80 | 0x466d04 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 81 | 0x466d04 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 82 | 0x466d04 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x466d04 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x466d04 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x466d04 | (unique, 0x100000b3, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000b3, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 86 | 0x466d04 | (register, 0x5004, 4) = indirect((const, 0x0, 4), (const, 0x8e, 4)) | (register, 0x5004, 4) | (const, 0x0, 4), (const, 0x8e, 4) | inferred |
| 87 | 0x466d04 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x8e, 4) | inferred |
| 88 | 0x466d04 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x8e, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x8e, 4) | inferred |
| 89 | 0x466d04 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8e, 4) | inferred |
| 90 | 0x466d04 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x8e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x8e, 4) | inferred |
| 91 | 0x466d04 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8e, 4) | inferred |
| 92 | 0x466d04 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x8e, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x8e, 4) | inferred |
| 93 | 0x466d04 | (register, 0x5060, 4) = copy((const, 0x41b80000, 4)) | (register, 0x5060, 4) | (const, 0x41b80000, 4) | inferred |
| 94 | 0x466d04 | (register, 0x5040, 4) = copy((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 95 | 0x466d04 | (register, 0x5020, 4) = copy((const, 0x42a00000, 4)) | (register, 0x5020, 4) | (const, 0x42a00000, 4) | inferred |
| 96 | 0x466d04 | (unique, 0x100003a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003a3, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x466d04 | (unique, 0x100003ab, 4) = cast((register, 0x4020, 4)) | (unique, 0x100003ab, 4) | (register, 0x4020, 4) | inferred |
| 98 | 0x466d08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000031f, 8) | exact |
| 99 | 0x466d08 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x466d08 | (unique, 0x10000267, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 101 | 0x466d08 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 102 | 0x466d08 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 103 | 0x466d10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x466d10 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 105 | 0x466d14 | (register, 0x4040, 8)((register, 0x5000, 8), (register, 0x5020, 4), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 4)... | inferred |
| 106 | 0x466d14 | (register, 0x5000, 8) = indirect((const, 0x0, 8), (const, 0x96, 4)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x96, 4) | inferred |
| 107 | 0x466d14 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x96, 4) | inferred |
| 108 | 0x466d14 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x96, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x96, 4) | inferred |
| 109 | 0x466d14 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x96, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x96, 4) | inferred |
| 110 | 0x466d14 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x96, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x96, 4) | inferred |
| 111 | 0x466d14 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x96, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x96, 4) | inferred |
| 112 | 0x466d14 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x96, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x96, 4) | inferred |
| 113 | 0x466d18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000327, 8) | exact |
| 114 | 0x466d18 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x466d18 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 116 | 0x466d18 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 117 | 0x466d18 | (unique, 0x10000327, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 118 | 0x466d24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x466d24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 120 | 0x466d28 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x466d28 | (register, 0x5000, 8) = indirect((const, 0x0, 8), (const, 0xa1, 4)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0xa1, 4) | inferred |
| 122 | 0x466d28 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa1, 4) | inferred |
| 123 | 0x466d28 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0xa1, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0xa1, 4) | inferred |
| 124 | 0x466d28 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa1, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa1, 4) | inferred |
| 125 | 0x466d28 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xa1, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xa1, 4) | inferred |
| 126 | 0x466d28 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa1, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa1, 4) | inferred |
| 127 | 0x466d28 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0xa1, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0xa1, 4) | inferred |
| 128 | 0x466d30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x466d30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 130 | 0x466d40 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 131 | 0x466d48 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 132 | 0x466d68 | (ram, 0x32b840, 8)((unique, 0x100003af, 8), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (register, 0x5080, 4), (const, 0x0, 1), (const, 0xff, 1), (const, 0x0, 1)) |  | (ram, 0x32b840, 8), (unique, 0x100003af, 8), (VARIABLE, 0x10, 8), (... | inferred |
| 133 | 0x466d68 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 134 | 0x466d68 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x466d68 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 136 | 0x466d68 | (register, 0x5040, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 137 | 0x466d68 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xd6, 4) | inferred |
| 138 | 0x466d68 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0xd6, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0xd6, 4) | inferred |
| 139 | 0x466d68 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd6, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd6, 4) | inferred |
| 140 | 0x466d68 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xd6, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xd6, 4) | inferred |
| 141 | 0x466d68 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd6, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd6, 4) | inferred |
| 142 | 0x466d68 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0xd6, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0xd6, 4) | inferred |
| 143 | 0x466d68 | (register, 0x5060, 4) = copy((const, 0x43a50000, 4)) | (register, 0x5060, 4) | (const, 0x43a50000, 4) | inferred |
| 144 | 0x466d68 | (register, 0x5020, 4) = copy((const, 0x43960000, 4)) | (register, 0x5020, 4) | (const, 0x43960000, 4) | inferred |
| 145 | 0x466d68 | (unique, 0x1000035f, 4) = copy((ram, 0x9be778, 4)) | (unique, 0x1000035f, 4) | (ram, 0x9be778, 4) | inferred |
| 146 | 0x466d68 | (unique, 0x100003af, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8) | inferred |
| 147 | 0x466d78 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be778, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be778, 4), (const, 0x0, 4) | inferred |
| 148 | 0x466d78 | if ((unique, 0x31500, 1)) goto (ram, 0x466ea8, 1) |  | (ram, 0x466ea8, 1), (unique, 0x31500, 1) | inferred |
| 149 | 0x466d78 | (unique, 0x10000363, 8) = copy((unique, 0x100003b7, 8)) | (unique, 0x10000363, 8) | (unique, 0x100003b7, 8) | inferred |
| 150 | 0x466d78 | (unique, 0x100003b7, 8) = cast((ram, 0x9be7b0, 8)) | (unique, 0x100003b7, 8) | (ram, 0x9be7b0, 8) | inferred |
| 151 | 0x466d7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x466d7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 153 | 0x466d80 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 154 | 0x466d80 | if ((unique, 0x31300, 1)) goto (ram, 0x466ea8, 1) |  | (ram, 0x466ea8, 1), (unique, 0x31300, 1) | inferred |
| 155 | 0x466d8c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 156 | 0x466d8c | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0xe7, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0xe7, 4) | inferred |
| 157 | 0x466d8c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xe7, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xe7, 4) | inferred |
| 158 | 0x466d8c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xe7, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xe7, 4) | inferred |
| 159 | 0x466d8c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xe7, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xe7, 4) | inferred |
| 160 | 0x466d8c | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0xe7, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0xe7, 4) | inferred |
| 161 | 0x466d8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 162 | 0x466d90 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x80, 8) | inferred |
| 163 | 0x466d90 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xe9, 4) | inferred |
| 164 | 0x466d90 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0xe9, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0xe9, 4) | inferred |
| 165 | 0x466d90 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xe9, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xe9, 4) | inferred |
| 166 | 0x466d90 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xe9, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xe9, 4) | inferred |
| 167 | 0x466d90 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xe9, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xe9, 4) | inferred |
| 168 | 0x466d90 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0xe9, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0xe9, 4) | inferred |
| 169 | 0x466da4 | (ram, 0x321420, 8)((register, 0x4000, 8), (unique, 0x100000ef, 8), (const, 0x0, 1)) |  | (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x100000ef, 8),... | inferred |
| 170 | 0x466da4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xf6, 4) | inferred |
| 171 | 0x466da4 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0xf6, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0xf6, 4) | inferred |
| 172 | 0x466da4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xf6, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xf6, 4) | inferred |
| 173 | 0x466da4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xf6, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xf6, 4) | inferred |
| 174 | 0x466da4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xf6, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xf6, 4) | inferred |
| 175 | 0x466da4 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0xf6, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0xf6, 4) | inferred |
| 176 | 0x466da4 | (unique, 0x100000ef, 8) = copy((const, 0x83b296, 8)) | (unique, 0x100000ef, 8) | (const, 0x83b296, 8) | inferred |
| 177 | 0x466da8 | (register, 0x108, 1) = int_equal((unique, 0x1000035f, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x1000035f, 4), (const, 0x4, 4) | inferred |
| 178 | 0x466dac | if ((register, 0x108, 1)) goto (ram, 0x466dbc, 1) |  | (ram, 0x466dbc, 1), (register, 0x108, 1) | inferred |
| 179 | 0x466db4 | (unique, 0x23700, 8) = copy((const, 0x83b29e, 8)) | (unique, 0x23700, 8) | (const, 0x83b29e, 8) | inferred |
| 180 | 0x466db8 | branch((ram, 0x466dc4, 1)) |  | (ram, 0x466dc4, 1) | inferred |
| 181 | 0x466dc0 | (unique, 0x23700, 8) = copy((const, 0x83b2a6, 8)) | (unique, 0x23700, 8) | (const, 0x83b2a6, 8) | inferred |
| 182 | 0x466dc4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 183 | 0x466de0 | *((unique, 0x100002df, 8)) = (unique, 0x100003bf, 8) |  | (const, 0x1b1, 4), (unique, 0x100002df, 8), (unique, 0x100003bf, 8) | exact |
| 184 | 0x466de0 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x11d, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x11d, 4) | inferred |
| 185 | 0x466de0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x11d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x11d, 4) | inferred |
| 186 | 0x466de0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x11d, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x11d, 4) | inferred |
| 187 | 0x466de0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x11d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x11d, 4) | inferred |
| 188 | 0x466de0 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x11d, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x11d, 4) | inferred |
| 189 | 0x466de0 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0x926a58, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0x926a58, 8) | inferred |
| 190 | 0x466de0 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x466de0 | (unique, 0x10000277, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 192 | 0x466de0 | (unique, 0x100002df, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 193 | 0x466de0 | (unique, 0x100003bf, 8) = cast((unique, 0x10000117, 8)) | (unique, 0x100003bf, 8) | (unique, 0x10000117, 8) | inferred |
| 194 | 0x466de4 | *((unique, 0x100002e7, 8)) = (unique, 0x100003c7, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e7, 8), (unique, 0x100003c7, 8) | exact |
| 195 | 0x466de4 | *((unique, 0x74100, 8)) = (unique, 0x100003cf, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003cf, 8) | exact |
| 196 | 0x466de4 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x121, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x121, 4) | inferred |
| 197 | 0x466de4 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x123, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x123, 4) | inferred |
| 198 | 0x466de4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x121, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x121, 4) | inferred |
| 199 | 0x466de4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x123, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x123, 4) | inferred |
| 200 | 0x466de4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x121, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x121, 4) | inferred |
| 201 | 0x466de4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x123, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x123, 4) | inferred |
| 202 | 0x466de4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x121, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x121, 4) | inferred |
| 203 | 0x466de4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x123, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x123, 4) | inferred |
| 204 | 0x466de4 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x121, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x121, 4) | inferred |
| 205 | 0x466de4 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x123, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x123, 4) | inferred |
| 206 | 0x466de4 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0x466ed0, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0x466ed0, 8) | inferred |
| 207 | 0x466de4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 208 | 0x466de4 | (unique, 0x1000018f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 209 | 0x466de4 | (unique, 0x10000197, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 210 | 0x466de4 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 211 | 0x466de4 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 212 | 0x466de4 | (unique, 0x10000287, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 213 | 0x466de4 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 214 | 0x466de4 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000287, 8), (const, 0x8, 8) | inferred |
| 215 | 0x466de4 | (unique, 0x100003c7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003c7, 8) | (register, 0x4040, 8) | inferred |
| 216 | 0x466de4 | (unique, 0x100003cf, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x100003cf, 8) | (unique, 0x100000c7, 8) | inferred |
| 217 | 0x466de8 | *((unique, 0x100003d7, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d7, 8), (register, 0x4000, 8) | exact |
| 218 | 0x466de8 | *((unique, 0x74100, 8)) = (unique, 0x100003df, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100003df, 8) | exact |
| 219 | 0x466de8 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x127, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x127, 4) | inferred |
| 220 | 0x466de8 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x129, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x129, 4) | inferred |
| 221 | 0x466de8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x127, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x127, 4) | inferred |
| 222 | 0x466de8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x129, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x129, 4) | inferred |
| 223 | 0x466de8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x127, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x127, 4) | inferred |
| 224 | 0x466de8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x129, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x129, 4) | inferred |
| 225 | 0x466de8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x127, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x127, 4) | inferred |
| 226 | 0x466de8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x129, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x129, 4) | inferred |
| 227 | 0x466de8 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x127, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x127, 4) | inferred |
| 228 | 0x466de8 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x129, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x129, 4) | inferred |
| 229 | 0x466de8 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0x466f00, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0x466f00, 8) | inferred |
| 230 | 0x466de8 | (unique, 0x100001af, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 231 | 0x466de8 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 232 | 0x466de8 | (unique, 0x100001c7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 233 | 0x466de8 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 234 | 0x466de8 | (unique, 0x10000297, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 235 | 0x466de8 | (unique, 0x74100, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (unique, 0x100001cf, 8), (const, 0x18, 8) | inferred |
| 236 | 0x466de8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000297, 8), (const, 0x10, 8) | inferred |
| 237 | 0x466de8 | (unique, 0x100003d7, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100003d7, 8) | (unique, 0xef00, 8) | inferred |
| 238 | 0x466de8 | (unique, 0x100003df, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0x100003df, 8) | (unique, 0x100000cf, 8) | inferred |
| 239 | 0x466dec | (ram, 0x32ef00, 8)() |  | (ram, 0x32ef00, 8) | inferred |
| 240 | 0x466dec | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x12b, 4) | inferred |
| 241 | 0x466dec | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x12b, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x12b, 4) | inferred |
| 242 | 0x466dec | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x12b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x12b, 4) | inferred |
| 243 | 0x466dec | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x12b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x12b, 4) | inferred |
| 244 | 0x466dec | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x12b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x12b, 4) | inferred |
| 245 | 0x466dec | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x12b, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x12b, 4) | inferred |
| 246 | 0x466df4 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 247 | 0x466df4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x12e, 4) | inferred |
| 248 | 0x466df4 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x12e, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x12e, 4) | inferred |
| 249 | 0x466df4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x12e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x12e, 4) | inferred |
| 250 | 0x466df4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x12e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x12e, 4) | inferred |
| 251 | 0x466df4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x12e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x12e, 4) | inferred |
| 252 | 0x466df4 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x12e, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x12e, 4) | inferred |
| 253 | 0x466e20 | *((unique, 0xef00, 8)) = (unique, 0x100000f7, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000f7, 8) | exact |
| 254 | 0x466e20 | *((unique, 0x100001ef, 8)) = (unique, 0x100003e7, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (unique, 0x100003e7, 8) | exact |
| 255 | 0x466e20 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x14a, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x14a, 4) | inferred |
| 256 | 0x466e20 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x14c, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x14c, 4) | inferred |
| 257 | 0x466e20 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x14a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x14a, 4) | inferred |
| 258 | 0x466e20 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x14c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x14c, 4) | inferred |
| 259 | 0x466e20 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x14a, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x14a, 4) | inferred |
| 260 | 0x466e20 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x14c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x14c, 4) | inferred |
| 261 | 0x466e20 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x14a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x14a, 4) | inferred |
| 262 | 0x466e20 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x14c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x14c, 4) | inferred |
| 263 | 0x466e20 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x14a, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x14a, 4) | inferred |
| 264 | 0x466e20 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x14c, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x14c, 4) | inferred |
| 265 | 0x466e20 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0x467660, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0x467660, 8) | inferred |
| 266 | 0x466e20 | (unique, 0x100000f7, 8) = copy((const, 0x83b2cd, 8)) | (unique, 0x100000f7, 8) | (const, 0x83b2cd, 8) | inferred |
| 267 | 0x466e20 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 268 | 0x466e20 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 269 | 0x466e20 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 270 | 0x466e20 | (unique, 0x100003e7, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x100003e7, 8) | (unique, 0x100000d7, 8) | inferred |
| 271 | 0x466e24 | *((unique, 0x100001f7, 8)) = (unique, 0x100003ef, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f7, 8), (unique, 0x100003ef, 8) | exact |
| 272 | 0x466e24 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x14e, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x14e, 4) | inferred |
| 273 | 0x466e24 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x14e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x14e, 4) | inferred |
| 274 | 0x466e24 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x14e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x14e, 4) | inferred |
| 275 | 0x466e24 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x14e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x14e, 4) | inferred |
| 276 | 0x466e24 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x14e, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x14e, 4) | inferred |
| 277 | 0x466e24 | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 278 | 0x466e24 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x466e24 | (unique, 0x100003ef, 8) = cast((unique, 0x10000107, 8)) | (unique, 0x100003ef, 8) | (unique, 0x10000107, 8) | inferred |
| 280 | 0x466e28 | *((unique, 0x100003f7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f7, 8), (const, 0x0, 4) | exact |
| 281 | 0x466e28 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x151, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x151, 4) | inferred |
| 282 | 0x466e28 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x151, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x151, 4) | inferred |
| 283 | 0x466e28 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x151, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x151, 4) | inferred |
| 284 | 0x466e28 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x151, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x151, 4) | inferred |
| 285 | 0x466e28 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x151, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x151, 4) | inferred |
| 286 | 0x466e28 | (unique, 0x100001ff, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 287 | 0x466e28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ff, 8), (const, 0x8, 8) | inferred |
| 288 | 0x466e28 | (unique, 0x100003f7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003f7, 8) | (unique, 0xc000, 8) | inferred |
| 289 | 0x466e2c | (ram, 0x32c750, 8)((unique, 0x100003ff, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100003ff, 8), (register, 0x4000, 8) | inferred |
| 290 | 0x466e2c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x153, 4) | inferred |
| 291 | 0x466e2c | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x153, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x153, 4) | inferred |
| 292 | 0x466e2c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x153, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x153, 4) | inferred |
| 293 | 0x466e2c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x153, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x153, 4) | inferred |
| 294 | 0x466e2c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x153, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x153, 4) | inferred |
| 295 | 0x466e2c | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x153, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x153, 4) | inferred |
| 296 | 0x466e2c | (unique, 0x100003ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003ff, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 297 | 0x466e34 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 298 | 0x466e34 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x156, 4) | inferred |
| 299 | 0x466e34 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x156, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x156, 4) | inferred |
| 300 | 0x466e34 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x156, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x156, 4) | inferred |
| 301 | 0x466e34 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x156, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x156, 4) | inferred |
| 302 | 0x466e34 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x156, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x156, 4) | inferred |
| 303 | 0x466e34 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x156, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x156, 4) | inferred |
| 304 | 0x466e54 | *((unique, 0x1000020f, 8)) = (unique, 0x10000407, 8) |  | (const, 0x1b1, 4), (unique, 0x1000020f, 8), (unique, 0x10000407, 8) | exact |
| 305 | 0x466e54 | *((unique, 0x74100, 8)) = (unique, 0x100000ff, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000ff, 8) | exact |
| 306 | 0x466e54 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x168, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x168, 4) | inferred |
| 307 | 0x466e54 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x16a, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x16a, 4) | inferred |
| 308 | 0x466e54 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x168, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x168, 4) | inferred |
| 309 | 0x466e54 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x16a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x16a, 4) | inferred |
| 310 | 0x466e54 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x168, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x168, 4) | inferred |
| 311 | 0x466e54 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x16a, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x16a, 4) | inferred |
| 312 | 0x466e54 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x168, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x168, 4) | inferred |
| 313 | 0x466e54 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x16a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x16a, 4) | inferred |
| 314 | 0x466e54 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x168, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x168, 4) | inferred |
| 315 | 0x466e54 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x16a, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x16a, 4) | inferred |
| 316 | 0x466e54 | (unique, 0x100000ff, 8) = copy((const, 0x83b2d4, 8)) | (unique, 0x100000ff, 8) | (const, 0x83b2d4, 8) | inferred |
| 317 | 0x466e54 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 318 | 0x466e54 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x466e54 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 320 | 0x466e54 | (unique, 0x10000407, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0x10000407, 8) | (unique, 0x1000010f, 8) | inferred |
| 321 | 0x466e58 | *((unique, 0x10000227, 8)) = (unique, 0x1000040f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000227, 8), (unique, 0x1000040f, 8) | exact |
| 322 | 0x466e58 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x16c, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x16c, 4) | inferred |
| 323 | 0x466e58 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x16c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x16c, 4) | inferred |
| 324 | 0x466e58 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x16c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x16c, 4) | inferred |
| 325 | 0x466e58 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x16c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x16c, 4) | inferred |
| 326 | 0x466e58 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x16c, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x16c, 4) | inferred |
| 327 | 0x466e58 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0x4676dc, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0x4676dc, 8) | inferred |
| 328 | 0x466e58 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 329 | 0x466e58 | (unique, 0x10000227, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 330 | 0x466e58 | (unique, 0x1000040f, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x1000040f, 8) | (unique, 0x100000df, 8) | inferred |
| 331 | 0x466e5c | *((unique, 0x10000417, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000417, 8), (const, 0x0, 4) | exact |
| 332 | 0x466e5c | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x16f, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x16f, 4) | inferred |
| 333 | 0x466e5c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x16f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x16f, 4) | inferred |
| 334 | 0x466e5c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x16f, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x16f, 4) | inferred |
| 335 | 0x466e5c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x16f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x16f, 4) | inferred |
| 336 | 0x466e5c | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x16f, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x16f, 4) | inferred |
| 337 | 0x466e5c | (unique, 0x1000022f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 338 | 0x466e5c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022f, 8), (const, 0x8, 8) | inferred |
| 339 | 0x466e5c | (unique, 0x10000417, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000417, 8) | (unique, 0xc000, 8) | inferred |
| 340 | 0x466e60 | (ram, 0x32c750, 8)((unique, 0x1000041f, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x1000041f, 8), (register, 0x4000, 8) | inferred |
| 341 | 0x466e60 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x171, 4) | inferred |
| 342 | 0x466e60 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x171, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x171, 4) | inferred |
| 343 | 0x466e60 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x171, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x171, 4) | inferred |
| 344 | 0x466e60 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x171, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x171, 4) | inferred |
| 345 | 0x466e60 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x171, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x171, 4) | inferred |
| 346 | 0x466e60 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x171, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x171, 4) | inferred |
| 347 | 0x466e60 | (unique, 0x1000041f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000041f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 348 | 0x466e70 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 349 | 0x466e70 | if ((unique, 0x31500, 1)) goto (ram, 0x466e90, 1) |  | (ram, 0x466e90, 1), (unique, 0x31500, 1) | inferred |
| 350 | 0x466e74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002ff, 8) | exact |
| 351 | 0x466e74 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x466e74 | (unique, 0x100002af, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 353 | 0x466e74 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 354 | 0x466e7c | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 355 | 0x466e7c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 356 | 0x466e84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x466e84 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 358 | 0x466e88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 359 | 0x466e88 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 360 | 0x466e8c | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 361 | 0x466e8c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x18a, 4) | inferred |
| 362 | 0x466e8c | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x18a, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x18a, 4) | inferred |
| 363 | 0x466e8c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x18a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x18a, 4) | inferred |
| 364 | 0x466e8c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x18a, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x18a, 4) | inferred |
| 365 | 0x466e8c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x18a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x18a, 4) | inferred |
| 366 | 0x466e8c | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x18a, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x18a, 4) | inferred |
| 367 | 0x466e90 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 368 | 0x466e90 | (ram, 0x9be778, 4) = phi((ram, 0x9be778, 4), (ram, 0x9be778, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (ram, 0x9be778, 4) | inferred |
| 369 | 0x466e90 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 370 | 0x466e90 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 371 | 0x466e90 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 372 | 0x466e90 | (ram, 0x9be85c, 1) = phi((ram, 0x9be85c, 1), (ram, 0x9be85c, 1)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (ram, 0x9be85c, 1) | inferred |
| 373 | 0x466e94 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 374 | 0x466e94 | if ((unique, 0x31600, 1)) goto (ram, 0x466ea4, 1) |  | (ram, 0x466ea4, 1), (unique, 0x31600, 1) | inferred |
| 375 | 0x466e94 | (unique, 0x10000373, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8) | inferred |
| 376 | 0x466ea0 | (ram, 0x31c250, 8)((unique, 0x1000011f, 8)) |  | (ram, 0x31c250, 8), (unique, 0x1000011f, 8) | inferred |
| 377 | 0x466ea0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x193, 4) | inferred |
| 378 | 0x466ea0 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x193, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x193, 4) | inferred |
| 379 | 0x466ea0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x193, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x193, 4) | inferred |
| 380 | 0x466ea0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x193, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x193, 4) | inferred |
| 381 | 0x466ea0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x193, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x193, 4) | inferred |
| 382 | 0x466ea0 | (ram, 0x9be85c, 1) = indirect((ram, 0x9be85c, 1), (const, 0x193, 4)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (const, 0x193, 4) | inferred |
| 383 | 0x466ea0 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 384 | 0x466ea0 | (unique, 0x1000037b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8) | inferred |
| 385 | 0x466ea8 | (ram, 0x9be778, 4) = phi((ram, 0x9be778, 4), (ram, 0x9be778, 4), (ram, 0x9be778, 4), (ram, 0x9be778, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (ram, 0x9be778, 4), (ram, 0x9be778, 4), (ram, 0... | inferred |
| 386 | 0x466ea8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 387 | 0x466ea8 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0... | inferred |
| 388 | 0x466ea8 | (unique, 0x10000383, 8) = phi((unique, 0x10000363, 8), (unique, 0x10000363, 8), (unique, 0x10000373, 8), (unique, 0x1000037b, 8)) | (unique, 0x10000383, 8) | (unique, 0x10000363, 8), (unique, 0x10000363, 8), (unique, 0x100003... | inferred |
| 389 | 0x466ea8 | (ram, 0x9be85c, 1) = phi((ram, 0x9be85c, 1), (ram, 0x9be85c, 1), (ram, 0x9be85c, 1), (ram, 0x9be85c, 1)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1), (ram, 0x9be85c, 1), (ram, 0x9be85c, 1), (ram, 0... | inferred |
| 390 | 0x466ea8 | (ram, 0x9be7b0, 8) = copy((unique, 0x10000427, 8)) | (ram, 0x9be7b0, 8) | (unique, 0x10000427, 8) | inferred |
| 391 | 0x466ea8 | (unique, 0x10000427, 8) = cast((unique, 0x10000383, 8)) | (unique, 0x10000427, 8) | (unique, 0x10000383, 8) | inferred |
| 392 | 0x466eb8 | return  |  | (const, 0x0, 8) | inferred |
| 393 | 0x466eb8 | (ram, 0x9be778, 4) = copy((ram, 0x9be778, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4) | inferred |
| 394 | 0x466eb8 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 395 | 0x466eb8 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 396 | 0x466eb8 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 397 | 0x466eb8 | (ram, 0x9be85c, 1) = copy((ram, 0x9be85c, 1)) | (ram, 0x9be85c, 1) | (ram, 0x9be85c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x466c30\n0x466d78"]
    BB1["Block 1\n0x466d7c\n0x466d80"]
    BB2["Block 2\n0x466d84\n0x466dac"]
    BB3["Block 3\n0x466dbc\n0x466dc0"]
    BB4["Block 4\n0x466db0\n0x466db8"]
    BB5["Block 5\n0x466dc4\n0x466e70"]
    BB6["Block 6\n0x466e74\n0x466e8c"]
    BB7["Block 7\n0x466e90\n0x466e94"]
    BB8["Block 8\n0x466e98\n0x466ea0"]
    BB9["Block 9\n0x466ea8\n0x466eb8"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x466c30 | 0x466d78 | 0 | 2 |
| 1 | 0x466d7c | 0x466d80 | 1 | 2 |
| 2 | 0x466d84 | 0x466dac | 1 | 2 |
| 3 | 0x466dbc | 0x466dc0 | 1 | 1 |
| 4 | 0x466db0 | 0x466db8 | 1 | 1 |
| 5 | 0x466dc4 | 0x466e70 | 2 | 2 |
| 6 | 0x466e74 | 0x466e8c | 1 | 1 |
| 7 | 0x466e90 | 0x466e94 | 2 | 2 |
| 8 | 0x466e98 | 0x466ea0 | 1 | 1 |
| 9 | 0x466ea8 | 0x466eb8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x466c30\n0x466d7b"]
    BB1["Block 1\n0x466d7c\n0x466d83"]
    BB2["Block 2\n0x466d84\n0x466daf"]
    BB3["Block 3\n0x466db0\n0x466dbb"]
    BB4["Block 4\n0x466dbc\n0x466dc3"]
    BB5["Block 5\n0x466dc4\n0x466e73"]
    BB6["Block 6\n0x466e74\n0x466e8f"]
    BB7["Block 7\n0x466e90\n0x466e97"]
    BB8["Block 8\n0x466e98\n0x466ea3"]
    BB9["Block 9\n0x466ea4\n0x466ea7"]
    BB10["Block 10\n0x466ea8\n0x466ebb"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x466c30 | 0x466d7b | 83 |
| 1 | 0x466d7c | 0x466d83 | 2 |
| 2 | 0x466d84 | 0x466daf | 11 |
| 3 | 0x466db0 | 0x466dbb | 3 |
| 4 | 0x466dbc | 0x466dc3 | 2 |
| 5 | 0x466dc4 | 0x466e73 | 44 |
| 6 | 0x466e74 | 0x466e8f | 7 |
| 7 | 0x466e90 | 0x466e97 | 2 |
| 8 | 0x466e98 | 0x466ea3 | 3 |
| 9 | 0x466ea4 | 0x466ea7 | 1 |
| 10 | 0x466ea8 | 0x466ebb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | DownloadScreen * |
| parameter | stackPos | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a7a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b840, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x100002df, 8) |
| global_write | addr: (unique, 0x100002e7, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100003d7, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32ef00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| global_write | addr: (unique, 0x100001f7, 8) |
| global_write | addr: (unique, 0x100003f7, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x1000020f, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000227, 8) |
| global_write | addr: (unique, 0x10000417, 8) |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    DrawSlider_callee["DrawSlider"]
    Render -->|"call"| DrawSlider_callee
    operator_new_callee["operator.new"]
    Render -->|"call"| operator_new_callee
    CharSelectScreen_callee["CharSelectScreen"]
    Render -->|"call"| CharSelectScreen_callee
    CachePlayerControls_callee["CachePlayerControls"]
    Render -->|"call"| CachePlayerControls_callee
    operator_new_callee["operator.new"]
    Render -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    Render -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    Render -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    Render -->|"call"| AddItem_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    ProcessPending_callee["ProcessPending"]
    Render -->|"call"| ProcessPending_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `CharSelectScreen` | `0x32a7a0` | `0x466c58` | No | Yes | Render |
| `CRGBA` | `CRGBA` | `0x327980` | `0x466c74` | No | Yes | CRGBA |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x466c84` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x466c98` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x466cac` | Yes | No |  |
| `Get` | `CText` | `0x319730` | `0x466cc4` | No | Yes | Get |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x466d04` | No | Yes | DrawTextDirect |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x466d14` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x466d28` | Yes | No |  |
| `DrawSlider` | `MenuScreen` | `0x32b840` | `0x466d68` | No | Yes | DrawSlider |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x466d90` | No | Yes | operator.new |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x466da4` | No | Yes | CharSelectScreen |
| `CachePlayerControls` | `—` | `0x32ef00` | `0x466dec` | No | Yes | CachePlayerControls |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x466df4` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x466e2c` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x466e34` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x466e60` | No | Yes | AddItem |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x466e8c` | Yes | No |  |
| `ProcessPending` | `MobileMenu` | `0x31c250` | `0x466ea0` | No | Yes | ProcessPending |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86eeb8` | — | — | INDIRECTION | No | Yes |
| `0x8a8f88` | — | — | DATA | No | Yes |
| `0x9267f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | DownloadScreen::Render | DownloadScreen | WRITE | Yes | Yes |

## Class Context: `DownloadScreen`

```mermaid
classDiagram
    class DownloadScreen {
        CharSelectScreen super_CharSelectScreen
        int curPercent
        int askedForRetry
        DownloadScreen()
        DownloadScreen()
        virtual ~DownloadScreen()
        virtual Render()
        virtual OnBack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9267c8`
