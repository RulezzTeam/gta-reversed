# Function: `StatsScreen`

> **Qualified Name:** `StatsScreen::StatsScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464a80` |
| **Signature** | `void StatsScreen(StatsScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `StatsScreen` |
| **Class** | `StatsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x464a80` .. `0x464cb3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3830
DWARF DIE: 2dccd3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StatsScreen(StatsScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x464a80
 * Qualified namespace: StatsScreen
 * Class / struct (namespace): StatsScreen
 * Signature: void StatsScreen(StatsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * CALLEE: AddMenuStat @ 0x329c10 | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * TYPE: StatsScreen * | StatsScreen
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: RwTexture * | RwTexture
 */

/* MobileMenu.cpp:3830
   DWARF DIE: 2dccd3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StatsScreen(StatsScreen * this) */

void __thiscall StatsScreen::StatsScreen(StatsScreen *this)

{
  RwTexture *pRVar1;
  MenuSelection *pMVar2;
  
                    /* Begin: inline void SelectScreen(SelectScreen * this, char * tag, bool
                       withBack)
                       Begin: inline void MenuScreen(MenuScreen * this, bool withBack) */
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  (this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__MenuScreen_00925a40;
  (this->super_SelectScreen).super_MenuScreen.hasBack = true;
  pRVar1 = TextureDatabaseRuntime::GetTexture("menu_selector");
                    /* Begin: inline void OSArray(OSArray<float> * this) */
  pRVar1->refCount = pRVar1->refCount + 1;
  (this->super_SelectScreen).super_MenuScreen.opacity = 0.0;
  (this->super_SelectScreen).titleTag = "FEH_STA";
  (this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__SelectScreen_00926320;
  (this->super_SelectScreen).super_MenuScreen.arrowTex = pRVar1;
  *(undefined8 *)((long)&(this->super_SelectScreen).selected.dataPtr + 5) = 0;
  (this->super_SelectScreen).items.dataPtr = (MenuSelection **)0x0;
  (this->super_SelectScreen).items.numAlloced = 0;
  (this->super_SelectScreen).items.numEntries = 0;
  (this->super_SelectScreen).selected.dataPtr = (float *)0x0;
  (this->super_SelectScreen).selected.numAlloced = 0;
  (this->super_SelectScreen).selected.numEntries = 0;
  this->scrollPos = -200.0;
  this->currentCategory = 0;
  AddMenuStat(eStats,1);
  AddMenuStat(this->currentCategory + eStatPlayer,1);
  pMVar2 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData) */
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar2->tag = "FES_PLA";
  pMVar2[1]._vptr_MenuSelection = (_func_int **)StatsCat;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  *(undefined4 *)&pMVar2[1].tag = 0;
  SelectScreen::AddItem(&this->super_SelectScreen,pMVar2);
  pMVar2 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData)
                       Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar2->tag = "FES_MON";
  pMVar2[1]._vptr_MenuSelection = (_func_int **)StatsCat;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  *(undefined4 *)&pMVar2[1].tag = 1;
  SelectScreen::AddItem(&this->super_SelectScreen,pMVar2);
  pMVar2 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData)
                       Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar2->tag = "FES_WEA";
  pMVar2[1]._vptr_MenuSelection = (_func_int **)StatsCat;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  *(undefined4 *)&pMVar2[1].tag = 2;
  SelectScreen::AddItem(&this->super_SelectScreen,pMVar2);
  pMVar2 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData)
                       Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar2->tag = "FES_CRI";
  pMVar2[1]._vptr_MenuSelection = (_func_int **)StatsCat;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  *(undefined4 *)&pMVar2[1].tag = 3;
  SelectScreen::AddItem(&this->super_SelectScreen,pMVar2);
  pMVar2 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData)
                       Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar2->tag = "FES_GAN";
  pMVar2[1]._vptr_MenuSelection = (_func_int **)StatsCat;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  *(undefined4 *)&pMVar2[1].tag = 4;
  SelectScreen::AddItem(&this->super_SelectScreen,pMVar2);
  pMVar2 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData)
                       Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar2->tag = "FES_ACH";
  pMVar2[1]._vptr_MenuSelection = (_func_int **)StatsCat;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  *(undefined4 *)&pMVar2[1].tag = 5;
  SelectScreen::AddItem(&this->super_SelectScreen,pMVar2);
  pMVar2 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData)
                       Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar2->tag = "FES_MIS";
  pMVar2[1]._vptr_MenuSelection = (_func_int **)StatsCat;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  *(undefined4 *)&pMVar2[1].tag = 6;
  SelectScreen::AddItem(&this->super_SelectScreen,pMVar2);
  pMVar2 = operator_new(0x20);
                    /* Begin: inline void ActionSelection(ActionSelection * this, char * tag,
                       _func_void_SelectScreen_ptr_int32 * selectFunction, int withData)
                       Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  pMVar2->tag = "FES_MSC";
  pMVar2[1]._vptr_MenuSelection = (_func_int **)StatsCat;
  pMVar2->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00925f38;
  *(undefined4 *)&pMVar2[1].tag = 7;
  SelectScreen::AddItem(&this->super_SelectScreen,pMVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x464ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000463, 8), (unique, 0x1000051b, 8)` | Store value to memory address |
| 1 | `0x464ab0` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0x925a40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x464ab0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x464ab0` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x464ab0` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x464ab0` | **CAST** | `(unique, 0x1000051b, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 6 | `0x464ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x464ab4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x464ab4` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x464ab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x464ab8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x100000fb, 8)` | Direct function call |
| 11 | `0x464ab8` | **COPY** | `(unique, 0x100000fb, 8)` | `(const, 0x83ae14, 8)` | Direct copy/assignment of a value |
| 12 | `0x464abc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x464abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x464acc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x464ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 16 | `0x464ad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x464ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x464ae0` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x464ae0` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x464ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x464ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000103, 8)` | Store value to memory address |
| 22 | `0x464ae4` | **COPY** | `(unique, 0x10000103, 8)` | `(const, 0x83af81, 8)` | Direct copy/assignment of a value |
| 23 | `0x464ae4` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x464ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x464aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x10000523, 8)` | Store value to memory address |
| 26 | `0x464aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x464aec` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0x926320, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x464aec` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x464aec` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x464aec` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x464aec` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x464aec` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x464aec` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000413, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x464aec` | **CAST** | `(unique, 0x10000523, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 35 | `0x464af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x464af8` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x464af8` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x100001fb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x464af8` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000423, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x464af8` | **INT_ADD** | `(unique, 0x10000533, 8)` | `(unique, 0x1000052b, 8), (const, 0x5, 8)` | Integer addition |
| 40 | `0x464af8` | **CAST** | `(unique, 0x1000052b, 8)` | `(unique, 0x1000048b, 8)` | Type cast without changing bit representation |
| 41 | `0x464af8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000533, 8)` | Type cast without changing bit representation |
| 42 | `0x464afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x464afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bb, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x464afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x464afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004eb, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x464afc` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x464afc` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x464afc` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000022b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x464afc` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x1000023b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x464afc` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000443, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x464afc` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000453, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x464afc` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x464afc` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100004ab, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x464afc` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x464afc` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x464afc` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x100004c3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x464afc` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x464afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x464afc` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x464afc` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x464afc` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x464afc` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x464afc` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x100004f3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x464afc` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x464afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000503, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x464b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8), (const, 0xc3480000, 4)` | Store value to memory address |
| 67 | `0x464b00` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x464b00` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x464b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000513, 8), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x464b08` | **CALL** | `` | `(ram, 0x329c10, 8), (const, 0x3, 4), (const, 0x1, 4)` | Direct function call |
| 71 | `0x464b0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x464b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x464b14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xe, 4)` | Integer addition |
| 74 | `0x464b18` | **CALL** | `` | `(ram, 0x329c10, 8), (unique, 0x22f00, 4), (const, 0x1, 4)` | Direct function call |
| 75 | `0x464b20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 76 | `0x464b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000010b, 8)` | Store value to memory address |
| 77 | `0x464b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000053b, 8)` | Store value to memory address |
| 78 | `0x464b4c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0x464cb4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x464b4c` | **COPY** | `(unique, 0x1000010b, 8)` | `(const, 0x83b168, 8)` | Direct copy/assignment of a value |
| 80 | `0x464b4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x464b4c` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x464b4c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x464b4c` | **CAST** | `(unique, 0x1000053b, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 84 | `0x464b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000273, 8), (unique, 0x10000543, 8)` | Store value to memory address |
| 85 | `0x464b50` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x464b50` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x464b50` | **CAST** | `(unique, 0x10000543, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 88 | `0x464b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x464b54` | **PTRADD** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x464b54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x464b54` | **CAST** | `(unique, 0x1000054b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 92 | `0x464b58` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000553, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x464b58` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x464b60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 95 | `0x464b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000113, 8)` | Store value to memory address |
| 96 | `0x464b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8), (unique, 0x1000055b, 8)` | Store value to memory address |
| 97 | `0x464b78` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(const, 0x0, 8), (const, 0x464cb4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x464b78` | **COPY** | `(unique, 0x10000113, 8)` | `(const, 0x83b170, 8)` | Direct copy/assignment of a value |
| 99 | `0x464b78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x464b78` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x464b78` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x464b78` | **CAST** | `(unique, 0x1000055b, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 103 | `0x464b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8), (unique, 0x10000563, 8)` | Store value to memory address |
| 104 | `0x464b7c` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x464b7c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x464b7c` | **CAST** | `(unique, 0x10000563, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 107 | `0x464b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056b, 8), (const, 0x1, 4)` | Store value to memory address |
| 108 | `0x464b80` | **PTRADD** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x464b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x464b80` | **CAST** | `(unique, 0x1000056b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 111 | `0x464b84` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000573, 8), (register, 0x4000, 8)` | Direct function call |
| 112 | `0x464b84` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x464b8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 114 | `0x464ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000011b, 8)` | Store value to memory address |
| 115 | `0x464ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8), (unique, 0x1000057b, 8)` | Store value to memory address |
| 116 | `0x464ba8` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0x464cb4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x464ba8` | **COPY** | `(unique, 0x1000011b, 8)` | `(const, 0x83b178, 8)` | Direct copy/assignment of a value |
| 118 | `0x464ba8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x464ba8` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x464ba8` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x464ba8` | **CAST** | `(unique, 0x1000057b, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 122 | `0x464bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8), (unique, 0x10000583, 8)` | Store value to memory address |
| 123 | `0x464bac` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x464bac` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x464bac` | **CAST** | `(unique, 0x10000583, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 126 | `0x464bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058b, 8), (const, 0x2, 4)` | Store value to memory address |
| 127 | `0x464bb0` | **PTRADD** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x464bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x464bb0` | **CAST** | `(unique, 0x1000058b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 130 | `0x464bb4` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000593, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x464bb4` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x464bbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 133 | `0x464bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000123, 8)` | Store value to memory address |
| 134 | `0x464bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fb, 8), (unique, 0x1000059b, 8)` | Store value to memory address |
| 135 | `0x464bd4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(const, 0x0, 8), (const, 0x464cb4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x464bd4` | **COPY** | `(unique, 0x10000123, 8)` | `(const, 0x83b180, 8)` | Direct copy/assignment of a value |
| 137 | `0x464bd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x464bd4` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x464bd4` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x464bd4` | **CAST** | `(unique, 0x1000059b, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 141 | `0x464bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000303, 8), (unique, 0x100005a3, 8)` | Store value to memory address |
| 142 | `0x464bd8` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x464bd8` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x464bd8` | **CAST** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 145 | `0x464bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8), (const, 0x3, 4)` | Store value to memory address |
| 146 | `0x464bdc` | **PTRADD** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x464bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x464bdc` | **CAST** | `(unique, 0x100005ab, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 149 | `0x464be0` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100005b3, 8), (register, 0x4000, 8)` | Direct function call |
| 150 | `0x464be0` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x464be8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 152 | `0x464c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000012b, 8)` | Store value to memory address |
| 153 | `0x464c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8), (unique, 0x100005bb, 8)` | Store value to memory address |
| 154 | `0x464c04` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0x464cb4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x464c04` | **COPY** | `(unique, 0x1000012b, 8)` | `(const, 0x83b188, 8)` | Direct copy/assignment of a value |
| 156 | `0x464c04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x464c04` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x464c04` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x464c04` | **CAST** | `(unique, 0x100005bb, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 160 | `0x464c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000333, 8), (unique, 0x100005c3, 8)` | Store value to memory address |
| 161 | `0x464c08` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x464c08` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x464c08` | **CAST** | `(unique, 0x100005c3, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 164 | `0x464c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cb, 8), (const, 0x4, 4)` | Store value to memory address |
| 165 | `0x464c0c` | **PTRADD** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x464c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x464c0c` | **CAST** | `(unique, 0x100005cb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 168 | `0x464c10` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100005d3, 8), (register, 0x4000, 8)` | Direct function call |
| 169 | `0x464c10` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x464c18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 171 | `0x464c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000133, 8)` | Store value to memory address |
| 172 | `0x464c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8), (unique, 0x100005db, 8)` | Store value to memory address |
| 173 | `0x464c34` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0x464cb4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x464c34` | **COPY** | `(unique, 0x10000133, 8)` | `(const, 0x83b190, 8)` | Direct copy/assignment of a value |
| 175 | `0x464c34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x464c34` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x464c34` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x464c34` | **CAST** | `(unique, 0x100005db, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 179 | `0x464c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000363, 8), (unique, 0x100005e3, 8)` | Store value to memory address |
| 180 | `0x464c38` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x464c38` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x464c38` | **CAST** | `(unique, 0x100005e3, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 183 | `0x464c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005eb, 8), (const, 0x5, 4)` | Store value to memory address |
| 184 | `0x464c3c` | **PTRADD** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x464c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x464c3c` | **CAST** | `(unique, 0x100005eb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 187 | `0x464c40` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100005f3, 8), (register, 0x4000, 8)` | Direct function call |
| 188 | `0x464c40` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x464c48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 190 | `0x464c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000013b, 8)` | Store value to memory address |
| 191 | `0x464c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038b, 8), (unique, 0x100005fb, 8)` | Store value to memory address |
| 192 | `0x464c64` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0x464cb4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x464c64` | **COPY** | `(unique, 0x1000013b, 8)` | `(const, 0x83b198, 8)` | Direct copy/assignment of a value |
| 194 | `0x464c64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x464c64` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x464c64` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x464c64` | **CAST** | `(unique, 0x100005fb, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 198 | `0x464c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000393, 8), (unique, 0x10000603, 8)` | Store value to memory address |
| 199 | `0x464c68` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x464c68` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x464c68` | **CAST** | `(unique, 0x10000603, 8)` | `(unique, 0x10000183, 8)` | Type cast without changing bit representation |
| 202 | `0x464c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8), (const, 0x6, 4)` | Store value to memory address |
| 203 | `0x464c6c` | **PTRADD** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x464c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x464c6c` | **CAST** | `(unique, 0x1000060b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 206 | `0x464c70` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000613, 8), (register, 0x4000, 8)` | Direct function call |
| 207 | `0x464c70` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x464c78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 209 | `0x464c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000143, 8)` | Store value to memory address |
| 210 | `0x464c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8), (unique, 0x1000061b, 8)` | Store value to memory address |
| 211 | `0x464c8c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0x464cb4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x464c8c` | **COPY** | `(unique, 0x10000143, 8)` | `(const, 0x83b1a0, 8)` | Direct copy/assignment of a value |
| 213 | `0x464c8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x464c8c` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x464c8c` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x464c8c` | **CAST** | `(unique, 0x1000061b, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 217 | `0x464c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8), (unique, 0x10000623, 8)` | Store value to memory address |
| 218 | `0x464c90` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x464c90` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x464c90` | **CAST** | `(unique, 0x10000623, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 221 | `0x464c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062b, 8), (const, 0x7, 4)` | Store value to memory address |
| 222 | `0x464c94` | **PTRADD** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x464c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x464c94` | **CAST** | `(unique, 0x1000062b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 225 | `0x464cb0` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000633, 8), (register, 0x4000, 8)` | Direct function call |
| 226 | `0x464cb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 227 | `0x464cb0` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 857 | 1007 | 150 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 136 | 885 | 749 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 176 | 891 | 715 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 202 | 897 | 695 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 229 | 903 | 674 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 255 | 909 | 654 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 282 | 915 | 633 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 309 | 921 | 612 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 338 | 927 | 589 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 54 | 861 | 807 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | StatsScreen * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 76

## Decompiler AST

Nodes: 458 | Edges: 457

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x464a80 | — |
| stmt_0 | StmtNode | store | 0x464ab0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000463, 8), (unique, 0x1000051b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x464ab0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000014b, 8) (const, 0x0, 8), (const, 0x925a40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x464ab0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x464ab0 | 3 |
| expr_7 | ExprNode | (unique, 0x100003db, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x464ab0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000463, 8) (unique, 0x100003db, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x464ab0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_12 | StmtNode | store | 0x464ab4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x464ab4 | 7 |
| expr_15 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x464ab4 | 8 |
| expr_17 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x464ab4 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e3, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | call | 0x464ab8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x464ab8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000fb, 8) (const, 0x83ae14, 8) | — | — |
| stmt_24 | StmtNode | load | 0x464abc | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x464abc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x464acc | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | store | 0x464ad0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x464ad0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_34 | StmtNode | store | 0x464ae0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x464ae0 | 18 |
| expr_37 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x464ae0 | 19 |
| expr_39 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x464ae0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f3, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | store | 0x464ae4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000103, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x464ae4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000103, 8) (const, 0x83af81, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x464ae4 | 23 |
| expr_47 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x464ae4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d3, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | store | 0x464aec | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x10000523, 8) | — | — |
| stmt_52 | StmtNode | store | 0x464aec | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x464aec | 27 |
| expr_55 | ExprNode | (unique, 0x10000193, 8) (const, 0x0, 8), (const, 0x926320, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x464aec | 28 |
| expr_57 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x464aec | 29 |
| expr_59 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x464aec | 30 |
| expr_61 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x464aec | 31 |
| expr_63 | ExprNode | (unique, 0x10000413, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x464aec | 32 |
| expr_65 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x464aec | 33 |
| expr_67 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000413, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x464aec | 34 |
| expr_69 | ExprNode | (unique, 0x10000523, 8) (unique, 0x10000193, 8) | — | — |
| stmt_70 | StmtNode | store | 0x464af8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x464af8 | 36 |
| expr_73 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x464af8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000423, 8) (unique, 0x100001fb, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x464af8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000423, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x464af8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000533, 8) (unique, 0x1000052b, 8), (const, 0x5, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x464af8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x1000048b, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x464af8 | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000533, 8) | — | — |
| stmt_84 | StmtNode | store | 0x464afc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x464afc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bb, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | store | 0x464afc | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x464afc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004eb, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x464afc | 46 |
| expr_93 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x464afc | 47 |
| expr_95 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x464afc | 48 |
| expr_97 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000022b, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x464afc | 49 |
| expr_99 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000023b, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x464afc | 50 |
| expr_101 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000443, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x464afc | 51 |
| expr_103 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000453, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x464afc | 52 |
| expr_105 | ExprNode | (unique, 0x100004ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x464afc | 53 |
| expr_107 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x100004ab, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x464afc | 54 |
| expr_109 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100004b3, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x464afc | 55 |
| expr_111 | ExprNode | (unique, 0x100004c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x464afc | 56 |
| expr_113 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x100004c3, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x464afc | 57 |
| expr_115 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x100004cb, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | store | 0x464afc | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d3, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x464afc | 59 |
| expr_119 | ExprNode | (unique, 0x100004db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x464afc | 60 |
| expr_121 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100004db, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x464afc | 61 |
| expr_123 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x100004e3, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x464afc | 62 |
| expr_125 | ExprNode | (unique, 0x100004f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x464afc | 63 |
| expr_127 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x100004f3, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x464afc | 64 |
| expr_129 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100004fb, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x464afc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000503, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | store | 0x464b00 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050b, 8), (const, 0xc3480000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x464b00 | 67 |
| expr_135 | ExprNode | (unique, 0x1000050b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x464b00 | 68 |
| expr_137 | ExprNode | (unique, 0x10000513, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_138 | StmtNode | store | 0x464b00 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000513, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x464b08 | 70 |
| expr_141 | ExprNode | None (ram, 0x329c10, 8), (const, 0x3, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | load | 0x464b0c | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x464b0c | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x464b14 | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xe, 4) | — | — |
| stmt_148 | StmtNode | call | 0x464b18 | 74 |
| expr_149 | ExprNode | None (ram, 0x329c10, 8), (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | call | 0x464b20 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | store | 0x464b4c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_154 | StmtNode | store | 0x464b4c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000053b, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x464b4c | 78 |
| expr_157 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0x464cb4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x464b4c | 79 |
| expr_159 | ExprNode | (unique, 0x1000010b, 8) (const, 0x83b168, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x464b4c | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x464b4c | 81 |
| expr_163 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x464b4c | 82 |
| expr_165 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x464b4c | 83 |
| expr_167 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_168 | StmtNode | store | 0x464b50 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000273, 8), (unique, 0x10000543, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x464b50 | 85 |
| expr_171 | ExprNode | (unique, 0x10000153, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x464b50 | 86 |
| expr_173 | ExprNode | (unique, 0x10000273, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x464b50 | 87 |
| expr_175 | ExprNode | (unique, 0x10000543, 8) (unique, 0x10000153, 8) | — | — |
| stmt_176 | StmtNode | store | 0x464b54 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054b, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x464b54 | 89 |
| expr_179 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x464b54 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027b, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x464b54 | 91 |
| expr_183 | ExprNode | (unique, 0x1000054b, 8) (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | call | 0x464b58 | 92 |
| expr_185 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000553, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x464b58 | 93 |
| expr_187 | ExprNode | (unique, 0x10000553, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | call | 0x464b60 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | store | 0x464b78 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000113, 8) | — | — |
| stmt_192 | StmtNode | store | 0x464b78 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029b, 8), (unique, 0x1000055b, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x464b78 | 97 |
| expr_195 | ExprNode | (unique, 0x100000c3, 8) (const, 0x0, 8), (const, 0x464cb4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x464b78 | 98 |
| expr_197 | ExprNode | (unique, 0x10000113, 8) (const, 0x83b170, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x464b78 | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x464b78 | 100 |
| expr_201 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x464b78 | 101 |
| expr_203 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x464b78 | 102 |
| expr_205 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_206 | StmtNode | store | 0x464b7c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a3, 8), (unique, 0x10000563, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x464b7c | 104 |
| expr_209 | ExprNode | (unique, 0x1000015b, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x464b7c | 105 |
| expr_211 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x464b7c | 106 |
| expr_213 | ExprNode | (unique, 0x10000563, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_214 | StmtNode | store | 0x464b80 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056b, 8), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x464b80 | 108 |
| expr_217 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x464b80 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ab, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x464b80 | 110 |
| expr_221 | ExprNode | (unique, 0x1000056b, 8) (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | call | 0x464b84 | 111 |
| expr_223 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000573, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x464b84 | 112 |
| expr_225 | ExprNode | (unique, 0x10000573, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | call | 0x464b8c | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | store | 0x464ba8 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_230 | StmtNode | store | 0x464ba8 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cb, 8), (unique, 0x1000057b, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x464ba8 | 116 |
| expr_233 | ExprNode | (unique, 0x100000cb, 8) (const, 0x0, 8), (const, 0x464cb4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x464ba8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000011b, 8) (const, 0x83b178, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x464ba8 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x464ba8 | 119 |
| expr_239 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x464ba8 | 120 |
| expr_241 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x464ba8 | 121 |
| expr_243 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_244 | StmtNode | store | 0x464bac | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d3, 8), (unique, 0x10000583, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x464bac | 123 |
| expr_247 | ExprNode | (unique, 0x10000163, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x464bac | 124 |
| expr_249 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x464bac | 125 |
| expr_251 | ExprNode | (unique, 0x10000583, 8) (unique, 0x10000163, 8) | — | — |
| stmt_252 | StmtNode | store | 0x464bb0 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058b, 8), (const, 0x2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x464bb0 | 127 |
| expr_255 | ExprNode | (unique, 0x100002db, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x464bb0 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002db, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x464bb0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000058b, 8) (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | call | 0x464bb4 | 130 |
| expr_261 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000593, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x464bb4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000593, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | call | 0x464bbc | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_266 | StmtNode | store | 0x464bd4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000123, 8) | — | — |
| stmt_268 | StmtNode | store | 0x464bd4 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fb, 8), (unique, 0x1000059b, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x464bd4 | 135 |
| expr_271 | ExprNode | (unique, 0x100000d3, 8) (const, 0x0, 8), (const, 0x464cb4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x464bd4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000123, 8) (const, 0x83b180, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x464bd4 | 137 |
| expr_275 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x464bd4 | 138 |
| expr_277 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x464bd4 | 139 |
| expr_279 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x464bd4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_282 | StmtNode | store | 0x464bd8 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000303, 8), (unique, 0x100005a3, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x464bd8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000016b, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x464bd8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000303, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x464bd8 | 144 |
| expr_289 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_290 | StmtNode | store | 0x464bdc | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ab, 8), (const, 0x3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x464bdc | 146 |
| expr_293 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x464bdc | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030b, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x464bdc | 148 |
| expr_297 | ExprNode | (unique, 0x100005ab, 8) (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | call | 0x464be0 | 149 |
| expr_299 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x100005b3, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x464be0 | 150 |
| expr_301 | ExprNode | (unique, 0x100005b3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | call | 0x464be8 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_304 | StmtNode | store | 0x464c04 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000012b, 8) | — | — |
| stmt_306 | StmtNode | store | 0x464c04 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032b, 8), (unique, 0x100005bb, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x464c04 | 154 |
| expr_309 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0x464cb4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x464c04 | 155 |
| expr_311 | ExprNode | (unique, 0x1000012b, 8) (const, 0x83b188, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x464c04 | 156 |
| expr_313 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x464c04 | 157 |
| expr_315 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x464c04 | 158 |
| expr_317 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x464c04 | 159 |
| expr_319 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x100000db, 8) | — | — |
| stmt_320 | StmtNode | store | 0x464c08 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000333, 8), (unique, 0x100005c3, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x464c08 | 161 |
| expr_323 | ExprNode | (unique, 0x10000173, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x464c08 | 162 |
| expr_325 | ExprNode | (unique, 0x10000333, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x464c08 | 163 |
| expr_327 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x10000173, 8) | — | — |
| stmt_328 | StmtNode | store | 0x464c0c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005cb, 8), (const, 0x4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x464c0c | 165 |
| expr_331 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x464c0c | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033b, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x464c0c | 167 |
| expr_335 | ExprNode | (unique, 0x100005cb, 8) (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | call | 0x464c10 | 168 |
| expr_337 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x100005d3, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x464c10 | 169 |
| expr_339 | ExprNode | (unique, 0x100005d3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | call | 0x464c18 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_342 | StmtNode | store | 0x464c34 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000133, 8) | — | — |
| stmt_344 | StmtNode | store | 0x464c34 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035b, 8), (unique, 0x100005db, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x464c34 | 173 |
| expr_347 | ExprNode | (unique, 0x100000e3, 8) (const, 0x0, 8), (const, 0x464cb4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x464c34 | 174 |
| expr_349 | ExprNode | (unique, 0x10000133, 8) (const, 0x83b190, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x464c34 | 175 |
| expr_351 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x464c34 | 176 |
| expr_353 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x464c34 | 177 |
| expr_355 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x464c34 | 178 |
| expr_357 | ExprNode | (unique, 0x100005db, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_358 | StmtNode | store | 0x464c38 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000363, 8), (unique, 0x100005e3, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x464c38 | 180 |
| expr_361 | ExprNode | (unique, 0x1000017b, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x464c38 | 181 |
| expr_363 | ExprNode | (unique, 0x10000363, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x464c38 | 182 |
| expr_365 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_366 | StmtNode | store | 0x464c3c | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005eb, 8), (const, 0x5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x464c3c | 184 |
| expr_369 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x464c3c | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036b, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x464c3c | 186 |
| expr_373 | ExprNode | (unique, 0x100005eb, 8) (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | call | 0x464c40 | 187 |
| expr_375 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x100005f3, 8), (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x464c40 | 188 |
| expr_377 | ExprNode | (unique, 0x100005f3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | call | 0x464c48 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_380 | StmtNode | store | 0x464c64 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000013b, 8) | — | — |
| stmt_382 | StmtNode | store | 0x464c64 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038b, 8), (unique, 0x100005fb, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x464c64 | 192 |
| expr_385 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0x464cb4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x464c64 | 193 |
| expr_387 | ExprNode | (unique, 0x1000013b, 8) (const, 0x83b198, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x464c64 | 194 |
| expr_389 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x464c64 | 195 |
| expr_391 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x464c64 | 196 |
| expr_393 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x464c64 | 197 |
| expr_395 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_396 | StmtNode | store | 0x464c68 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000393, 8), (unique, 0x10000603, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x464c68 | 199 |
| expr_399 | ExprNode | (unique, 0x10000183, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x464c68 | 200 |
| expr_401 | ExprNode | (unique, 0x10000393, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x464c68 | 201 |
| expr_403 | ExprNode | (unique, 0x10000603, 8) (unique, 0x10000183, 8) | — | — |
| stmt_404 | StmtNode | store | 0x464c6c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000060b, 8), (const, 0x6, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x464c6c | 203 |
| expr_407 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x464c6c | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039b, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x464c6c | 205 |
| expr_411 | ExprNode | (unique, 0x1000060b, 8) (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | call | 0x464c70 | 206 |
| expr_413 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000613, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x464c70 | 207 |
| expr_415 | ExprNode | (unique, 0x10000613, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | call | 0x464c78 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_418 | StmtNode | store | 0x464c8c | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000143, 8) | — | — |
| stmt_420 | StmtNode | store | 0x464c8c | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bb, 8), (unique, 0x1000061b, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x464c8c | 211 |
| expr_423 | ExprNode | (unique, 0x100000f3, 8) (const, 0x0, 8), (const, 0x464cb4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x464c8c | 212 |
| expr_425 | ExprNode | (unique, 0x10000143, 8) (const, 0x83b1a0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x464c8c | 213 |
| expr_427 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x464c8c | 214 |
| expr_429 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x464c8c | 215 |
| expr_431 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x464c8c | 216 |
| expr_433 | ExprNode | (unique, 0x1000061b, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_434 | StmtNode | store | 0x464c90 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c3, 8), (unique, 0x10000623, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x464c90 | 218 |
| expr_437 | ExprNode | (unique, 0x1000018b, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x464c90 | 219 |
| expr_439 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x464c90 | 220 |
| expr_441 | ExprNode | (unique, 0x10000623, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_442 | StmtNode | store | 0x464c94 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000062b, 8), (const, 0x7, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x464c94 | 222 |
| expr_445 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x464c94 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cb, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x464c94 | 224 |
| expr_449 | ExprNode | (unique, 0x1000062b, 8) (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | call | 0x464cb0 | 225 |
| expr_451 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000633, 8), (register, 0x4000, 8) | — | — |
| stmt_452 | StmtNode | return | 0x464cb0 | 226 |
| expr_453 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x464cb0 | 227 |
| expr_455 | ExprNode | (unique, 0x10000633, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x464ab0 | *((unique, 0x10000463, 8)) = (unique, 0x1000051b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000463, 8), (unique, 0x1000051b, 8) | exact |
| 1 | 0x464ab0 | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0x925a40, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0x925a40, 8) | inferred |
| 2 | 0x464ab0 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x464ab0 | (unique, 0x100003db, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x464ab0 | (unique, 0x10000463, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 5 | 0x464ab0 | (unique, 0x1000051b, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0x1000051b, 8) | (unique, 0x1000014b, 8) | inferred |
| 6 | 0x464ab4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 7 | 0x464ab4 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x464ab4 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 9 | 0x464ab4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e3, 8), (const, 0x14, 8) | inferred |
| 10 | 0x464ab8 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x100000fb, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x100000fb, 8) | inferred |
| 11 | 0x464ab8 | (unique, 0x100000fb, 8) = copy((const, 0x83ae14, 8)) | (unique, 0x100000fb, 8) | (const, 0x83ae14, 8) | inferred |
| 12 | 0x464abc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x464abc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 14 | 0x464acc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 15 | 0x464ad0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 16 | 0x464ad0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 17 | 0x464ae0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 18 | 0x464ae0 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x464ae0 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 20 | 0x464ae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f3, 8), (const, 0x10, 8) | inferred |
| 21 | 0x464ae4 | *((unique, 0xc200, 8)) = (unique, 0x10000103, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000103, 8) | exact |
| 22 | 0x464ae4 | (unique, 0x10000103, 8) = copy((const, 0x83af81, 8)) | (unique, 0x10000103, 8) | (const, 0x83af81, 8) | inferred |
| 23 | 0x464ae4 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x464ae4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d3, 8), (const, 0x18, 8) | inferred |
| 25 | 0x464aec | *((unique, 0x1000047b, 8)) = (unique, 0x10000523, 8) |  | (const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x10000523, 8) | exact |
| 26 | 0x464aec | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 27 | 0x464aec | (unique, 0x10000193, 8) = ptrsub((const, 0x0, 8), (const, 0x926320, 8)) | (unique, 0x10000193, 8) | (const, 0x0, 8), (const, 0x926320, 8) | inferred |
| 28 | 0x464aec | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x464aec | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x464aec | (unique, 0x1000040b, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 31 | 0x464aec | (unique, 0x10000413, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 32 | 0x464aec | (unique, 0x1000047b, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 33 | 0x464aec | (unique, 0x74100, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000413, 8), (const, 0x8, 8) | inferred |
| 34 | 0x464aec | (unique, 0x10000523, 8) = cast((unique, 0x10000193, 8)) | (unique, 0x10000523, 8) | (unique, 0x10000193, 8) | inferred |
| 35 | 0x464af8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 36 | 0x464af8 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x464af8 | (unique, 0x10000423, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x30, 8)) | (unique, 0x10000423, 8) | (unique, 0x100001fb, 8), (const, 0x30, 8) | inferred |
| 38 | 0x464af8 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x8, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000423, 8), (const, 0x8, 8) | inferred |
| 39 | 0x464af8 | (unique, 0x10000533, 8) = (unique, 0x1000052b, 8) + (const, 0x5, 8) | (unique, 0x10000533, 8) | (unique, 0x1000052b, 8), (const, 0x5, 8) | exact |
| 40 | 0x464af8 | (unique, 0x1000052b, 8) = cast((unique, 0x1000048b, 8)) | (unique, 0x1000052b, 8) | (unique, 0x1000048b, 8) | inferred |
| 41 | 0x464af8 | (unique, 0xcb00, 8) = cast((unique, 0x10000533, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000533, 8) | inferred |
| 42 | 0x464afc | *((unique, 0x100000ab, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 8) | exact |
| 43 | 0x464afc | *((unique, 0x100004bb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004bb, 8), (const, 0x0, 4) | exact |
| 44 | 0x464afc | *((unique, 0x100000b3, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (const, 0x0, 8) | exact |
| 45 | 0x464afc | *((unique, 0x100004eb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004eb, 8), (const, 0x0, 4) | exact |
| 46 | 0x464afc | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x464afc | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x464afc | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x20, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000022b, 8), (const, 0x20, 8) | inferred |
| 49 | 0x464afc | (unique, 0x10000453, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x30, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000023b, 8), (const, 0x30, 8) | inferred |
| 50 | 0x464afc | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x8, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000443, 8), (const, 0x8, 8) | inferred |
| 51 | 0x464afc | (unique, 0x100000b3, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x8, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000453, 8), (const, 0x8, 8) | inferred |
| 52 | 0x464afc | (unique, 0x100004ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x464afc | (unique, 0x100004b3, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x20, 8)) | (unique, 0x100004b3, 8) | (unique, 0x100004ab, 8), (const, 0x20, 8) | inferred |
| 54 | 0x464afc | (unique, 0x100004bb, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 55 | 0x464afc | (unique, 0x100004c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x464afc | (unique, 0x100004cb, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x20, 8)) | (unique, 0x100004cb, 8) | (unique, 0x100004c3, 8), (const, 0x20, 8) | inferred |
| 57 | 0x464afc | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x4, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100004cb, 8), (const, 0x4, 8) | inferred |
| 58 | 0x464afc | *((unique, 0x100004d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d3, 8), (const, 0x0, 4) | exact |
| 59 | 0x464afc | (unique, 0x100004db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x464afc | (unique, 0x100004e3, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x30, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100004db, 8), (const, 0x30, 8) | inferred |
| 61 | 0x464afc | (unique, 0x100004eb, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100004e3, 8), (const, 0x0, 8) | inferred |
| 62 | 0x464afc | (unique, 0x100004f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x464afc | (unique, 0x100004fb, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x30, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100004f3, 8), (const, 0x30, 8) | inferred |
| 64 | 0x464afc | (unique, 0x10000503, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x4, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (const, 0x4, 8) | inferred |
| 65 | 0x464afc | *((unique, 0x10000503, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000503, 8), (const, 0x0, 4) | exact |
| 66 | 0x464b00 | *((unique, 0x1000050b, 8)) = (const, 0xc3480000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050b, 8), (const, 0xc3480000, 4) | exact |
| 67 | 0x464b00 | (unique, 0x1000050b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000050b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 68 | 0x464b00 | (unique, 0x10000513, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000513, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 69 | 0x464b00 | *((unique, 0x10000513, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000513, 8), (const, 0x0, 4) | exact |
| 70 | 0x464b08 | (ram, 0x329c10, 8)((const, 0x3, 4), (const, 0x1, 4)) |  | (ram, 0x329c10, 8), (const, 0x3, 4), (const, 0x1, 4) | inferred |
| 71 | 0x464b0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x464b0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 73 | 0x464b14 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xe, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xe, 4) | exact |
| 74 | 0x464b18 | (ram, 0x329c10, 8)((unique, 0x22f00, 4), (const, 0x1, 4)) |  | (ram, 0x329c10, 8), (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 75 | 0x464b20 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 76 | 0x464b4c | *((unique, 0xef00, 8)) = (unique, 0x1000010b, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000010b, 8) | exact |
| 77 | 0x464b4c | *((unique, 0x1000026b, 8)) = (unique, 0x1000053b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000053b, 8) | exact |
| 78 | 0x464b4c | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0x464cb4, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0x464cb4, 8) | inferred |
| 79 | 0x464b4c | (unique, 0x1000010b, 8) = copy((const, 0x83b168, 8)) | (unique, 0x1000010b, 8) | (const, 0x83b168, 8) | inferred |
| 80 | 0x464b4c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 81 | 0x464b4c | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 82 | 0x464b4c | (unique, 0x1000026b, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 83 | 0x464b4c | (unique, 0x1000053b, 8) = cast((unique, 0x100000bb, 8)) | (unique, 0x1000053b, 8) | (unique, 0x100000bb, 8) | inferred |
| 84 | 0x464b50 | *((unique, 0x10000273, 8)) = (unique, 0x10000543, 8) |  | (const, 0x1b1, 4), (unique, 0x10000273, 8), (unique, 0x10000543, 8) | exact |
| 85 | 0x464b50 | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 86 | 0x464b50 | (unique, 0x10000273, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x464b50 | (unique, 0x10000543, 8) = cast((unique, 0x10000153, 8)) | (unique, 0x10000543, 8) | (unique, 0x10000153, 8) | inferred |
| 88 | 0x464b54 | *((unique, 0x1000054b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054b, 8), (const, 0x0, 4) | exact |
| 89 | 0x464b54 | (unique, 0x1000027b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 90 | 0x464b54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027b, 8), (const, 0x8, 8) | inferred |
| 91 | 0x464b54 | (unique, 0x1000054b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000054b, 8) | (unique, 0xc000, 8) | inferred |
| 92 | 0x464b58 | (ram, 0x32c750, 8)((unique, 0x10000553, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000553, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x464b58 | (unique, 0x10000553, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000553, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x464b60 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 95 | 0x464b78 | *((unique, 0xef00, 8)) = (unique, 0x10000113, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000113, 8) | exact |
| 96 | 0x464b78 | *((unique, 0x1000029b, 8)) = (unique, 0x1000055b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000029b, 8), (unique, 0x1000055b, 8) | exact |
| 97 | 0x464b78 | (unique, 0x100000c3, 8) = ptrsub((const, 0x0, 8), (const, 0x464cb4, 8)) | (unique, 0x100000c3, 8) | (const, 0x0, 8), (const, 0x464cb4, 8) | inferred |
| 98 | 0x464b78 | (unique, 0x10000113, 8) = copy((const, 0x83b170, 8)) | (unique, 0x10000113, 8) | (const, 0x83b170, 8) | inferred |
| 99 | 0x464b78 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 100 | 0x464b78 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 101 | 0x464b78 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 102 | 0x464b78 | (unique, 0x1000055b, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0x1000055b, 8) | (unique, 0x100000c3, 8) | inferred |
| 103 | 0x464b7c | *((unique, 0x100002a3, 8)) = (unique, 0x10000563, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a3, 8), (unique, 0x10000563, 8) | exact |
| 104 | 0x464b7c | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 105 | 0x464b7c | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x464b7c | (unique, 0x10000563, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0x10000563, 8) | (unique, 0x1000015b, 8) | inferred |
| 107 | 0x464b80 | *((unique, 0x1000056b, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056b, 8), (const, 0x1, 4) | exact |
| 108 | 0x464b80 | (unique, 0x100002ab, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 109 | 0x464b80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ab, 8), (const, 0x8, 8) | inferred |
| 110 | 0x464b80 | (unique, 0x1000056b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000056b, 8) | (unique, 0xc000, 8) | inferred |
| 111 | 0x464b84 | (ram, 0x32c750, 8)((unique, 0x10000573, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000573, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x464b84 | (unique, 0x10000573, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000573, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 113 | 0x464b8c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 114 | 0x464ba8 | *((unique, 0xef00, 8)) = (unique, 0x1000011b, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000011b, 8) | exact |
| 115 | 0x464ba8 | *((unique, 0x100002cb, 8)) = (unique, 0x1000057b, 8) |  | (const, 0x1b1, 4), (unique, 0x100002cb, 8), (unique, 0x1000057b, 8) | exact |
| 116 | 0x464ba8 | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0x464cb4, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0x464cb4, 8) | inferred |
| 117 | 0x464ba8 | (unique, 0x1000011b, 8) = copy((const, 0x83b178, 8)) | (unique, 0x1000011b, 8) | (const, 0x83b178, 8) | inferred |
| 118 | 0x464ba8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 119 | 0x464ba8 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 120 | 0x464ba8 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 121 | 0x464ba8 | (unique, 0x1000057b, 8) = cast((unique, 0x100000cb, 8)) | (unique, 0x1000057b, 8) | (unique, 0x100000cb, 8) | inferred |
| 122 | 0x464bac | *((unique, 0x100002d3, 8)) = (unique, 0x10000583, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d3, 8), (unique, 0x10000583, 8) | exact |
| 123 | 0x464bac | (unique, 0x10000163, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x10000163, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 124 | 0x464bac | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x464bac | (unique, 0x10000583, 8) = cast((unique, 0x10000163, 8)) | (unique, 0x10000583, 8) | (unique, 0x10000163, 8) | inferred |
| 126 | 0x464bb0 | *((unique, 0x1000058b, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058b, 8), (const, 0x2, 4) | exact |
| 127 | 0x464bb0 | (unique, 0x100002db, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002db, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 128 | 0x464bb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002db, 8), (const, 0x8, 8) | inferred |
| 129 | 0x464bb0 | (unique, 0x1000058b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000058b, 8) | (unique, 0xc000, 8) | inferred |
| 130 | 0x464bb4 | (ram, 0x32c750, 8)((unique, 0x10000593, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000593, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x464bb4 | (unique, 0x10000593, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000593, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 132 | 0x464bbc | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 133 | 0x464bd4 | *((unique, 0xef00, 8)) = (unique, 0x10000123, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000123, 8) | exact |
| 134 | 0x464bd4 | *((unique, 0x100002fb, 8)) = (unique, 0x1000059b, 8) |  | (const, 0x1b1, 4), (unique, 0x100002fb, 8), (unique, 0x1000059b, 8) | exact |
| 135 | 0x464bd4 | (unique, 0x100000d3, 8) = ptrsub((const, 0x0, 8), (const, 0x464cb4, 8)) | (unique, 0x100000d3, 8) | (const, 0x0, 8), (const, 0x464cb4, 8) | inferred |
| 136 | 0x464bd4 | (unique, 0x10000123, 8) = copy((const, 0x83b180, 8)) | (unique, 0x10000123, 8) | (const, 0x83b180, 8) | inferred |
| 137 | 0x464bd4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 138 | 0x464bd4 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 139 | 0x464bd4 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 140 | 0x464bd4 | (unique, 0x1000059b, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0x1000059b, 8) | (unique, 0x100000d3, 8) | inferred |
| 141 | 0x464bd8 | *((unique, 0x10000303, 8)) = (unique, 0x100005a3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000303, 8), (unique, 0x100005a3, 8) | exact |
| 142 | 0x464bd8 | (unique, 0x1000016b, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x1000016b, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 143 | 0x464bd8 | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x464bd8 | (unique, 0x100005a3, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0x100005a3, 8) | (unique, 0x1000016b, 8) | inferred |
| 145 | 0x464bdc | *((unique, 0x100005ab, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ab, 8), (const, 0x3, 4) | exact |
| 146 | 0x464bdc | (unique, 0x1000030b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000030b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 147 | 0x464bdc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030b, 8), (const, 0x8, 8) | inferred |
| 148 | 0x464bdc | (unique, 0x100005ab, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005ab, 8) | (unique, 0xc000, 8) | inferred |
| 149 | 0x464be0 | (ram, 0x32c750, 8)((unique, 0x100005b3, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100005b3, 8), (register, 0x4000, 8) | inferred |
| 150 | 0x464be0 | (unique, 0x100005b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005b3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 151 | 0x464be8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 152 | 0x464c04 | *((unique, 0xef00, 8)) = (unique, 0x1000012b, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000012b, 8) | exact |
| 153 | 0x464c04 | *((unique, 0x1000032b, 8)) = (unique, 0x100005bb, 8) |  | (const, 0x1b1, 4), (unique, 0x1000032b, 8), (unique, 0x100005bb, 8) | exact |
| 154 | 0x464c04 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0x464cb4, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0x464cb4, 8) | inferred |
| 155 | 0x464c04 | (unique, 0x1000012b, 8) = copy((const, 0x83b188, 8)) | (unique, 0x1000012b, 8) | (const, 0x83b188, 8) | inferred |
| 156 | 0x464c04 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 157 | 0x464c04 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 158 | 0x464c04 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 159 | 0x464c04 | (unique, 0x100005bb, 8) = cast((unique, 0x100000db, 8)) | (unique, 0x100005bb, 8) | (unique, 0x100000db, 8) | inferred |
| 160 | 0x464c08 | *((unique, 0x10000333, 8)) = (unique, 0x100005c3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000333, 8), (unique, 0x100005c3, 8) | exact |
| 161 | 0x464c08 | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 162 | 0x464c08 | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x464c08 | (unique, 0x100005c3, 8) = cast((unique, 0x10000173, 8)) | (unique, 0x100005c3, 8) | (unique, 0x10000173, 8) | inferred |
| 164 | 0x464c0c | *((unique, 0x100005cb, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100005cb, 8), (const, 0x4, 4) | exact |
| 165 | 0x464c0c | (unique, 0x1000033b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 166 | 0x464c0c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033b, 8), (const, 0x8, 8) | inferred |
| 167 | 0x464c0c | (unique, 0x100005cb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005cb, 8) | (unique, 0xc000, 8) | inferred |
| 168 | 0x464c10 | (ram, 0x32c750, 8)((unique, 0x100005d3, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100005d3, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x464c10 | (unique, 0x100005d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005d3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 170 | 0x464c18 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 171 | 0x464c34 | *((unique, 0xef00, 8)) = (unique, 0x10000133, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000133, 8) | exact |
| 172 | 0x464c34 | *((unique, 0x1000035b, 8)) = (unique, 0x100005db, 8) |  | (const, 0x1b1, 4), (unique, 0x1000035b, 8), (unique, 0x100005db, 8) | exact |
| 173 | 0x464c34 | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0x464cb4, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0x464cb4, 8) | inferred |
| 174 | 0x464c34 | (unique, 0x10000133, 8) = copy((const, 0x83b190, 8)) | (unique, 0x10000133, 8) | (const, 0x83b190, 8) | inferred |
| 175 | 0x464c34 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 176 | 0x464c34 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 177 | 0x464c34 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 178 | 0x464c34 | (unique, 0x100005db, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0x100005db, 8) | (unique, 0x100000e3, 8) | inferred |
| 179 | 0x464c38 | *((unique, 0x10000363, 8)) = (unique, 0x100005e3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000363, 8), (unique, 0x100005e3, 8) | exact |
| 180 | 0x464c38 | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 181 | 0x464c38 | (unique, 0x10000363, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x464c38 | (unique, 0x100005e3, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0x100005e3, 8) | (unique, 0x1000017b, 8) | inferred |
| 183 | 0x464c3c | *((unique, 0x100005eb, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x100005eb, 8), (const, 0x5, 4) | exact |
| 184 | 0x464c3c | (unique, 0x1000036b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 185 | 0x464c3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036b, 8), (const, 0x8, 8) | inferred |
| 186 | 0x464c3c | (unique, 0x100005eb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005eb, 8) | (unique, 0xc000, 8) | inferred |
| 187 | 0x464c40 | (ram, 0x32c750, 8)((unique, 0x100005f3, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100005f3, 8), (register, 0x4000, 8) | inferred |
| 188 | 0x464c40 | (unique, 0x100005f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005f3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 189 | 0x464c48 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 190 | 0x464c64 | *((unique, 0xef00, 8)) = (unique, 0x1000013b, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000013b, 8) | exact |
| 191 | 0x464c64 | *((unique, 0x1000038b, 8)) = (unique, 0x100005fb, 8) |  | (const, 0x1b1, 4), (unique, 0x1000038b, 8), (unique, 0x100005fb, 8) | exact |
| 192 | 0x464c64 | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0x464cb4, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0x464cb4, 8) | inferred |
| 193 | 0x464c64 | (unique, 0x1000013b, 8) = copy((const, 0x83b198, 8)) | (unique, 0x1000013b, 8) | (const, 0x83b198, 8) | inferred |
| 194 | 0x464c64 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 195 | 0x464c64 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 196 | 0x464c64 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 197 | 0x464c64 | (unique, 0x100005fb, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0x100005fb, 8) | (unique, 0x100000eb, 8) | inferred |
| 198 | 0x464c68 | *((unique, 0x10000393, 8)) = (unique, 0x10000603, 8) |  | (const, 0x1b1, 4), (unique, 0x10000393, 8), (unique, 0x10000603, 8) | exact |
| 199 | 0x464c68 | (unique, 0x10000183, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x10000183, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 200 | 0x464c68 | (unique, 0x10000393, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x464c68 | (unique, 0x10000603, 8) = cast((unique, 0x10000183, 8)) | (unique, 0x10000603, 8) | (unique, 0x10000183, 8) | inferred |
| 202 | 0x464c6c | *((unique, 0x1000060b, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x1000060b, 8), (const, 0x6, 4) | exact |
| 203 | 0x464c6c | (unique, 0x1000039b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 204 | 0x464c6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039b, 8), (const, 0x8, 8) | inferred |
| 205 | 0x464c6c | (unique, 0x1000060b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000060b, 8) | (unique, 0xc000, 8) | inferred |
| 206 | 0x464c70 | (ram, 0x32c750, 8)((unique, 0x10000613, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000613, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x464c70 | (unique, 0x10000613, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000613, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 208 | 0x464c78 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 209 | 0x464c8c | *((unique, 0xef00, 8)) = (unique, 0x10000143, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000143, 8) | exact |
| 210 | 0x464c8c | *((unique, 0x100003bb, 8)) = (unique, 0x1000061b, 8) |  | (const, 0x1b1, 4), (unique, 0x100003bb, 8), (unique, 0x1000061b, 8) | exact |
| 211 | 0x464c8c | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0x464cb4, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0x464cb4, 8) | inferred |
| 212 | 0x464c8c | (unique, 0x10000143, 8) = copy((const, 0x83b1a0, 8)) | (unique, 0x10000143, 8) | (const, 0x83b1a0, 8) | inferred |
| 213 | 0x464c8c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 214 | 0x464c8c | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 215 | 0x464c8c | (unique, 0x100003bb, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 216 | 0x464c8c | (unique, 0x1000061b, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0x1000061b, 8) | (unique, 0x100000f3, 8) | inferred |
| 217 | 0x464c90 | *((unique, 0x100003c3, 8)) = (unique, 0x10000623, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c3, 8), (unique, 0x10000623, 8) | exact |
| 218 | 0x464c90 | (unique, 0x1000018b, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x1000018b, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 219 | 0x464c90 | (unique, 0x100003c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x464c90 | (unique, 0x10000623, 8) = cast((unique, 0x1000018b, 8)) | (unique, 0x10000623, 8) | (unique, 0x1000018b, 8) | inferred |
| 221 | 0x464c94 | *((unique, 0x1000062b, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x1000062b, 8), (const, 0x7, 4) | exact |
| 222 | 0x464c94 | (unique, 0x100003cb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 223 | 0x464c94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cb, 8), (const, 0x8, 8) | inferred |
| 224 | 0x464c94 | (unique, 0x1000062b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000062b, 8) | (unique, 0xc000, 8) | inferred |
| 225 | 0x464cb0 | (ram, 0x32c750, 8)((unique, 0x10000633, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000633, 8), (register, 0x4000, 8) | inferred |
| 226 | 0x464cb0 | return  |  | (const, 0x0, 8) | inferred |
| 227 | 0x464cb0 | (unique, 0x10000633, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000633, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x464a80\n0x464cb0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464a80 | 0x464cb0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x464a80\n0x464cb3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x464a80 | 0x464cb3 | 141 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | StatsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000463, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000047b, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| global_write | addr: (unique, 0x100004bb, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0x100004eb, 8) |
| global_write | addr: (unique, 0x100004d3, 8) |
| global_write | addr: (unique, 0x10000503, 8) |
| global_write | addr: (unique, 0x1000050b, 8) |
| global_write | addr: (unique, 0x10000513, 8) |
| call_arg | callee: (ram, 0x329c10, 8) |
| call_arg | callee: (ram, 0x329c10, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000026b, 8) |
| global_write | addr: (unique, 0x10000273, 8) |
| global_write | addr: (unique, 0x1000054b, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000029b, 8) |
| global_write | addr: (unique, 0x100002a3, 8) |
| global_write | addr: (unique, 0x1000056b, 8) |

## Call Graph

```mermaid
flowchart LR
    StatsScreen["StatsScreen"]
    StatsScreen_caller["StatsScreen"]
    StatsScreen_caller --> StatsScreen
    GetTexture_callee["GetTexture"]
    StatsScreen -->|"call"| GetTexture_callee
    AddMenuStat_callee["AddMenuStat"]
    StatsScreen -->|"call"| AddMenuStat_callee
    AddMenuStat_callee["AddMenuStat"]
    StatsScreen -->|"call"| AddMenuStat_callee
    operator_new_callee["operator.new"]
    StatsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    StatsScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    StatsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    StatsScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    StatsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    StatsScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    StatsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    StatsScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    StatsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    StatsScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    StatsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    StatsScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    StatsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    StatsScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    StatsScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    StatsScreen -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StatsScreen` | `StatsScreen` | `0x323870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x464ab8` | No | Yes | GetTexture |
| `AddMenuStat` | `—` | `0x329c10` | `0x464b08` | No | Yes | AddMenuStat |
| `AddMenuStat` | `—` | `0x329c10` | `0x464b18` | No | Yes | AddMenuStat |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x464b20` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x464b58` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x464b60` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x464b84` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x464b8c` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x464bb4` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x464bbc` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x464be0` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x464be8` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x464c10` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x464c18` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x464c40` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x464c48` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x464c70` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x464c78` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x464cb0` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ce8` | — | — | DATA | No | Yes |
| `0x32387c` | StatsScreen::StatsScreen | StatsScreen | COMPUTED_CALL | Yes | Yes |
| `0x86ed98` | — | — | INDIRECTION | No | Yes |
| `0x8a8ac8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | StatsScreen::StatsScreen | StatsScreen | WRITE | Yes | Yes |

## Class Context: `StatsScreen`

```mermaid
classDiagram
    class StatsScreen {
        SelectScreen super_SelectScreen
        float scrollPos
        int currentCategory
        CVector2D lastCoords
        StatsScreen()
        StatsScreen()
        StatsCat()
        virtual ~StatsScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926310`
