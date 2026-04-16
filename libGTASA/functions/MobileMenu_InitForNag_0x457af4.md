# Function: `InitForNag`

> **Qualified Name:** `MobileMenu::InitForNag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457af4` |
| **Signature** | `void InitForNag(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x457af4` .. `0x457c0b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5957
DWARF DIE: 2d0b9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitForNag(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457af4
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void InitForNag(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ServiceAppCommand @ 0x331610 | (global)
 * CALLEE: Load @ 0x45729c | MobileMenu
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: CachePlayerControls @ 0x32ef00 | (global)
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * CALLEE: ProcessPending @ 0x456920 | MobileMenu
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: bool | bool
 * TYPE: CharSelectScreen * | CharSelectScreen
 * TYPE: MobileMenu * | MobileMenu
 */

/* MobileMenu.cpp:5957
   DWARF DIE: 2d0b9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitForNag(MobileMenu * this) */

void __thiscall MobileMenu::InitForNag(MobileMenu *this)

{
  bool bVar1;
  CharSelectScreen *this_00;
  MenuSelection *pMVar2;
  
                    /* Begin: inline bool AllowNagScreen(void) */
  this->InitializedForSignOut = false;
  bVar1 = OS_ServiceAppCommand("IsAmazonBuild","");
  if (!bVar1) {
    Load(this);
    this_00 = operator_new(0x80);
                    /* Begin: inline void YesNoScreen(YesNoScreen * this, char * tag, char *
                       withSubtitle, _func_void_void_ptr * withYesFunc, void * withData,
                       _func_void_void_ptr * withNoFunc, bool showBack)
                       Begin: inline void ConfirmationScreen(ConfirmationScreen * this, char * tag,
                       char * withSubtitle, bool showBack) */
    CharSelectScreen::CharSelectScreen(this_00,"FEH_RTE",false);
    this_00[1].super_SelectScreen.super_MenuScreen._vptr_MenuScreen = (_func_int **)"SA_RATE";
    this_00[1].super_SelectScreen.super_MenuScreen.arrowTex = (RwTexture *)Menu_RateGame;
    (this_00->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
         (_func_int **)&PTR__SelectScreen_00926a58;
    this_00[1].super_SelectScreen.super_MenuScreen.opacity = 0.0;
    this_00[1].super_SelectScreen.super_MenuScreen.hasBack = false;
    *(undefined3 *)&this_00[1].super_SelectScreen.super_MenuScreen.field_0x15 = 0;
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
                    /* Begin: inline void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool
                       immediate) */
    if (this->pendingScreen != (MenuScreen *)0x0) {
      ProcessPending(this);
    }
    this->pendingScreen = (MenuScreen *)this_00;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x457b18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x75, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x457b1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331610, 8), (unique, 0x10000074, 8), (unique, 0x1000009c, 8)` | Direct function call |
