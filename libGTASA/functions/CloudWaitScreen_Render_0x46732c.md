# Function: `Render`

> **Qualified Name:** `CloudWaitScreen::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46732c` |
| **Signature** | `void Render(CloudWaitScreen * this, int stackPos)` |
| **Return Type** | `void` |
| **Namespace** | `CloudWaitScreen` |
| **Class** | `CloudWaitScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x46732c` .. `0x467537` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2181
DWARF DIE: 2df01c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CloudWaitScreen * this, int stackPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46732c
 * Qualified namespace: CloudWaitScreen
 * Class / struct (namespace): CloudWaitScreen
 * Signature: void Render(CloudWaitScreen * this, int stackPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x32a7a0 | CharSelectScreen
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: DrawTextDirect @ 0x32be50 | MenuScreen
 * CALLEE: GetCloudUploadResult @ 0x324aa0 | <EXTERNAL>
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: RemoveTopScreen @ 0x320e90 | MobileMenu
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ProcessPending @ 0x31c250 | MobileMenu
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: CharSelectScreen * | CharSelectScreen
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: GxtChar * | GxtChar
 * TYPE: int | int
 * TYPE: CloudWaitScreen * | CloudWaitScreen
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
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: double | double
 */

/* WARNING: Type propagation algorithm not settling */
/* MobileMenu.cpp:2181
   DWARF DIE: 2df01c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CloudWaitScreen * this, int stackPos) */

void __thiscall CloudWaitScreen::Render(CloudWaitScreen *this,int stackPos)

{
  int iVar1;
  GxtChar *text;
  CharSelectScreen *this_00;
  MenuSelection *toAdd;
  char *pcVar2;
  float extraout_s0;
  undefined8 extraout_d0;
  double dVar3;
  double dVar4;
  undefined4 uVar5;
  CVector2D position;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_28;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_24;
  CVector2D CVar6;
  
                    /* Unresolved local var: longlong cs_ret@[???] */
                    /* Begin: inline void Render(ConfirmationScreen * this, int stackPos) */
  CharSelectScreen::Render((CharSelectScreen *)this,stackPos);
  pcVar2 = (this->super_ConfirmationScreen).subtitle;
  CRGBA::CRGBA((CRGBA *)&local_28.field_0,0xf0,0xf0,0xf0,0xff);
  (*(this->super_ConfirmationScreen).super_CharSelectScreen.super_SelectScreen.super_MenuScreen.
    _vptr_MenuScreen[0xc])(this);
  (*(this->super_ConfirmationScreen).super_CharSelectScreen.super_SelectScreen.super_MenuScreen.
    _vptr_MenuScreen[0xc])(this);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
  text = CText::Get(&TheText,pcVar2);
  local_24 = local_28;
  CVar6.y = 18.0;
  CVar6.x = 630.0 - extraout_s0;
  position.x = (float)extraout_d0;
  position.y = 70.0;
  uVar5 = 0;
  CVar6 = MenuScreen::DrawTextDirect
                    ((MenuScreen *)this,text,TA_Left,1,
                     (CRGBA)((int)&stack0xfffffffffffffff0 + -0x14),true,position,CVar6,true,
                     (int *)0x0);
  iVar1 = GetCloudUploadResult((ulong)CVar6 & 0xffffffff,CONCAT44(uVar5,CVar6.y));
  if ((iVar1 != 0) ||
     (dVar3 = this->lastTime, dVar4 = OS_TimeAccurate(),
     this_00 = (CharSelectScreen *)gMobileMenu.pendingScreen, dVar3 + 20.0 < dVar4)) {
                    /* Begin: inline void PopScreen(bool immediate)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
    if (1 < gMobileMenu.screenStack.numEntries) {
      (*gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 2]->_vptr_MenuScreen[5]
      )(gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 2],
        gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 1]);
    }
    MobileMenu::RemoveTopScreen(&gMobileMenu,false,false);
    this_00 = operator_new(0x78);
                    /* Begin: inline void OkScreen(OkScreen * this, char * tag, char * withSubtitle,
                       _func_void_void_ptr * withOkFunc, void * withData)
                       Begin: inline void ConfirmationScreen(ConfirmationScreen * this, char * tag,
                       char * withSubtitle, bool showBack) */
    CharSelectScreen::CharSelectScreen(this_00,"FET_SG",true);
    if (iVar1 == 1) {
      pcVar2 = "FES_SSC";
    }
    else {
                    /* Begin: inline void OkScreen(OkScreen * this, char * tag, char * withSubtitle,
                       _func_void_void_ptr * withOkFunc, void * withData)
                       Begin: inline void ConfirmationScreen(ConfirmationScreen * this, char * tag,
                       char * withSubtitle, bool showBack) */
      pcVar2 = "FES_SVF";
    }
    (this_00->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
         (_func_int **)&PTR__SelectScreen_00926b10;
    this_00[1].super_SelectScreen.super_MenuScreen._vptr_MenuScreen = (_func_int **)pcVar2;
    this_00[1].super_SelectScreen.super_MenuScreen.arrowTex = (RwTexture *)SaveDone;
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
                    /* Begin: inline void PushScreen(MenuScreen * toPush, bool immediate) */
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
| 0 | `0x46733c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x467344` | **CALL** | `` | `(ram, 0x32a7a0, 8), (unique, 0x10000334, 8), (register, 0x4008, 4)` | Direct function call |
| 2 | `0x467344` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x467344` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x467344` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x467344` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x467344` | **CAST** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x467348` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x467348` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x467348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011a, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x46734c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x467360` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000344, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 12 | `0x467360` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x467360` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x467360` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x467360` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x467360` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x467360` | **CAST** | `(unique, 0x10000344, 8)` | `(unique, 0x1000033c, 8)` | Type cast without changing bit representation |
| 18 | `0x467364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000294, 8)` | Load value from memory address |
| 19 | `0x467364` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x467364` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x467364` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x467364` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x467364` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x46736c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x46736c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x467370` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x467370` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x467370` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x467370` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x467370` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x467370` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x467374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8)` | Load value from memory address |
| 33 | `0x467374` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x467374` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x467374` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x467374` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x467374` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x467380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x467380` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x467384` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x467384` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x467384` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x467384` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x467384` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x467384` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x46739c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x441d8000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 47 | `0x4673a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000010a, 8), (register, 0x40a0, 8)` | Direct function call |
| 48 | `0x4673a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4673a0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4673a0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4673a0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4673a0` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4673b4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 54 | `0x4673c0` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x10000098, 4), (const, 0xffffffec, 4)` | Integer addition |
| 55 | `0x4673e0` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x32be50, 8), (unique, 0x1000034c, 8), (register, 0x4000, 8), (...` | Direct function call |
| 56 | `0x4673e0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 57 | `0x4673e0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x4673e0` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 59 | `0x4673e0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x4673e0` | **INT_AND** | `(register, 0x5000, 8)` | `(unique, 0x10000358, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 61 | `0x4673e0` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 62 | `0x4673e0` | **SUBPIECE** | `(unique, 0x10000098, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x4673e0` | **COPY** | `(register, 0x5024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x4673e0` | **INDIRECT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4673e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4673e0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4673e0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4673e0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4673e0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x41900000, 4)` | Direct copy/assignment of a value |
| 70 | `0x4673e0` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 71 | `0x4673e0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 72 | `0x4673e0` | **CAST** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x4673e0` | **CAST** | `(unique, 0x10000354, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 74 | `0x4673e0` | **CAST** | `(unique, 0x10000358, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| 75 | `0x4673e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324aa0, 8), (register, 0x5000, 8), (register, 0x5020, 8)` | Direct function call |
| 76 | `0x4673e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4673e4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4673e4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4673e4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4673ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x4673ec` | **CBRANCH** | `` | `(ram, 0x467408, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4673f0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x4673f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4673f8` | **FLOAT_ADD** | `(register, 0x5100, 8)` | `(register, 0x5000, 8), (const, 0x4034000000000000, 8)` | Floating-point addition |
| 85 | `0x4673fc` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 86 | `0x4673fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4673fc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4673fc` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4673fc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x467400` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 91 | `0x467404` | **CBRANCH** | `` | `(ram, 0x467524, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 92 | `0x467404` | **COPY** | `(unique, 0x10000314, 8)` | `(unique, 0x10000360, 8)` | Direct copy/assignment of a value |
| 93 | `0x467404` | **CAST** | `(unique, 0x10000360, 8)` | `(ram, 0x9be7b0, 8)` | Type cast without changing bit representation |
| 94 | `0x467408` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x467408` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x467408` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x467408` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x467414` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x9be7a4, 4)` | Unsigned integer less-than (<) |
| 99 | `0x467414` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2, 4)` | Integer subtraction |
| 100 | `0x467418` | **CBRANCH** | `` | `(ram, 0x467438, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 101 | `0x467420` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 102 | `0x467420` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x467424` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x467424` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 105 | `0x467424` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x467428` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x467428` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x46742c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 109 | `0x46742c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x467430` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x467430` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x467434` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 113 | `0x467434` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x467434` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x467434` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x467434` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x467438` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x467438` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x467438` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x467438` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x46744c` | **CALL** | `` | `(ram, 0x320e90, 8), (unique, 0x100000fa, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 122 | `0x46744c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x46744c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x46744c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x46744c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x46744c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x467454` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x78, 8)` | Direct function call |
| 128 | `0x467454` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x467454` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x467454` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x467454` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x467468` | **CALL** | `` | `(ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x100000da, 8), (...` | Direct function call |
| 133 | `0x467468` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x467468` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x467468` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x467468` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x467468` | **COPY** | `(unique, 0x100000da, 8)` | `(const, 0x83b2ae, 8)` | Direct copy/assignment of a value |
| 138 | `0x46746c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 139 | `0x467470` | **CBRANCH** | `` | `(ram, 0x467480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x467478` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b2c5, 8)` | Direct copy/assignment of a value |
| 141 | `0x46747c` | **BRANCH** | `` | `(ram, 0x467488, 1)` | Unconditional jump to target address |
| 142 | `0x467484` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83aecf, 8)` | Direct copy/assignment of a value |
| 143 | `0x467488` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4674a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000264, 8), (unique, 0x10000368, 8)` | Store value to memory address |
| 145 | `0x4674a0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4674a0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4674a0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4674a0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0x926b10, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4674a0` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4674a0` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4674a0` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4674a0` | **CAST** | `(unique, 0x10000368, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 153 | `0x4674a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x10000370, 8)` | Store value to memory address |
| 154 | `0x4674a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000378, 8)` | Store value to memory address |
| 155 | `0x4674a4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4674a4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4674a4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4674a4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4674a4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4674a4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4674a4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0x467610, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4674a4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x4674a4` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4674a4` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x4674a4` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4674a4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4674a4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000019a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4674a4` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4674a4` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4674a4` | **CAST** | `(unique, 0x10000370, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 171 | `0x4674a4` | **CAST** | `(unique, 0x10000378, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 172 | `0x4674a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x0, 4)` | Store value to memory address |
| 173 | `0x4674a8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4674a8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4674a8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4674a8` | **PTRADD** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x4674a8` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4674a8` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4674a8` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4674a8` | **PTRADD** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x4674a8` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4674a8` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4674a8` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4674a8` | **PTRADD** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x4674a8` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4674a8` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4674a8` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4674a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x0, 1)` | Store value to memory address |
| 189 | `0x4674a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0x0, 3)` | Store value to memory address |
| 190 | `0x4674a8` | **CAST** | `(unique, 0x10000380, 8)` | `(unique, 0x1000030c, 8)` | Type cast without changing bit representation |
| 191 | `0x4674ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 192 | `0x4674ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4674ac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4674ac` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4674ac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4674d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000e2, 8)` | Store value to memory address |
| 197 | `0x4674d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8), (unique, 0x10000388, 8)` | Store value to memory address |
| 198 | `0x4674d8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4674d8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4674d8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4674d8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4674d8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4674d8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4674d8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0x4679a0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4674d8` | **COPY** | `(unique, 0x100000e2, 8)` | `(const, 0x83b2dc, 8)` | Direct copy/assignment of a value |
| 206 | `0x4674d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4674d8` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x4674d8` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4674d8` | **CAST** | `(unique, 0x10000388, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 210 | `0x4674dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (unique, 0x10000390, 8)` | Store value to memory address |
| 211 | `0x4674dc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4674dc` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4674dc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4674dc` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4674dc` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4674dc` | **CAST** | `(unique, 0x10000390, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 217 | `0x4674e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x0, 4)` | Store value to memory address |
| 218 | `0x4674e0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4674e0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4674e0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4674e0` | **PTRADD** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x4674e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000202, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4674e0` | **CAST** | `(unique, 0x10000398, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 224 | `0x4674e4` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100003a0, 8), (register, 0x4000, 8)` | Direct function call |
| 225 | `0x4674e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4674e4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4674e4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4674e4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4674e4` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x4674ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 231 | `0x4674ec` | **CBRANCH** | `` | `(ram, 0x46750c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 232 | `0x4674f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000274, 8)` | Load value from memory address |
| 233 | `0x4674f0` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4674f0` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4674f0` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4674f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 237 | `0x4674f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 238 | `0x467500` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x467500` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x467504` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 241 | `0x467504` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x467508` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 243 | `0x467508` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x467508` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x467508` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x467508` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x46750c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x46750c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x46750c` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x46750c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x467510` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 252 | `0x467510` | **CBRANCH** | `` | `(ram, 0x467520, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 253 | `0x467510` | **COPY** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 254 | `0x46751c` | **CALL** | `` | `(ram, 0x31c250, 8), (unique, 0x10000102, 8)` | Direct function call |
| 255 | `0x46751c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x46751c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x46751c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x46751c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x46751c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x46751c` | **COPY** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 261 | `0x467524` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x467524` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x467524` | **MULTIEQUAL** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000314, 8), (unique, 0x1000031c, 8), (unique, 0x10000324...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x467524` | **COPY** | `(ram, 0x9be7b0, 8)` | `(unique, 0x100003a8, 8)` | Direct copy/assignment of a value |
| 265 | `0x467524` | **CAST** | `(unique, 0x100003a8, 8)` | `(unique, 0x1000032c, 8)` | Type cast without changing bit representation |
| 266 | `0x467534` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 267 | `0x467534` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 268 | `0x467534` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 269 | `0x467534` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toAdd | (register, 0x4000, 8) | ? | — | 271 | 1847 | 1576 |
| this_00 | (unique, 0x10000314, 8) | ? | — | 1804 | 1888 | 84 |
| this_00 | (unique, 0x1000031c, 8) | ? | — | 1804 | 1889 | 85 |
| this_00 | (unique, 0x10000324, 8) | ? | — | 1804 | 1890 | 86 |
| this_00 | (unique, 0x1000032c, 8) | ? | — | 1804 | 1907 | 103 |
| this_00 | (register, 0x4000, 8) | ? | — | 211 | 1906 | 1695 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 81 | 1492 | 1411 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 240 | 896 | 656 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 373 | 896 | 523 |
| pcVar2 | (register, 0x4040, 8) | ? | — | 896 | 1900 | 1004 |
| pcVar2 | (register, 0x40a0, 8) | ? | — | 29 | 87 | 58 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1585 | 1585 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1585 | 1586 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1586 | 1587 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1587 | 1588 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1588 | 1589 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 100 | 1589 | 1489 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 100 | 1611 | 1511 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1611 | 1612 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1612 | 1626 | 14 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1613 | 1626 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1614 | 1626 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1614 | 1625 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1615 | 1625 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1615 | 1616 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1616 | 1617 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1617 | 1618 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1618 | 1619 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1619 | 1624 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1620 | 1624 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1621 | 1624 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1621 | 1621 | 0 |
| text | (register, 0x4000, 8) | ? | — | 87 | 122 | 35 |
| iVar1 | (register, 0x4000, 4) | ? | — | 124 | 229 | 105 |
| this | (register, 0x4000, 8) | ? | — | 58 | 1895 | 1837 |
| stackPos | (register, 0x4008, 4) | ? | — | 27 | 27 | 0 |
| CVar6 | (VARIABLE, 0x10, 8) | ? | — | 122 | 414 | 292 |
| CVar6 | (VARIABLE, 0x0, 8) | ? | — | 122 | 1897 | 1775 |
| uVar5 | (register, 0x5024, 4) | ? | — | 1070 | 1504 | 434 |
| uVar5 | (register, 0x5024, 4) | ? | — | 1503 | 1504 | 1 |
| extraout_d0 | (register, 0x5000, 8) | ? | — | 975 | 982 | 7 |
| position | (VARIABLE, 0x0, 8) | ? | — | 122 | 419 | 297 |
| dVar4 | (register, 0x5000, 8) | ? | — | 142 | 1510 | 1368 |
| dVar3 | (register, 0x5000, 8) | ? | — | 129 | 137 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CloudWaitScreen * | 1 |
| stackPos | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x1000032c, 8) | 0x467524 | CAST@0x467524 |
| pcVar2 | (register, 0x4040, 8) | 0x467488 | CAST@0x4674a4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x467408 | INDIRECT@0x467434, MULTIEQUAL@0x467438 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x467438 | INDIRECT@0x46744c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x46750c | INDIRECT@0x46751c |

### SSA Def-Use Graph

Nodes: 44 | Edges: 111

## Decompiler AST

Nodes: 553 | Edges: 552

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46732c | — |
| block_1 | BlockNode | B1 | 0x4673f0 | — |
| block_2 | BlockNode | B2 | 0x467408 | — |
| block_3 | BlockNode | B3 | 0x46741c | — |
| block_4 | BlockNode | B4 | 0x467438 | — |
| block_5 | BlockNode | B5 | 0x467480 | — |
| block_6 | BlockNode | B6 | 0x467474 | — |
| block_7 | BlockNode | B7 | 0x467488 | — |
| block_8 | BlockNode | B8 | 0x4674f0 | — |
| block_9 | BlockNode | B9 | 0x46750c | — |
| block_10 | BlockNode | B10 | 0x467514 | — |
| block_11 | BlockNode | B11 | 0x467524 | — |
| stmt_0 | StmtNode | assignment | 0x46733c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x467344 | 1 |
| expr_3 | ExprNode | None (ram, 0x32a7a0, 8), (unique, 0x10000334, 8), (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x467344 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x467344 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x467344 | 4 |
| expr_9 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x467344 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x467344 | 6 |
| expr_13 | ExprNode | (unique, 0x10000334, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x467348 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x467348 | 8 |
| expr_17 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x467348 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011a, 8), (const, 0x60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x46734c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x467360 | 11 |
| expr_23 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000344, 8), (const, 0xf0, 1), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x467360 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x467360 | 13 |
| expr_27 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x467360 | 14 |
| expr_29 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x467360 | 15 |
| expr_31 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x467360 | 16 |
| expr_33 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x467360 | 17 |
| expr_35 | ExprNode | (unique, 0x10000344, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_36 | StmtNode | load | 0x467364 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000294, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x467364 | 19 |
| expr_39 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x467364 | 20 |
| expr_41 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x467364 | 21 |
| expr_43 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x467364 | 22 |
| expr_45 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x467364 | 23 |
| expr_47 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x46736c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x46736c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x467370 | 26 |
| expr_53 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x467370 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8), (const, 0x3a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x467370 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x467370 | 29 |
| expr_59 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x467370 | 30 |
| expr_61 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x3a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x467370 | 31 |
| expr_63 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x3a, 4) | — | — |
| stmt_64 | StmtNode | load | 0x467374 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000029c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x467374 | 33 |
| expr_67 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x467374 | 34 |
| expr_69 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x467374 | 35 |
| expr_71 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x467374 | 36 |
| expr_73 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x467374 | 37 |
| expr_75 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x467380 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x467380 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x467384 | 40 |
| expr_81 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x467384 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x45, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x467384 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x45, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x467384 | 43 |
| expr_87 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x45, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x467384 | 44 |
| expr_89 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x45, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x467384 | 45 |
| expr_91 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x45, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x46739c | 46 |
| expr_93 | ExprNode | (register, 0x5120, 4) (const, 0x441d8000, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | call | 0x4673a0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000010a, 8), (register,... | — | — |
| stmt_96 | StmtNode | assignment | 0x4673a0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x57, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4673a0 | 49 |
| expr_99 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x57, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4673a0 | 50 |
| expr_101 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x57, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4673a0 | 51 |
| expr_103 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x57, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4673a0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4673b4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4673c0 | 54 |
| expr_109 | ExprNode | (register, 0x4020, 4) (unique, 0x10000098, 4), (const, 0xffffffec, 4) | — | — |
| stmt_110 | StmtNode | call | 0x4673e0 | 55 |
| expr_111 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x32be50, 8), (unique, 0x1000034c, 8), (register, 0x... | — | — |
| stmt_112 | StmtNode | assignment | 0x4673e0 | 56 |
| expr_113 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4673e0 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4673e0 | 58 |
| expr_117 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4673e0 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4673e0 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 8) (unique, 0x10000358, 8), (const, 0xffffffff, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4673e0 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4673e0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000098, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4673e0 | 63 |
| expr_127 | ExprNode | (register, 0x5024, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4673e0 | 64 |
| expr_129 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (const, 0x7a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4673e0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x7a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4673e0 | 66 |
| expr_133 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x7a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4673e0 | 67 |
| expr_135 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x7a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4673e0 | 68 |
| expr_137 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x7a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4673e0 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (const, 0x41900000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4673e0 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4673e0 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x428c0000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4673e0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4673e0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000354, 4) (register, 0x4020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4673e0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000358, 8) (VARIABLE, 0x0, 8) | — | — |
| stmt_150 | StmtNode | call | 0x4673e4 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (ram, 0x324aa0, 8), (register, 0x5000, 8), (register, 0... | — | — |
| stmt_152 | StmtNode | assignment | 0x4673e4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x7c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4673e4 | 77 |
| expr_155 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x7c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4673e4 | 78 |
| expr_157 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x7c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4673e4 | 79 |
| expr_159 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x7c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4673ec | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x4673ec | 81 |
| expr_163 | ExprNode | None (ram, 0x467408, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | load | 0x4673f0 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4673f0 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4673f8 | 84 |
| expr_169 | ExprNode | (register, 0x5100, 8) (register, 0x5000, 8), (const, 0x4034000000000000, 8) | — | — |
| stmt_170 | StmtNode | call | 0x4673fc | 85 |
| expr_171 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4673fc | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x8e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4673fc | 87 |
| expr_175 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x8e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4673fc | 88 |
| expr_177 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x8e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4673fc | 89 |
| expr_179 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x8e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x467400 | 90 |
| expr_181 | ExprNode | (register, 0x100, 1) (register, 0x5100, 8), (register, 0x5000, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x467404 | 91 |
| expr_183 | ExprNode | None (ram, 0x467524, 1), (register, 0x100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x467404 | 92 |
| expr_185 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000360, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x467404 | 93 |
| expr_187 | ExprNode | (unique, 0x10000360, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x467408 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x467408 | 95 |
| expr_191 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x467408 | 96 |
| expr_193 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x467408 | 97 |
| expr_195 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x467414 | 98 |
| expr_197 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x467414 | 99 |
| expr_199 | ExprNode | (unique, 0x7a800, 4) (ram, 0x9be7a4, 4), (const, 0x2, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x467418 | 100 |
| expr_201 | ExprNode | None (ram, 0x467438, 1), (register, 0x105, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x467420 | 101 |
| expr_203 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x467420 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x467424 | 103 |
| expr_207 | ExprNode | (unique, 0xab00, 8) (unique, 0x7a800, 4) | — | — |
| stmt_208 | StmtNode | load | 0x467424 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x467424 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | load | 0x467428 | 106 |
| expr_213 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x467428 | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x46742c | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x46742c | 109 |
| expr_219 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x467430 | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x467430 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x467434 | 112 |
| expr_225 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x467434 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x467434 | 114 |
| expr_229 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xc4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x467434 | 115 |
| expr_231 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xc4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x467434 | 116 |
| expr_233 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xc4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x467438 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x467438 | 118 |
| expr_237 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x467438 | 119 |
| expr_239 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x467438 | 120 |
| expr_241 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_242 | StmtNode | call | 0x46744c | 121 |
| expr_243 | ExprNode | None (ram, 0x320e90, 8), (unique, 0x100000fa, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_244 | StmtNode | assignment | 0x46744c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xce, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x46744c | 123 |
| expr_247 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xce, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x46744c | 124 |
| expr_249 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xce, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x46744c | 125 |
| expr_251 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xce, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x46744c | 126 |
| expr_253 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_254 | StmtNode | call | 0x467454 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x78, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x467454 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xd3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x467454 | 129 |
| expr_259 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xd3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x467454 | 130 |
| expr_261 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xd3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x467454 | 131 |
| expr_263 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xd3, 4) | — | — |
| stmt_264 | StmtNode | call | 0x467468 | 132 |
| expr_265 | ExprNode | None (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x100000da, 8), (con... | — | — |
| stmt_266 | StmtNode | assignment | 0x467468 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xdf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x467468 | 134 |
| expr_269 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xdf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x467468 | 135 |
| expr_271 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xdf, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x467468 | 136 |
| expr_273 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xdf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x467468 | 137 |
| expr_275 | ExprNode | (unique, 0x100000da, 8) (const, 0x83b2ae, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x46746c | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x467470 | 139 |
| expr_279 | ExprNode | None (ram, 0x467480, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x467478 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (const, 0x83b2c5, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x46747c | 141 |
| expr_283 | ExprNode | None (ram, 0x467488, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x467484 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (const, 0x83aecf, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x467488 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | store | 0x4674a0 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000264, 8), (unique, 0x10000368, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4674a0 | 145 |
| expr_291 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x104, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4674a0 | 146 |
| expr_293 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x104, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4674a0 | 147 |
| expr_295 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x104, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4674a0 | 148 |
| expr_297 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0x926b10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4674a0 | 149 |
| expr_299 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4674a0 | 150 |
| expr_301 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4674a0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4674a0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000368, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_306 | StmtNode | store | 0x4674a4 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x10000370, 8) | — | — |
| stmt_308 | StmtNode | store | 0x4674a4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000378, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4674a4 | 155 |
| expr_311 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x108, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4674a4 | 156 |
| expr_313 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x10a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4674a4 | 157 |
| expr_315 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x108, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4674a4 | 158 |
| expr_317 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x10a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4674a4 | 159 |
| expr_319 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x108, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4674a4 | 160 |
| expr_321 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x10a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4674a4 | 161 |
| expr_323 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0x467610, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4674a4 | 162 |
| expr_325 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4674a4 | 163 |
| expr_327 | ExprNode | (unique, 0x1000017a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4674a4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4674a4 | 165 |
| expr_331 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4674a4 | 166 |
| expr_333 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4674a4 | 167 |
| expr_335 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000019a, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4674a4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4674a4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4674a4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000370, 8) (register, 0x4040, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4674a4 | 171 |
| expr_343 | ExprNode | (unique, 0x10000378, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_344 | StmtNode | store | 0x4674a8 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4674a8 | 173 |
| expr_347 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x10d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4674a8 | 174 |
| expr_349 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x10d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4674a8 | 175 |
| expr_351 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x10d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4674a8 | 176 |
| expr_353 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4674a8 | 177 |
| expr_355 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4674a8 | 178 |
| expr_357 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4674a8 | 179 |
| expr_359 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (const, 0x10, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4674a8 | 180 |
| expr_361 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4674a8 | 181 |
| expr_363 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002d4, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4674a8 | 182 |
| expr_365 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4674a8 | 183 |
| expr_367 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (const, 0x14, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4674a8 | 184 |
| expr_369 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4674a8 | 185 |
| expr_371 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4674a8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4674a8 | 187 |
| expr_375 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x15, 8) | — | — |
| stmt_376 | StmtNode | store | 0x4674a8 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | store | 0x4674a8 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0x0, 3) | — | — |
| stmt_380 | StmtNode | assignment | 0x4674a8 | 190 |
| expr_381 | ExprNode | (unique, 0x10000380, 8) (unique, 0x1000030c, 8) | — | — |
| stmt_382 | StmtNode | call | 0x4674ac | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4674ac | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x10f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4674ac | 193 |
| expr_387 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x10f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4674ac | 194 |
| expr_389 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x10f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4674ac | 195 |
| expr_391 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x10f, 4) | — | — |
| stmt_392 | StmtNode | store | 0x4674d8 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000e2, 8) | — | — |
| stmt_394 | StmtNode | store | 0x4674d8 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f2, 8), (unique, 0x10000388, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4674d8 | 198 |
| expr_397 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x12b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4674d8 | 199 |
| expr_399 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x12d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4674d8 | 200 |
| expr_401 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x12b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4674d8 | 201 |
| expr_403 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x12d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4674d8 | 202 |
| expr_405 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x12b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4674d8 | 203 |
| expr_407 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x12d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4674d8 | 204 |
| expr_409 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0x4679a0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4674d8 | 205 |
| expr_411 | ExprNode | (unique, 0x100000e2, 8) (const, 0x83b2dc, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4674d8 | 206 |
| expr_413 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4674d8 | 207 |
| expr_415 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4674d8 | 208 |
| expr_417 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4674d8 | 209 |
| expr_419 | ExprNode | (unique, 0x10000388, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_420 | StmtNode | store | 0x4674dc | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (unique, 0x10000390, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4674dc | 211 |
| expr_423 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x12f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4674dc | 212 |
| expr_425 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x12f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4674dc | 213 |
| expr_427 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x12f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4674dc | 214 |
| expr_429 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4674dc | 215 |
| expr_431 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4674dc | 216 |
| expr_433 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_434 | StmtNode | store | 0x4674e0 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4674e0 | 218 |
| expr_437 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x132, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4674e0 | 219 |
| expr_439 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x132, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4674e0 | 220 |
| expr_441 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x132, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4674e0 | 221 |
| expr_443 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4674e0 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000202, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4674e0 | 223 |
| expr_447 | ExprNode | (unique, 0x10000398, 8) (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | call | 0x4674e4 | 224 |
| expr_449 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x100003a0, 8), (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4674e4 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x134, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4674e4 | 226 |
| expr_453 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x134, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4674e4 | 227 |
| expr_455 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x134, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4674e4 | 228 |
| expr_457 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x134, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4674e4 | 229 |
| expr_459 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4674ec | 230 |
| expr_461 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x4674ec | 231 |
| expr_463 | ExprNode | None (ram, 0x46750c, 1), (unique, 0x31500, 1) | — | — |
| stmt_464 | StmtNode | load | 0x4674f0 | 232 |
| expr_465 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000274, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4674f0 | 233 |
| expr_467 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4674f0 | 234 |
| expr_469 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x4674f0 | 235 |
| expr_471 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x4674f8 | 236 |
| expr_473 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4674f8 | 237 |
| expr_475 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_476 | StmtNode | load | 0x467500 | 238 |
| expr_477 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x467500 | 239 |
| expr_479 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_480 | StmtNode | load | 0x467504 | 240 |
| expr_481 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x467504 | 241 |
| expr_483 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_484 | StmtNode | call | 0x467508 | 242 |
| expr_485 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x467508 | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46733c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 1 | 0x467344 | (ram, 0x32a7a0, 8)((unique, 0x10000334, 8), (register, 0x4008, 4)) |  | (ram, 0x32a7a0, 8), (unique, 0x10000334, 8), (register, 0x4008, 4) | inferred |
| 2 | 0x467344 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4) | inferred |
| 3 | 0x467344 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1b, 4) | inferred |
| 4 | 0x467344 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x1b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x1b, 4) | inferred |
| 5 | 0x467344 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1b, 4) | inferred |
| 6 | 0x467344 | (unique, 0x10000334, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x467348 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x467348 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x467348 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011a, 8), (const, 0x60, 8) | inferred |
| 10 | 0x46734c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 11 | 0x467360 | (ram, 0x327980, 8)((unique, 0x10000344, 8), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000344, 8), (const, 0xf0, 1), (con... | inferred |
| 12 | 0x467360 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x32, 4) | inferred |
| 13 | 0x467360 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x32, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x32, 4) | inferred |
| 14 | 0x467360 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x32, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x32, 4) | inferred |
| 15 | 0x467360 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x32, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x32, 4) | inferred |
| 16 | 0x467360 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000033c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 17 | 0x467360 | (unique, 0x10000344, 8) = cast((unique, 0x1000033c, 8)) | (unique, 0x10000344, 8) | (unique, 0x1000033c, 8) | inferred |
| 18 | 0x467364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000294, 8) | exact |
| 19 | 0x467364 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x467364 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x467364 | (unique, 0x10000254, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 22 | 0x467364 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 23 | 0x467364 | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x46736c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x46736c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 26 | 0x467370 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x467370 | (register, 0x5000, 8) = indirect((const, 0x0, 8), (const, 0x3a, 4)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x3a, 4) | inferred |
| 28 | 0x467370 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3a, 4) | inferred |
| 29 | 0x467370 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3a, 4) | inferred |
| 30 | 0x467370 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x3a, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x3a, 4) | inferred |
| 31 | 0x467370 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3a, 4) | inferred |
| 32 | 0x467374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000029c, 8) | exact |
| 33 | 0x467374 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x467374 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 35 | 0x467374 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 36 | 0x467374 | (unique, 0x10000284, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 37 | 0x467374 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 38 | 0x467380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x467380 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 40 | 0x467384 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x467384 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x45, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x45, 4) | inferred |
| 42 | 0x467384 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x45, 4) | inferred |
| 43 | 0x467384 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x45, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x45, 4) | inferred |
| 44 | 0x467384 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x45, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x45, 4) | inferred |
| 45 | 0x467384 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x45, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x45, 4) | inferred |
| 46 | 0x46739c | (register, 0x5120, 4) = float_sub((const, 0x441d8000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (const, 0x441d8000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x4673a0 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000010a, 8), (register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000010a, 8), (register, 0x40a0, 8) | inferred |
| 48 | 0x4673a0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x57, 4) | inferred |
| 49 | 0x4673a0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x57, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x57, 4) | inferred |
| 50 | 0x4673a0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x57, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x57, 4) | inferred |
| 51 | 0x4673a0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x57, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x57, 4) | inferred |
| 52 | 0x4673a0 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 53 | 0x4673b4 | (stack, 0xffffffffffffffdc, 4) = copy((stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 54 | 0x4673c0 | (register, 0x4020, 4) = (unique, 0x10000098, 4) + (const, 0xffffffec, 4) | (register, 0x4020, 4) | (unique, 0x10000098, 4), (const, 0xffffffec, 4) | exact |
| 55 | 0x4673e0 | (VARIABLE, 0x0, 8) = (ram, 0x32be50, 8)((unique, 0x1000034c, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x1, 4), (unique, 0x10000354, 4), (const, 0x1, 1), (VARIABLE, 0x0, 8), (VARIABLE, 0x10, 8), (const, 0x1, 1), (const, 0x0, 8)) | (VARIABLE, 0x0, 8) | (ram, 0x32be50, 8), (unique, 0x1000034c, 8), (register, 0x4000, 8),... | inferred |
| 56 | 0x4673e0 | (VARIABLE, 0x10, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x4673e0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 58 | 0x4673e0 | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x4673e0 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 60 | 0x4673e0 | (register, 0x5000, 8) = int_and((unique, 0x10000358, 8), (const, 0xffffffff, 8)) | (register, 0x5000, 8) | (unique, 0x10000358, 8), (const, 0xffffffff, 8) | inferred |
| 61 | 0x4673e0 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x4673e0 | (unique, 0x10000098, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000098, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 63 | 0x4673e0 | (register, 0x5024, 4) = copy((const, 0x0, 4)) | (register, 0x5024, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x4673e0 | (register, 0x5024, 4) = indirect((register, 0x5024, 4), (const, 0x7a, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (const, 0x7a, 4) | inferred |
| 65 | 0x4673e0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x7a, 4) | inferred |
| 66 | 0x4673e0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x7a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x7a, 4) | inferred |
| 67 | 0x4673e0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x7a, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x7a, 4) | inferred |
| 68 | 0x4673e0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x7a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x7a, 4) | inferred |
| 69 | 0x4673e0 | (register, 0x5060, 4) = copy((const, 0x41900000, 4)) | (register, 0x5060, 4) | (const, 0x41900000, 4) | inferred |
| 70 | 0x4673e0 | (register, 0x5040, 4) = copy((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 71 | 0x4673e0 | (register, 0x5020, 4) = copy((const, 0x428c0000, 4)) | (register, 0x5020, 4) | (const, 0x428c0000, 4) | inferred |
| 72 | 0x4673e0 | (unique, 0x1000034c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x4673e0 | (unique, 0x10000354, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000354, 4) | (register, 0x4020, 4) | inferred |
| 74 | 0x4673e0 | (unique, 0x10000358, 8) = cast((VARIABLE, 0x0, 8)) | (unique, 0x10000358, 8) | (VARIABLE, 0x0, 8) | inferred |
| 75 | 0x4673e4 | (register, 0x4000, 4) = (ram, 0x324aa0, 8)((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x4000, 4) | (ram, 0x324aa0, 8), (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 76 | 0x4673e4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x7c, 4) | inferred |
| 77 | 0x4673e4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x7c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x7c, 4) | inferred |
| 78 | 0x4673e4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x7c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x7c, 4) | inferred |
| 79 | 0x4673e4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x7c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x7c, 4) | inferred |
| 80 | 0x4673ec | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 81 | 0x4673ec | if ((unique, 0x31300, 1)) goto (ram, 0x467408, 1) |  | (ram, 0x467408, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x4673f0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x4673f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 84 | 0x4673f8 | (register, 0x5100, 8) = float_add((register, 0x5000, 8), (const, 0x4034000000000000, 8)) | (register, 0x5100, 8) | (register, 0x5000, 8), (const, 0x4034000000000000, 8) | inferred |
| 85 | 0x4673fc | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 86 | 0x4673fc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x8e, 4) | inferred |
| 87 | 0x4673fc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8e, 4) | inferred |
| 88 | 0x4673fc | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x8e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x8e, 4) | inferred |
| 89 | 0x4673fc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8e, 4) | inferred |
| 90 | 0x467400 | (register, 0x100, 1) = float_less((register, 0x5100, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (register, 0x5100, 8), (register, 0x5000, 8) | inferred |
| 91 | 0x467404 | if ((register, 0x100, 1)) goto (ram, 0x467524, 1) |  | (ram, 0x467524, 1), (register, 0x100, 1) | inferred |
| 92 | 0x467404 | (unique, 0x10000314, 8) = copy((unique, 0x10000360, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000360, 8) | inferred |
| 93 | 0x467404 | (unique, 0x10000360, 8) = cast((ram, 0x9be7b0, 8)) | (unique, 0x10000360, 8) | (ram, 0x9be7b0, 8) | inferred |
| 94 | 0x467408 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 95 | 0x467408 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 96 | 0x467408 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 97 | 0x467408 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 98 | 0x467414 | (register, 0x105, 1) = int_less((const, 0x1, 4), (ram, 0x9be7a4, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (ram, 0x9be7a4, 4) | inferred |
| 99 | 0x467414 | (unique, 0x7a800, 4) = (ram, 0x9be7a4, 4) - (const, 0x2, 4) | (unique, 0x7a800, 4) | (ram, 0x9be7a4, 4), (const, 0x2, 4) | exact |
| 100 | 0x467418 | if ((register, 0x105, 1)) goto (ram, 0x467438, 1) |  | (ram, 0x467438, 1), (register, 0x105, 1) | inferred |
| 101 | 0x467420 | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 102 | 0x467420 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 103 | 0x467424 | (unique, 0xab00, 8) = int_zext((unique, 0x7a800, 4)) | (unique, 0xab00, 8) | (unique, 0x7a800, 4) | inferred |
| 104 | 0x467424 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 105 | 0x467424 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 106 | 0x467428 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x467428 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 108 | 0x46742c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 109 | 0x46742c | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x467430 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x467430 | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 112 | 0x467434 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 113 | 0x467434 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc4, 4) | inferred |
| 114 | 0x467434 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xc4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xc4, 4) | inferred |
| 115 | 0x467434 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xc4, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xc4, 4) | inferred |
| 116 | 0x467434 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xc4, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xc4, 4) | inferred |
| 117 | 0x467438 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 118 | 0x467438 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 119 | 0x467438 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 120 | 0x467438 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 121 | 0x46744c | (ram, 0x320e90, 8)((unique, 0x100000fa, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x320e90, 8), (unique, 0x100000fa, 8), (const, 0x0, 1), (cons... | inferred |
| 122 | 0x46744c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xce, 4) | inferred |
| 123 | 0x46744c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xce, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xce, 4) | inferred |
| 124 | 0x46744c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xce, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xce, 4) | inferred |
| 125 | 0x46744c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xce, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xce, 4) | inferred |
| 126 | 0x46744c | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 127 | 0x467454 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x78, 8) | inferred |
| 128 | 0x467454 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xd3, 4) | inferred |
| 129 | 0x467454 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd3, 4) | inferred |
| 130 | 0x467454 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xd3, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xd3, 4) | inferred |
| 131 | 0x467454 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd3, 4) | inferred |
| 132 | 0x467468 | (ram, 0x321420, 8)((register, 0x4000, 8), (unique, 0x100000da, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x100000da, 8),... | inferred |
| 133 | 0x467468 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xdf, 4) | inferred |
| 134 | 0x467468 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xdf, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xdf, 4) | inferred |
| 135 | 0x467468 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xdf, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xdf, 4) | inferred |
| 136 | 0x467468 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xdf, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xdf, 4) | inferred |
| 137 | 0x467468 | (unique, 0x100000da, 8) = copy((const, 0x83b2ae, 8)) | (unique, 0x100000da, 8) | (const, 0x83b2ae, 8) | inferred |
| 138 | 0x46746c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 139 | 0x467470 | if ((register, 0x108, 1)) goto (ram, 0x467480, 1) |  | (ram, 0x467480, 1), (register, 0x108, 1) | inferred |
| 140 | 0x467478 | (unique, 0x23700, 8) = copy((const, 0x83b2c5, 8)) | (unique, 0x23700, 8) | (const, 0x83b2c5, 8) | inferred |
| 141 | 0x46747c | branch((ram, 0x467488, 1)) |  | (ram, 0x467488, 1) | inferred |
| 142 | 0x467484 | (unique, 0x23700, 8) = copy((const, 0x83aecf, 8)) | (unique, 0x23700, 8) | (const, 0x83aecf, 8) | inferred |
| 143 | 0x467488 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x4674a0 | *((unique, 0x10000264, 8)) = (unique, 0x10000368, 8) |  | (const, 0x1b1, 4), (unique, 0x10000264, 8), (unique, 0x10000368, 8) | exact |
| 145 | 0x4674a0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x104, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x104, 4) | inferred |
| 146 | 0x4674a0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x104, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x104, 4) | inferred |
| 147 | 0x4674a0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x104, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x104, 4) | inferred |
| 148 | 0x4674a0 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0x926b10, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0x926b10, 8) | inferred |
| 149 | 0x4674a0 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4674a0 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4674a0 | (unique, 0x10000264, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4674a0 | (unique, 0x10000368, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0x10000368, 8) | (unique, 0x100000f2, 8) | inferred |
| 153 | 0x4674a4 | *((unique, 0x1000026c, 8)) = (unique, 0x10000370, 8) |  | (const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x10000370, 8) | exact |
| 154 | 0x4674a4 | *((unique, 0x74100, 8)) = (unique, 0x10000378, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000378, 8) | exact |
| 155 | 0x4674a4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x108, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x108, 4) | inferred |
| 156 | 0x4674a4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x10a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x10a, 4) | inferred |
| 157 | 0x4674a4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x108, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x108, 4) | inferred |
| 158 | 0x4674a4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x10a, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x10a, 4) | inferred |
| 159 | 0x4674a4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x108, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x108, 4) | inferred |
| 160 | 0x4674a4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x10a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x10a, 4) | inferred |
| 161 | 0x4674a4 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0x467610, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0x467610, 8) | inferred |
| 162 | 0x4674a4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 163 | 0x4674a4 | (unique, 0x1000017a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4674a4 | (unique, 0x10000182, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 165 | 0x4674a4 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4674a4 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4674a4 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000019a, 8), (const, 0x8, 8) | inferred |
| 168 | 0x4674a4 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4674a4 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4674a4 | (unique, 0x10000370, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000370, 8) | (register, 0x4040, 8) | inferred |
| 171 | 0x4674a4 | (unique, 0x10000378, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x10000378, 8) | (unique, 0x100000ca, 8) | inferred |
| 172 | 0x4674a8 | *((unique, 0x100002cc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x0, 4) | exact |
| 173 | 0x4674a8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x10d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x10d, 4) | inferred |
| 174 | 0x4674a8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x10d, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x10d, 4) | inferred |
| 175 | 0x4674a8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x10d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x10d, 4) | inferred |
| 176 | 0x4674a8 | (unique, 0x100002b4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 177 | 0x4674a8 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4674a8 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4674a8 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x10, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x10, 8) | inferred |
| 180 | 0x4674a8 | (unique, 0x100002d4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 181 | 0x4674a8 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4674a8 | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4674a8 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x14, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (const, 0x14, 8) | inferred |
| 184 | 0x4674a8 | (unique, 0x100002f4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002f4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 185 | 0x4674a8 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4674a8 | (unique, 0x10000304, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4674a8 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x15, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x15, 8) | inferred |
| 188 | 0x4674a8 | *((unique, 0x100002ec, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x0, 1) | exact |
| 189 | 0x4674a8 | *((unique, 0x10000380, 8)) = (const, 0x0, 3) |  | (const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0x0, 3) | exact |
| 190 | 0x4674a8 | (unique, 0x10000380, 8) = cast((unique, 0x1000030c, 8)) | (unique, 0x10000380, 8) | (unique, 0x1000030c, 8) | inferred |
| 191 | 0x4674ac | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 192 | 0x4674ac | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x10f, 4) | inferred |
| 193 | 0x4674ac | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x10f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x10f, 4) | inferred |
| 194 | 0x4674ac | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x10f, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x10f, 4) | inferred |
| 195 | 0x4674ac | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x10f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x10f, 4) | inferred |
| 196 | 0x4674d8 | *((unique, 0xef00, 8)) = (unique, 0x100000e2, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000e2, 8) | exact |
| 197 | 0x4674d8 | *((unique, 0x100001f2, 8)) = (unique, 0x10000388, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f2, 8), (unique, 0x10000388, 8) | exact |
| 198 | 0x4674d8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x12b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x12b, 4) | inferred |
| 199 | 0x4674d8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x12d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x12d, 4) | inferred |
| 200 | 0x4674d8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x12b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x12b, 4) | inferred |
| 201 | 0x4674d8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x12d, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x12d, 4) | inferred |
| 202 | 0x4674d8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x12b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x12b, 4) | inferred |
| 203 | 0x4674d8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x12d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x12d, 4) | inferred |
| 204 | 0x4674d8 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0x4679a0, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0x4679a0, 8) | inferred |
| 205 | 0x4674d8 | (unique, 0x100000e2, 8) = copy((const, 0x83b2dc, 8)) | (unique, 0x100000e2, 8) | (const, 0x83b2dc, 8) | inferred |
| 206 | 0x4674d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 207 | 0x4674d8 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 208 | 0x4674d8 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 209 | 0x4674d8 | (unique, 0x10000388, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x10000388, 8) | (unique, 0x100000d2, 8) | inferred |
| 210 | 0x4674dc | *((unique, 0x100001fa, 8)) = (unique, 0x10000390, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (unique, 0x10000390, 8) | exact |
| 211 | 0x4674dc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x12f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x12f, 4) | inferred |
| 212 | 0x4674dc | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x12f, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x12f, 4) | inferred |
| 213 | 0x4674dc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x12f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x12f, 4) | inferred |
| 214 | 0x4674dc | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 215 | 0x4674dc | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x4674dc | (unique, 0x10000390, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x10000390, 8) | (unique, 0x100000ea, 8) | inferred |
| 217 | 0x4674e0 | *((unique, 0x10000398, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x0, 4) | exact |
| 218 | 0x4674e0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x132, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x132, 4) | inferred |
| 219 | 0x4674e0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x132, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x132, 4) | inferred |
| 220 | 0x4674e0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x132, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x132, 4) | inferred |
| 221 | 0x4674e0 | (unique, 0x10000202, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 222 | 0x4674e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000202, 8), (const, 0x8, 8) | inferred |
| 223 | 0x4674e0 | (unique, 0x10000398, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000398, 8) | (unique, 0xc000, 8) | inferred |
| 224 | 0x4674e4 | (ram, 0x32c750, 8)((unique, 0x100003a0, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100003a0, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x4674e4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x134, 4) | inferred |
| 226 | 0x4674e4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x134, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x134, 4) | inferred |
| 227 | 0x4674e4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x134, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x134, 4) | inferred |
| 228 | 0x4674e4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x134, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x134, 4) | inferred |
| 229 | 0x4674e4 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 230 | 0x4674ec | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 231 | 0x4674ec | if ((unique, 0x31500, 1)) goto (ram, 0x46750c, 1) |  | (ram, 0x46750c, 1), (unique, 0x31500, 1) | inferred |
| 232 | 0x4674f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000274, 8) | exact |
| 233 | 0x4674f0 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x4674f0 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 235 | 0x4674f0 | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 236 | 0x4674f8 | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 237 | 0x4674f8 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 238 | 0x467500 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x467500 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 240 | 0x467504 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 241 | 0x467504 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 242 | 0x467508 | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 243 | 0x467508 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x14a, 4) | inferred |
| 244 | 0x467508 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x14a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x14a, 4) | inferred |
| 245 | 0x467508 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x14a, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x14a, 4) | inferred |
| 246 | 0x467508 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x14a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x14a, 4) | inferred |
| 247 | 0x46750c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 248 | 0x46750c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 249 | 0x46750c | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 250 | 0x46750c | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 251 | 0x467510 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 252 | 0x467510 | if ((unique, 0x31600, 1)) goto (ram, 0x467520, 1) |  | (ram, 0x467520, 1), (unique, 0x31600, 1) | inferred |
| 253 | 0x467510 | (unique, 0x1000031c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000031c, 8) | (register, 0x4000, 8) | inferred |
| 254 | 0x46751c | (ram, 0x31c250, 8)((unique, 0x10000102, 8)) |  | (ram, 0x31c250, 8), (unique, 0x10000102, 8) | inferred |
| 255 | 0x46751c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x153, 4) | inferred |
| 256 | 0x46751c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x153, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x153, 4) | inferred |
| 257 | 0x46751c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x153, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x153, 4) | inferred |
| 258 | 0x46751c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x153, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x153, 4) | inferred |
| 259 | 0x46751c | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 260 | 0x46751c | (unique, 0x10000324, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000324, 8) | (register, 0x4000, 8) | inferred |
| 261 | 0x467524 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 262 | 0x467524 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 263 | 0x467524 | (unique, 0x1000032c, 8) = phi((unique, 0x10000314, 8), (unique, 0x1000031c, 8), (unique, 0x10000324, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000314, 8), (unique, 0x1000031c, 8), (unique, 0x100003... | inferred |
| 264 | 0x467524 | (ram, 0x9be7b0, 8) = copy((unique, 0x100003a8, 8)) | (ram, 0x9be7b0, 8) | (unique, 0x100003a8, 8) | inferred |
| 265 | 0x467524 | (unique, 0x100003a8, 8) = cast((unique, 0x1000032c, 8)) | (unique, 0x100003a8, 8) | (unique, 0x1000032c, 8) | inferred |
| 266 | 0x467534 | return  |  | (const, 0x0, 8) | inferred |
| 267 | 0x467534 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 268 | 0x467534 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 269 | 0x467534 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |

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

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x46732c\n0x4673ec"]
    BB1["Block 1\n0x4673f0\n0x467404"]
    BB2["Block 2\n0x467408\n0x467418"]
    BB3["Block 3\n0x46741c\n0x467434"]
    BB4["Block 4\n0x467438\n0x467470"]
    BB5["Block 5\n0x467480\n0x467484"]
    BB6["Block 6\n0x467474\n0x46747c"]
    BB7["Block 7\n0x467488\n0x4674ec"]
    BB8["Block 8\n0x4674f0\n0x467508"]
    BB9["Block 9\n0x46750c\n0x467510"]
    BB10["Block 10\n0x467514\n0x46751c"]
    BB11["Block 11\n0x467524\n0x467534"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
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
| 0 | 0x46732c | 0x4673ec | 0 | 2 |
| 1 | 0x4673f0 | 0x467404 | 1 | 2 |
| 2 | 0x467408 | 0x467418 | 2 | 2 |
| 3 | 0x46741c | 0x467434 | 1 | 1 |
| 4 | 0x467438 | 0x467470 | 2 | 2 |
| 5 | 0x467480 | 0x467484 | 1 | 1 |
| 6 | 0x467474 | 0x46747c | 1 | 1 |
| 7 | 0x467488 | 0x4674ec | 2 | 2 |
| 8 | 0x4674f0 | 0x467508 | 1 | 1 |
| 9 | 0x46750c | 0x467510 | 2 | 2 |
| 10 | 0x467514 | 0x46751c | 1 | 1 |
| 11 | 0x467524 | 0x467534 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x46732c\n0x4673ef"]
    BB1["Block 1\n0x4673f0\n0x467407"]
    BB2["Block 2\n0x467408\n0x46741b"]
    BB3["Block 3\n0x46741c\n0x467437"]
    BB4["Block 4\n0x467438\n0x467473"]
    BB5["Block 5\n0x467474\n0x46747f"]
    BB6["Block 6\n0x467480\n0x467487"]
    BB7["Block 7\n0x467488\n0x4674ef"]
    BB8["Block 8\n0x4674f0\n0x46750b"]
    BB9["Block 9\n0x46750c\n0x467513"]
    BB10["Block 10\n0x467514\n0x46751f"]
    BB11["Block 11\n0x467520\n0x467523"]
    BB12["Block 12\n0x467524\n0x467537"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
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
| 0 | 0x46732c | 0x4673ef | 49 |
| 1 | 0x4673f0 | 0x467407 | 6 |
| 2 | 0x467408 | 0x46741b | 5 |
| 3 | 0x46741c | 0x467437 | 7 |
| 4 | 0x467438 | 0x467473 | 15 |
| 5 | 0x467474 | 0x46747f | 3 |
| 6 | 0x467480 | 0x467487 | 2 |
| 7 | 0x467488 | 0x4674ef | 26 |
| 8 | 0x4674f0 | 0x46750b | 7 |
| 9 | 0x46750c | 0x467513 | 2 |
| 10 | 0x467514 | 0x46751f | 3 |
| 11 | 0x467520 | 0x467523 | 1 |
| 12 | 0x467524 | 0x467537 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CloudWaitScreen * |
| parameter | stackPos | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a7a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (ram, 0x324aa0, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x320e90, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x10000264, 8) |
| global_write | addr: (unique, 0x1000026c, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100002cc, 8) |
| global_write | addr: (unique, 0x100002ec, 8) |
| global_write | addr: (unique, 0x10000380, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001f2, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0x10000398, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31c250, 8) |
| return | ['(const, 0x0, 8)'] |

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
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    GetCloudUploadResult_callee["GetCloudUploadResult"]
    Render -->|"call"| GetCloudUploadResult_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    Render -->|"call"| OS_TimeAccurate_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    RemoveTopScreen_callee["RemoveTopScreen"]
    Render -->|"call"| RemoveTopScreen_callee
    operator_new_callee["operator.new"]
    Render -->|"call"| operator_new_callee
    CharSelectScreen_callee["CharSelectScreen"]
    Render -->|"call"| CharSelectScreen_callee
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
| `Render` | `CharSelectScreen` | `0x32a7a0` | `0x467344` | No | Yes | Render |
| `CRGBA` | `CRGBA` | `0x327980` | `0x467360` | No | Yes | CRGBA |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x467370` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x467384` | Yes | No |  |
| `Get` | `CText` | `0x319730` | `0x4673a0` | No | Yes | Get |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x4673e0` | No | Yes | DrawTextDirect |
| `GetCloudUploadResult` | `<EXTERNAL>` | `0x324aa0` | `0x4673e4` | No | Yes | GetCloudUploadResult |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x4673fc` | No | Yes | OS_TimeAccurate |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x467434` | Yes | No |  |
| `RemoveTopScreen` | `MobileMenu` | `0x320e90` | `0x46744c` | No | Yes | RemoveTopScreen |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x467454` | No | Yes | operator.new |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x467468` | No | Yes | CharSelectScreen |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4674ac` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4674e4` | No | Yes | AddItem |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x467508` | Yes | No |  |
| `ProcessPending` | `MobileMenu` | `0x31c250` | `0x46751c` | No | Yes | ProcessPending |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ef18` | — | — | INDIRECTION | No | Yes |
| `0x8a90e8` | — | — | DATA | No | Yes |
| `0x9269b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CloudWaitScreen::Render | CloudWaitScreen | WRITE | Yes | Yes |

## Class Context: `CloudWaitScreen`

```mermaid
classDiagram
    class CloudWaitScreen {
        ConfirmationScreen super_ConfirmationScreen
        _func_void_void_ptr * okFunc
        void * okData
        double lastTime
        virtual ~CloudWaitScreen()
        virtual Render()
        SaveDone()
        virtual 0x0()
        virtual ~SelectScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926990`