| 3 | `0x457b1c` | **COPY** | `(unique, 0x10000074, 8)` | `(const, 0x8393eb, 8)` | Direct copy/assignment of a value |
| 4 | `0x457b1c` | **COPY** | `(unique, 0x1000009c, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 5 | `0x457b20` | **CBRANCH** | `` | `(ram, 0x457bfc, 1), (unique, 0x1000005a, 1)` | Conditional branch based on boolean condition |
| 6 | `0x457b20` | **BOOL_NEGATE** | `(unique, 0x1000005a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 7 | `0x457b28` | **CALL** | `` | `(ram, 0x45729c, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x457b30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x80, 8)` | Direct function call |
| 9 | `0x457b44` | **CALL** | `` | `(ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x1000007c, 8), (...` | Direct function call |
| 10 | `0x457b44` | **COPY** | `(unique, 0x1000007c, 8)` | `(const, 0x83af12, 8)` | Direct copy/assignment of a value |
| 11 | `0x457b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8), (unique, 0x1000024c, 8)` | Store value to memory address |
| 12 | `0x457b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000254, 8)` | Store value to memory address |
| 13 | `0x457b64` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x457ac0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x457b64` | **COPY** | `(unique, 0x10000084, 8)` | `(const, 0x83af1a, 8)` | Direct copy/assignment of a value |
| 15 | `0x457b64` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x457b64` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x457b64` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x457b64` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x457b64` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x457b64` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x457b64` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x457b64` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000019c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x457b64` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 24 | `0x457b64` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 25 | `0x457b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x1000025c, 8)` | Store value to memory address |
| 26 | `0x457b68` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0x926a58, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x457b68` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x457b68` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x457b68` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x457b68` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 31 | `0x457b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x457b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x457b6c` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x457b6c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x457b6c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000114, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x457b6c` | **PTRADD** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x457b6c` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x457b6c` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x457b6c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x457b6c` | **PTRADD** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x457b6c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x457b6c` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x457b6c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x457b6c` | **PTRADD** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x457b6c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x457b6c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x457b6c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x457b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x457b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x0, 3)` | Store value to memory address |
| 50 | `0x457b6c` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 51 | `0x457b70` | **CALL** | `` | `(ram, 0x32ef00, 8)` | Direct function call |
| 52 | `0x457b78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 53 | `0x457ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000008c, 8)` | Store value to memory address |
| 54 | `0x457ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x1000026c, 8)` | Store value to memory address |
| 55 | `0x457ba4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0x467660, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x457ba4` | **COPY** | `(unique, 0x1000008c, 8)` | `(const, 0x83b2cd, 8)` | Direct copy/assignment of a value |
| 57 | `0x457ba4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x457ba4` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x457ba4` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x457ba4` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 61 | `0x457ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x10000274, 8)` | Store value to memory address |
| 62 | `0x457ba8` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x457ba8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x457ba8` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 65 | `0x457bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x457bac` | **PTRADD** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x457bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x457bac` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 69 | `0x457bb0` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000284, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x457bb0` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x457bb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 72 | `0x457bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x1000028c, 8)` | Store value to memory address |
| 73 | `0x457bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000094, 8)` | Store value to memory address |
| 74 | `0x457bd8` | **COPY** | `(unique, 0x10000094, 8)` | `(const, 0x83b2d4, 8)` | Direct copy/assignment of a value |
| 75 | `0x457bd8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x457bd8` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x457bd8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x457bd8` | **CAST** | `(unique, 0x1000028c, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 79 | `0x457bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x10000294, 8)` | Store value to memory address |
| 80 | `0x457bdc` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x4676dc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x457bdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x457bdc` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x457bdc` | **CAST** | `(unique, 0x10000294, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 84 | `0x457be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x457be0` | **PTRADD** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x457be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000174, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x457be0` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 88 | `0x457be4` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100002a4, 8), (register, 0x4000, 8)` | Direct function call |
| 89 | `0x457be4` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x457be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x457be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x457bec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x457bec` | **CBRANCH** | `` | `(ram, 0x457bf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x457bf4` | **CALL** | `` | `(ram, 0x456920, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x457bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ac, 8)` | Store value to memory address |
| 96 | `0x457bf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x457bf8` | **CAST** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x457c08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMVar2 | (register, 0x4000, 8) | ? | — | 110 | 483 | 373 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 150 | 489 | 339 |
| bVar1 | (register, 0x4000, 1) | ? | — | 44 | 452 | 408 |
| this_00 | (register, 0x4000, 8) | ? | — | 55 | 530 | 475 |
| this | (register, 0x4000, 8) | ? | — | 52 | 492 | 440 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 31

## Decompiler AST

Nodes: 204 | Edges: 203

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457af4 | — |
| block_1 | BlockNode | B1 | 0x457b24 | — |
| block_2 | BlockNode | B2 | 0x457bf0 | — |
| block_3 | BlockNode | B3 | 0x457bf8 | — |
| block_4 | BlockNode | B4 | 0x457bfc | — |
| stmt_0 | StmtNode | store | 0x457b18 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x457b18 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x75, 8) | — | — |
| stmt_4 | StmtNode | call | 0x457b1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x331610, 8), (unique, 0x10000074, 8), (unique, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x457b1c | 3 |
| expr_7 | ExprNode | (unique, 0x10000074, 8) (const, 0x8393eb, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x457b1c | 4 |
| expr_9 | ExprNode | (unique, 0x1000009c, 8) (const, 0x856ffd, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x457b20 | 5 |
| expr_11 | ExprNode | None (ram, 0x457bfc, 1), (unique, 0x1000005a, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x457b20 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005a, 1) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | call | 0x457b28 | 7 |
| expr_15 | ExprNode | None (ram, 0x45729c, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | call | 0x457b30 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x80, 8) | — | — |
| stmt_18 | StmtNode | call | 0x457b44 | 9 |
| expr_19 | ExprNode | None (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x1000007c, 8), (con... | — | — |
| stmt_20 | StmtNode | assignment | 0x457b44 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007c, 8) (const, 0x83af12, 8) | — | — |
| stmt_22 | StmtNode | store | 0x457b64 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cc, 8), (unique, 0x1000024c, 8) | — | — |
| stmt_24 | StmtNode | store | 0x457b64 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000254, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x457b64 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x457ac0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x457b64 | 14 |
| expr_29 | ExprNode | (unique, 0x10000084, 8) (const, 0x83af1a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x457b64 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x457b64 | 16 |
| expr_33 | ExprNode | (unique, 0x100000cc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x457b64 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x457b64 | 18 |
| expr_37 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x457b64 | 19 |
| expr_39 | ExprNode | (unique, 0x10000194, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x457b64 | 20 |
| expr_41 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x457b64 | 21 |
| expr_43 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x457b64 | 22 |
| expr_45 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000019c, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x457b64 | 23 |
| expr_47 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000084, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x457b64 | 24 |
| expr_49 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_50 | StmtNode | store | 0x457b68 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x1000025c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x457b68 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0x926a58, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x457b68 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x457b68 | 28 |
| expr_57 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x457b68 | 29 |
| expr_59 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x457b68 | 30 |
| expr_61 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x457b6c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | store | 0x457b6c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x457b6c | 33 |
| expr_67 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x457b6c | 34 |
| expr_69 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x457b6c | 35 |
| expr_71 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000114, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x457b6c | 36 |
| expr_73 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x457b6c | 37 |
| expr_75 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x457b6c | 38 |
| expr_77 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x457b6c | 39 |
| expr_79 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x457b6c | 40 |
| expr_81 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x457b6c | 41 |
| expr_83 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x457b6c | 42 |
| expr_85 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x457b6c | 43 |
| expr_87 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x14, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x457b6c | 44 |
| expr_89 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x457b6c | 45 |
| expr_91 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x457b6c | 46 |
| expr_93 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x457b6c | 47 |
| expr_95 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x15, 8) | — | — |
| stmt_96 | StmtNode | store | 0x457b6c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | store | 0x457b6c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x0, 3) | — | — |
| stmt_100 | StmtNode | assignment | 0x457b6c | 50 |
| expr_101 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000244, 8) | — | — |
| stmt_102 | StmtNode | call | 0x457b70 | 51 |
| expr_103 | ExprNode | None (ram, 0x32ef00, 8) | — | — |
| stmt_104 | StmtNode | call | 0x457b78 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | store | 0x457ba4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_108 | StmtNode | store | 0x457ba4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x1000026c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x457ba4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0x467660, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x457ba4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000008c, 8) (const, 0x83b2cd, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x457ba4 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x457ba4 | 58 |
| expr_117 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x457ba4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000134, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x457ba4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000064, 8) | — | — |
| stmt_122 | StmtNode | store | 0x457ba8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x10000274, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x457ba8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x457ba8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x457ba8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000274, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x457bac | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x457bac | 66 |
| expr_133 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x457bac | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x457bac | 68 |
| expr_137 | ExprNode | (unique, 0x1000027c, 8) (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | call | 0x457bb0 | 69 |
| expr_139 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000284, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x457bb0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | call | 0x457bb8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | store | 0x457bd8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x1000028c, 8) | — | — |
| stmt_146 | StmtNode | store | 0x457bd8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000094, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x457bd8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000094, 8) (const, 0x83b2d4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x457bd8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x457bd8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x457bd8 | 77 |
| expr_155 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x457bd8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_158 | StmtNode | store | 0x457bdc | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x10000294, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x457bdc | 80 |
| expr_161 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x4676dc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x457bdc | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x457bdc | 82 |
| expr_165 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x457bdc | 83 |
| expr_167 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_168 | StmtNode | store | 0x457be0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x457be0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x457be0 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000174, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x457be0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000029c, 8) (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | call | 0x457be4 | 88 |
| expr_177 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x100002a4, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x457be4 | 89 |
| expr_179 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | load | 0x457be8 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x457be8 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x457bec | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x457bec | 93 |
| expr_187 | ExprNode | None (ram, 0x457bf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | call | 0x457bf4 | 94 |
| expr_189 | ExprNode | None (ram, 0x456920, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | store | 0x457bf8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ac, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x457bf8 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x457bf8 | 97 |
| expr_195 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | return | 0x457c08 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457b18 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x457b18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x75, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x75, 8) | inferred |
| 2 | 0x457b1c | (register, 0x4000, 1) = (ram, 0x331610, 8)((unique, 0x10000074, 8), (unique, 0x1000009c, 8)) | (register, 0x4000, 1) | (ram, 0x331610, 8), (unique, 0x10000074, 8), (unique, 0x1000009c, 8) | inferred |
| 3 | 0x457b1c | (unique, 0x10000074, 8) = copy((const, 0x8393eb, 8)) | (unique, 0x10000074, 8) | (const, 0x8393eb, 8) | inferred |
| 4 | 0x457b1c | (unique, 0x1000009c, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000009c, 8) | (const, 0x856ffd, 8) | inferred |
| 5 | 0x457b20 | if ((unique, 0x1000005a, 1)) goto (ram, 0x457bfc, 1) |  | (ram, 0x457bfc, 1), (unique, 0x1000005a, 1) | inferred |
| 6 | 0x457b20 | (unique, 0x1000005a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000005a, 1) | (register, 0x4000, 1) | inferred |
| 7 | 0x457b28 | (ram, 0x45729c, 8)((register, 0x4000, 8)) |  | (ram, 0x45729c, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x457b30 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x80, 8) | inferred |
| 9 | 0x457b44 | (ram, 0x321420, 8)((register, 0x4000, 8), (unique, 0x1000007c, 8), (const, 0x0, 1)) |  | (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x1000007c, 8),... | inferred |
| 10 | 0x457b44 | (unique, 0x1000007c, 8) = copy((const, 0x83af12, 8)) | (unique, 0x1000007c, 8) | (const, 0x83af12, 8) | inferred |
| 11 | 0x457b64 | *((unique, 0x100001cc, 8)) = (unique, 0x1000024c, 8) |  | (const, 0x1b1, 4), (unique, 0x100001cc, 8), (unique, 0x1000024c, 8) | exact |
| 12 | 0x457b64 | *((unique, 0x74100, 8)) = (unique, 0x10000254, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000254, 8) | exact |
| 13 | 0x457b64 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x457ac0, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x457ac0, 8) | inferred |
| 14 | 0x457b64 | (unique, 0x10000084, 8) = copy((const, 0x83af1a, 8)) | (unique, 0x10000084, 8) | (const, 0x83af1a, 8) | inferred |
| 15 | 0x457b64 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 16 | 0x457b64 | (unique, 0x100000cc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x457b64 | (unique, 0x100000d4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 18 | 0x457b64 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 19 | 0x457b64 | (unique, 0x10000194, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 20 | 0x457b64 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 21 | 0x457b64 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 22 | 0x457b64 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000019c, 8), (const, 0x8, 8) | inferred |
| 23 | 0x457b64 | (unique, 0x1000024c, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000084, 8) | inferred |
| 24 | 0x457b64 | (unique, 0x10000254, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000005c, 8) | inferred |
| 25 | 0x457b68 | *((unique, 0x100001dc, 8)) = (unique, 0x1000025c, 8) |  | (const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x1000025c, 8) | exact |
| 26 | 0x457b68 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0x926a58, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0x926a58, 8) | inferred |
| 27 | 0x457b68 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x457b68 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 29 | 0x457b68 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 30 | 0x457b68 | (unique, 0x1000025c, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100000b4, 8) | inferred |
| 31 | 0x457b6c | *((unique, 0x10000204, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x0, 4) | exact |
| 32 | 0x457b6c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 33 | 0x457b6c | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 34 | 0x457b6c | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x457b6c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (unique, 0x10000114, 8), (const, 0x18, 8) | inferred |
| 36 | 0x457b6c | (unique, 0x100001ec, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 37 | 0x457b6c | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 38 | 0x457b6c | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x457b6c | (unique, 0x10000204, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x10, 8)) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (const, 0x10, 8) | inferred |
| 40 | 0x457b6c | (unique, 0x1000020c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 41 | 0x457b6c | (unique, 0x10000214, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 42 | 0x457b6c | (unique, 0x1000021c, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 43 | 0x457b6c | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x14, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x14, 8) | inferred |
| 44 | 0x457b6c | (unique, 0x1000022c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 45 | 0x457b6c | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 46 | 0x457b6c | (unique, 0x1000023c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 47 | 0x457b6c | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x15, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x15, 8) | inferred |
| 48 | 0x457b6c | *((unique, 0x10000224, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 1) | exact |
| 49 | 0x457b6c | *((unique, 0x10000264, 8)) = (const, 0x0, 3) |  | (const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x0, 3) | exact |
| 50 | 0x457b6c | (unique, 0x10000264, 8) = cast((unique, 0x10000244, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000244, 8) | inferred |
| 51 | 0x457b70 | (ram, 0x32ef00, 8)() |  | (ram, 0x32ef00, 8) | inferred |
| 52 | 0x457b78 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 53 | 0x457ba4 | *((unique, 0xef00, 8)) = (unique, 0x1000008c, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000008c, 8) | exact |
| 54 | 0x457ba4 | *((unique, 0x10000134, 8)) = (unique, 0x1000026c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x1000026c, 8) | exact |
| 55 | 0x457ba4 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0x467660, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0x467660, 8) | inferred |
| 56 | 0x457ba4 | (unique, 0x1000008c, 8) = copy((const, 0x83b2cd, 8)) | (unique, 0x1000008c, 8) | (const, 0x83b2cd, 8) | inferred |
| 57 | 0x457ba4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 58 | 0x457ba4 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 59 | 0x457ba4 | (unique, 0x10000134, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 60 | 0x457ba4 | (unique, 0x1000026c, 8) = cast((unique, 0x10000064, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000064, 8) | inferred |
| 61 | 0x457ba8 | *((unique, 0x1000013c, 8)) = (unique, 0x10000274, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x10000274, 8) | exact |
| 62 | 0x457ba8 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 63 | 0x457ba8 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x457ba8 | (unique, 0x10000274, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x10000274, 8) | (unique, 0x100000a4, 8) | inferred |
| 65 | 0x457bac | *((unique, 0x1000027c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x0, 4) | exact |
| 66 | 0x457bac | (unique, 0x10000144, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 67 | 0x457bac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 68 | 0x457bac | (unique, 0x1000027c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000027c, 8) | (unique, 0xc000, 8) | inferred |
| 69 | 0x457bb0 | (ram, 0x32c750, 8)((unique, 0x10000284, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000284, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x457bb0 | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 71 | 0x457bb8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 72 | 0x457bd8 | *((unique, 0x10000154, 8)) = (unique, 0x1000028c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x1000028c, 8) | exact |
| 73 | 0x457bd8 | *((unique, 0x74100, 8)) = (unique, 0x10000094, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000094, 8) | exact |
| 74 | 0x457bd8 | (unique, 0x10000094, 8) = copy((const, 0x83b2d4, 8)) | (unique, 0x10000094, 8) | (const, 0x83b2d4, 8) | inferred |
| 75 | 0x457bd8 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 76 | 0x457bd8 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x457bd8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 78 | 0x457bd8 | (unique, 0x1000028c, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x1000028c, 8) | (unique, 0x100000ac, 8) | inferred |
| 79 | 0x457bdc | *((unique, 0x1000016c, 8)) = (unique, 0x10000294, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x10000294, 8) | exact |
| 80 | 0x457bdc | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x4676dc, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x4676dc, 8) | inferred |
| 81 | 0x457bdc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 82 | 0x457bdc | (unique, 0x1000016c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 83 | 0x457bdc | (unique, 0x10000294, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000006c, 8) | inferred |
| 84 | 0x457be0 | *((unique, 0x1000029c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x0, 4) | exact |
| 85 | 0x457be0 | (unique, 0x10000174, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 86 | 0x457be0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000174, 8), (const, 0x8, 8) | inferred |
| 87 | 0x457be0 | (unique, 0x1000029c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000029c, 8) | (unique, 0xc000, 8) | inferred |
| 88 | 0x457be4 | (ram, 0x32c750, 8)((unique, 0x100002a4, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100002a4, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x457be4 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 90 | 0x457be8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x457be8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 92 | 0x457bec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x457bec | if ((unique, 0x31600, 1)) goto (ram, 0x457bf8, 1) |  | (ram, 0x457bf8, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x457bf4 | (ram, 0x456920, 8)((register, 0x4000, 8)) |  | (ram, 0x456920, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x457bf8 | *((unique, 0xc200, 8)) = (unique, 0x100002ac, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ac, 8) | exact |
| 96 | 0x457bf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 97 | 0x457bf8 | (unique, 0x100002ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x457c08 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x457af4\n0x457b20"]
    BB1["Block 1\n0x457b24\n0x457bec"]
    BB2["Block 2\n0x457bf0\n0x457bf4"]
    BB3["Block 3\n0x457bf8\n0x457bf8"]
    BB4["Block 4\n0x457bfc\n0x457c08"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457af4 | 0x457b20 | 0 | 2 |
| 1 | 0x457b24 | 0x457bec | 1 | 2 |
| 2 | 0x457bf0 | 0x457bf4 | 1 | 1 |
| 3 | 0x457bf8 | 0x457bf8 | 2 | 1 |
| 4 | 0x457bfc | 0x457c08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x457af4\n0x457b23"]
    BB1["Block 1\n0x457b24\n0x457bef"]
    BB2["Block 2\n0x457bf0\n0x457bf7"]
    BB3["Block 3\n0x457bf8\n0x457bfb"]
    BB4["Block 4\n0x457bfc\n0x457c0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457af4 | 0x457b23 | 12 |
| 1 | 0x457b24 | 0x457bef | 51 |
| 2 | 0x457bf0 | 0x457bf7 | 2 |
| 3 | 0x457bf8 | 0x457bfb | 1 |
| 4 | 0x457bfc | 0x457c0b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x331610, 8) |
| call_arg | callee: (ram, 0x45729c, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x100001cc, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001dc, 8) |
| global_write | addr: (unique, 0x10000204, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000224, 8) |
| global_write | addr: (unique, 0x10000264, 8) |
| call_arg | callee: (ram, 0x32ef00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000134, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0x1000027c, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0x1000029c, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x456920, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitForNag["InitForNag"]
    InitForNag_caller["InitForNag"]
    InitForNag_caller --> InitForNag
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    InitForNag -->|"call"| OS_ServiceAppCommand_callee
    Load_callee["Load"]
    InitForNag -->|"call"| Load_callee
    operator_new_callee["operator.new"]
    InitForNag -->|"call"| operator_new_callee
    CharSelectScreen_callee["CharSelectScreen"]
    InitForNag -->|"call"| CharSelectScreen_callee
    CachePlayerControls_callee["CachePlayerControls"]
    InitForNag -->|"call"| CachePlayerControls_callee
    operator_new_callee["operator.new"]
    InitForNag -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    InitForNag -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    InitForNag -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    InitForNag -->|"call"| AddItem_callee
    ProcessPending_callee["ProcessPending"]
    InitForNag -->|"call"| ProcessPending_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitForNag` | `MobileMenu` | `0x3276d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x457b1c` | No | Yes | OS_ServiceAppCommand |
| `Load` | `MobileMenu` | `0x45729c` | `0x457b28` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x457b30` | No | Yes | operator.new |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x457b44` | No | Yes | CharSelectScreen |
| `CachePlayerControls` | `—` | `0x32ef00` | `0x457b70` | No | Yes | CachePlayerControls |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x457b78` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x457bb0` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x457bb8` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x457be4` | No | Yes | AddItem |
| `ProcessPending` | `MobileMenu` | `0x456920` | `0x457bf4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944c18` | — | — | DATA | No | Yes |
| `0x3276dc` | MobileMenu::InitForNag | MobileMenu | COMPUTED_CALL | Yes | Yes |
| `0x86e998` | — | — | INDIRECTION | No | Yes |
| `0x8a7a20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | MobileMenu::InitForNag | MobileMenu | WRITE | Yes | Yes |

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

