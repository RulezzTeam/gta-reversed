# Function: `OnDeleteGame`

> **Qualified Name:** `StartGameScreen::OnDeleteGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x465fd4` |
| **Signature** | `void OnDeleteGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `StartGameScreen` |
| **Class** | `StartGameScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x465fd4` .. `0x46611b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4720
DWARF DIE: 2dd830
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x465fd4
 * Qualified namespace: StartGameScreen
 * Class / struct (namespace): StartGameScreen
 * Signature: void OnDeleteGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMenuStat @ 0x329c10 | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: Menu_PopulateSaves @ 0x31da70 | (global)
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ProcessPending @ 0x31c250 | MobileMenu
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: CharSelectScreen * | CharSelectScreen
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* MobileMenu.cpp:4720
   DWARF DIE: 2dd830
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void StartGameScreen::OnDeleteGame(void)

{
  CharSelectScreen *this;
  MenuSelection *toAdd;
  int iVar1;
  uint uVar2;
  
  AddMenuStat(eDeleteGame,1);
  this = operator_new(0x60);
                    /* Begin: inline void DeleteScreen(DeleteScreen * this)
                       Begin: inline void SaveSelectScreen(SaveSelectScreen * this, char * tag) */
  CharSelectScreen::CharSelectScreen(this,"FES_DEL",true);
  (this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__SelectScreen_009265b8;
  Menu_PopulateSaves(false);
  iVar1 = GameToSKip;
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: int i@[???] */
  (this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__SelectScreen_009266c8;
  if (iVar1 < 8) {
    uVar2 = 0;
    do {
      if (((uVar2 | 1) != 7) || (UseCloudSaves == false)) {
        toAdd = operator_new(0x18);
                    /* Begin: inline void DeleteScreenSelection(DeleteScreenSelection * this, int
                       withSlot) */
        toAdd->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00926780;
        toAdd->tag = "";
                    /* Begin: inline void SaveSelection(SaveSelection * this, bool isAuto, int
                       withSlot) */
        *(uint *)&toAdd[1]._vptr_MenuSelection = uVar2;
        *(undefined1 *)((long)&toAdd[1]._vptr_MenuSelection + 4) = 0;
        SelectScreen::AddItem(&this->super_SelectScreen,toAdd);
        iVar1 = GameToSKip;
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < 8 - iVar1);
  }
                    /* Begin: inline void PushScreen(MenuScreen * toPush, bool immediate)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if (gMobileMenu.screenStack.numEntries != 0) {
                    /* Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
    (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[5])
              (this,gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 1]);
  }
                    /* Begin: inline void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool
                       immediate) */
  if (gMobileMenu.pendingScreen != (MenuScreen *)0x0) {
    MobileMenu::ProcessPending(&gMobileMenu);
  }
  gMobileMenu.pendingScreen = (MenuScreen *)this;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x465ff8` | **CALL** | `` | `(ram, 0x329c10, 8), (const, 0x8, 4), (const, 0x1, 4)` | Direct function call |
| 1 | `0x465ff8` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x465ff8` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x465ff8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x465ff8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x465ff8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x466000` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x60, 8)` | Direct function call |
| 7 | `0x466000` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x466000` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x466000` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x466000` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x466000` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x466014` | **CALL** | `` | `(ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000060, 8), (...` | Direct function call |
| 13 | `0x466014` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x466014` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x466014` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x466014` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x466014` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x466014` | **COPY** | `(unique, 0x10000060, 8)` | `(const, 0x83b235, 8)` | Direct copy/assignment of a value |
| 19 | `0x466028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x1000012c, 8)` | Store value to memory address |
| 20 | `0x466028` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x466028` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x466028` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x466028` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x466028` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x466028` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0x9265b8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x466028` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x466028` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x466028` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x466028` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 30 | `0x46602c` | **CALL** | `` | `(ram, 0x31da70, 8), (const, 0x0, 1)` | Direct function call |
| 31 | `0x46602c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x46602c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x46602c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x46602c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x46602c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x46602c` | **COPY** | `(unique, 0x10000120, 4)` | `(ram, 0x9be758, 4)` | Direct copy/assignment of a value |
| 37 | `0x46604c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x10000134, 8)` | Store value to memory address |
| 38 | `0x46604c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x46604c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x46604c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x46604c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x46604c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x46604c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x9266c8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x46604c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x46604c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x46604c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x46604c` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 48 | `0x466050` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000120, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 49 | `0x466050` | **CBRANCH** | `` | `(ram, 0x4660c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 50 | `0x466068` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x466074` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Bitwise OR |
| 52 | `0x466074` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000120, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x466074` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x466074` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x466074` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x466074` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x466074` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x466074` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x466078` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 60 | `0x46607c` | **CBRANCH** | `` | `(ram, 0x466088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x466084` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x95ddf8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 62 | `0x466084` | **CBRANCH** | `` | `(ram, 0x4660b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x466084` | **COPY** | `(unique, 0x10000124, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 64 | `0x46608c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x18, 8)` | Direct function call |
| 65 | `0x46608c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x46608c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x46608c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x46608c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x46608c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x46609c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x1000013c, 8)` | Store value to memory address |
| 71 | `0x46609c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000068, 8)` | Store value to memory address |
| 72 | `0x46609c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x46609c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x46609c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x46609c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x46609c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x46609c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x46609c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x46609c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x46609c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x46609c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x46609c` | **COPY** | `(unique, 0x10000068, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 83 | `0x46609c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0x926780, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x46609c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x46609c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x46609c` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 87 | `0x4660a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 88 | `0x4660a0` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4660a0` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4660a0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4660a0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4660a0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4660a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4660a0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4660a0` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 96 | `0x4660a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x4660a4` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4660a4` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4660a4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4660a4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4660a4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4660a4` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x4660a4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4660a4` | **INT_ADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x4, 8)` | Integer addition |
| 105 | `0x4660a4` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 106 | `0x4660a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 107 | `0x4660a8` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x1000015c, 8), (register, 0x4000, 8)` | Direct function call |
| 108 | `0x4660a8` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4660a8` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4660a8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4660a8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4660a8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4660a8` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x4660ac` | **COPY** | `(unique, 0x10000128, 4)` | `(ram, 0x9be758, 4)` | Direct copy/assignment of a value |
| 115 | `0x4660b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 116 | `0x4660b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4660b0` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4660b0` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4660b0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4660b0` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4660b0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4660b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x8, 4), (register, 0x4040, 4)` | Integer subtraction |
| 123 | `0x4660bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000164, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 124 | `0x4660bc` | **CBRANCH** | `` | `(ram, 0x466074, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4660bc` | **CAST** | `(unique, 0x10000164, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 126 | `0x4660c0` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4660c0` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4660c0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4660c0` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4660c0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4660cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 132 | `0x4660cc` | **CBRANCH** | `` | `(ram, 0x4660ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4660d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 134 | `0x4660d0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4660d0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4660d0` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4660d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 138 | `0x4660d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 139 | `0x4660e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x4660e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x4660e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 142 | `0x4660e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x4660e8` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 144 | `0x4660e8` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4660e8` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4660e8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4660e8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4660e8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4660ec` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4660ec` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4660ec` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4660ec` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4660ec` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x4660f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x4660f0` | **CBRANCH** | `` | `(ram, 0x466100, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x4660fc` | **CALL** | `` | `(ram, 0x31c250, 8), (unique, 0x10000088, 8)` | Direct function call |
| 157 | `0x4660fc` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4660fc` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4660fc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4660fc` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4660fc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4660fc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x466100` | **COPY** | `(ram, 0x9be7b0, 8)` | `(unique, 0x10000168, 8)` | Direct copy/assignment of a value |
| 164 | `0x466100` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x466100` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x466100` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x466100` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x466100` | **CAST** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 169 | `0x466118` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 170 | `0x466118` | **COPY** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1)` | Direct copy/assignment of a value |
| 171 | `0x466118` | **COPY** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4)` | Direct copy/assignment of a value |
| 172 | `0x466118` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 173 | `0x466118` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 174 | `0x466118` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toAdd | (register, 0x4000, 8) | ? | — | 150 | 832 | 682 |
| this | (register, 0x4000, 8) | ? | — | 43 | 855 | 812 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 174 | 854 | 680 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 127 | 590 | 463 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 589 | 590 | 1 |
| iVar1 | (unique, 0x10000120, 4) | ? | — | 102 | 844 | 742 |
| iVar1 | (unique, 0x10000124, 4) | ? | — | 586 | 845 | 259 |
| iVar1 | (unique, 0x10000128, 4) | ? | — | 586 | 846 | 260 |
| iVar1 | (register, 0x4040, 4) | ? | — | 585 | 845 | 260 |
| iVar1 | (register, 0x4040, 4) | ? | — | 178 | 586 | 408 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x40b0, 4) | 0x466074 | INT_OR@0x466074, STORE@0x4660a0, INT_ADD@0x4660b0 |
| iVar1 | (register, 0x4040, 4) | 0x466074 | COPY@0x466084 |
| iVar1 | (register, 0x4040, 4) | 0x4660b0 | MULTIEQUAL@0x466074, INT_SUB@0x4660b4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 35

## Decompiler AST

Nodes: 362 | Edges: 361

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x465fd4 | — |
| block_1 | BlockNode | B1 | 0x466054 | — |
| block_2 | BlockNode | B2 | 0x466074 | — |
| block_3 | BlockNode | B3 | 0x466080 | — |
| block_4 | BlockNode | B4 | 0x466088 | — |
| block_5 | BlockNode | B5 | 0x4660b0 | — |
| block_6 | BlockNode | B6 | 0x4660c0 | — |
| block_7 | BlockNode | B7 | 0x4660d0 | — |
| block_8 | BlockNode | B8 | 0x4660ec | — |
| block_9 | BlockNode | B9 | 0x4660f4 | — |
| block_10 | BlockNode | B10 | 0x466100 | — |
| stmt_0 | StmtNode | call | 0x465ff8 | 0 |
| expr_1 | ExprNode | None (ram, 0x329c10, 8), (const, 0x8, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x465ff8 | 1 |
| expr_3 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x465ff8 | 2 |
| expr_5 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x465ff8 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x465ff8 | 4 |
| expr_9 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x465ff8 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | call | 0x466000 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x60, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x466000 | 7 |
| expr_15 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x466000 | 8 |
| expr_17 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x466000 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x466000 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x466000 | 11 |
| expr_23 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | call | 0x466014 | 12 |
| expr_25 | ExprNode | None (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000060, 8), (con... | — | — |
| stmt_26 | StmtNode | assignment | 0x466014 | 13 |
| expr_27 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x466014 | 14 |
| expr_29 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x466014 | 15 |
| expr_31 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x466014 | 16 |
| expr_33 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x466014 | 17 |
| expr_35 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x466014 | 18 |
| expr_37 | ExprNode | (unique, 0x10000060, 8) (const, 0x83b235, 8) | — | — |
| stmt_38 | StmtNode | store | 0x466028 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x1000012c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x466028 | 20 |
| expr_41 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x466028 | 21 |
| expr_43 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x466028 | 22 |
| expr_45 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x466028 | 23 |
| expr_47 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x466028 | 24 |
| expr_49 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x466028 | 25 |
| expr_51 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0x9265b8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x466028 | 26 |
| expr_53 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x466028 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x466028 | 28 |
| expr_57 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x466028 | 29 |
| expr_59 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000070, 8) | — | — |
| stmt_60 | StmtNode | call | 0x46602c | 30 |
| expr_61 | ExprNode | None (ram, 0x31da70, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x46602c | 31 |
| expr_63 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x47, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x46602c | 32 |
| expr_65 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x47, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x46602c | 33 |
| expr_67 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x47, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x46602c | 34 |
| expr_69 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x47, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x46602c | 35 |
| expr_71 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x47, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x46602c | 36 |
| expr_73 | ExprNode | (unique, 0x10000120, 4) (ram, 0x9be758, 4) | — | — |
| stmt_74 | StmtNode | store | 0x46604c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x10000134, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x46604c | 38 |
| expr_77 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x63, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46604c | 39 |
| expr_79 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x63, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46604c | 40 |
| expr_81 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x63, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x46604c | 41 |
| expr_83 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x63, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x46604c | 42 |
| expr_85 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x63, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x46604c | 43 |
| expr_87 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0x9266c8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x46604c | 44 |
| expr_89 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x46604c | 45 |
| expr_91 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x46604c | 46 |
| expr_93 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x46604c | 47 |
| expr_95 | ExprNode | (unique, 0x10000134, 8) (unique, 0x10000078, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x466050 | 48 |
| expr_97 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000120, 4), (const, 0x8, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x466050 | 49 |
| expr_99 | ExprNode | None (ram, 0x4660c0, 1), (unique, 0x2800, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x466068 | 50 |
| expr_101 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x466074 | 51 |
| expr_103 | ExprNode | (unique, 0x59b00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x466074 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 4) (unique, 0x10000120, 4), (register, 0x4040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x466074 | 53 |
| expr_107 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x466074 | 54 |
| expr_109 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x466074 | 55 |
| expr_111 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (ram, 0x9be758, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x466074 | 56 |
| expr_113 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x466074 | 57 |
| expr_115 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x466074 | 58 |
| expr_117 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x466078 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x7, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x46607c | 60 |
| expr_121 | ExprNode | None (ram, 0x466088, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x466084 | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (ram, 0x95ddf8, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x466084 | 62 |
| expr_125 | ExprNode | None (ram, 0x4660b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x466084 | 63 |
| expr_127 | ExprNode | (unique, 0x10000124, 4) (register, 0x4040, 4) | — | — |
| stmt_128 | StmtNode | call | 0x46608c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x46608c | 65 |
| expr_131 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x96, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x46608c | 66 |
| expr_133 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x96, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x46608c | 67 |
| expr_135 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x96, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x46608c | 68 |
| expr_137 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x96, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x46608c | 69 |
| expr_139 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x96, 4) | — | — |
| stmt_140 | StmtNode | store | 0x46609c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x1000013c, 8) | — | — |
| stmt_142 | StmtNode | store | 0x46609c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000068, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x46609c | 72 |
| expr_145 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x9d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x46609c | 73 |
| expr_147 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x9f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x46609c | 74 |
| expr_149 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x9d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x46609c | 75 |
| expr_151 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x9f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x46609c | 76 |
| expr_153 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x9d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x46609c | 77 |
| expr_155 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x9f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x46609c | 78 |
| expr_157 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x9d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x46609c | 79 |
| expr_159 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x9f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x46609c | 80 |
| expr_161 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x9d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x46609c | 81 |
| expr_163 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x9f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x46609c | 82 |
| expr_165 | ExprNode | (unique, 0x10000068, 8) (const, 0x856ffd, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x46609c | 83 |
| expr_167 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0x926780, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x46609c | 84 |
| expr_169 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x46609c | 85 |
| expr_171 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x46609c | 86 |
| expr_173 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000080, 8) | — | — |
| stmt_174 | StmtNode | store | 0x4660a0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (register, 0x40b0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4660a0 | 88 |
| expr_177 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xa1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4660a0 | 89 |
| expr_179 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0xa1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4660a0 | 90 |
| expr_181 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xa1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4660a0 | 91 |
| expr_183 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xa1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4660a0 | 92 |
| expr_185 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4660a0 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4660a0 | 94 |
| expr_189 | ExprNode | (unique, 0x100000b8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4660a0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_192 | StmtNode | store | 0x4660a4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4660a4 | 97 |
| expr_195 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xa5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4660a4 | 98 |
| expr_197 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0xa5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4660a4 | 99 |
| expr_199 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xa5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4660a4 | 100 |
| expr_201 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xa5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4660a4 | 101 |
| expr_203 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4660a4 | 102 |
| expr_205 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4660a4 | 103 |
| expr_207 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4660a4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4660a4 | 105 |
| expr_211 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4660a4 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000154, 8) | — | — |
| stmt_214 | StmtNode | call | 0x4660a8 | 107 |
| expr_215 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x1000015c, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4660a8 | 108 |
| expr_217 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xa7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4660a8 | 109 |
| expr_219 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0xa7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4660a8 | 110 |
| expr_221 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xa7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4660a8 | 111 |
| expr_223 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xa7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4660a8 | 112 |
| expr_225 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4660a8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4660ac | 114 |
| expr_229 | ExprNode | (unique, 0x10000128, 4) (ram, 0x9be758, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4660b0 | 115 |
| expr_231 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4660b0 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 4) (unique, 0x10000124, 4), (unique, 0x10000128, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4660b0 | 117 |
| expr_235 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4660b0 | 118 |
| expr_237 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (ram, 0x9be758, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4660b0 | 119 |
| expr_239 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4660b0 | 120 |
| expr_241 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4660b0 | 121 |
| expr_243 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4660b4 | 122 |
| expr_245 | ExprNode | (unique, 0x79a00, 4) (const, 0x8, 4), (register, 0x4040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4660bc | 123 |
| expr_247 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000164, 4), (unique, 0x79a00, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4660bc | 124 |
| expr_249 | ExprNode | None (ram, 0x466074, 1), (unique, 0x2400, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4660bc | 125 |
| expr_251 | ExprNode | (unique, 0x10000164, 4) (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4660c0 | 126 |
| expr_253 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4660c0 | 127 |
| expr_255 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (ram, 0x9be758, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4660c0 | 128 |
| expr_257 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4660c0 | 129 |
| expr_259 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4660c0 | 130 |
| expr_261 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4660cc | 131 |
| expr_263 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x4660cc | 132 |
| expr_265 | ExprNode | None (ram, 0x4660ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_266 | StmtNode | load | 0x4660d0 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4660d0 | 134 |
| expr_269 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4660d0 | 135 |
| expr_271 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4660d0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4660d8 | 137 |
| expr_275 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4660d8 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_278 | StmtNode | load | 0x4660e0 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4660e0 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x4660e4 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4660e4 | 142 |
| expr_285 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | call | 0x4660e8 | 143 |
| expr_287 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4660e8 | 144 |
| expr_289 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xd7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4660e8 | 145 |
| expr_291 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0xd7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4660e8 | 146 |
| expr_293 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xd7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4660e8 | 147 |
| expr_295 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xd7, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4660e8 | 148 |
| expr_297 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xd7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4660ec | 149 |
| expr_299 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4660ec | 150 |
| expr_301 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (ram, 0x9be758, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4660ec | 151 |
| expr_303 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4660ec | 152 |
| expr_305 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4660ec | 153 |
| expr_307 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4660f0 | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x4660f0 | 155 |
| expr_311 | ExprNode | None (ram, 0x466100, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | call | 0x4660fc | 156 |
| expr_313 | ExprNode | None (ram, 0x31c250, 8), (unique, 0x10000088, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4660fc | 157 |
| expr_315 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xe0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4660fc | 158 |
| expr_317 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0xe0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4660fc | 159 |
| expr_319 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xe0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4660fc | 160 |
| expr_321 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xe0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4660fc | 161 |
| expr_323 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xe0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4660fc | 162 |
| expr_325 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x466100 | 163 |
| expr_327 | ExprNode | (ram, 0x9be7b0, 8) (unique, 0x10000168, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x466100 | 164 |
| expr_329 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x466100 | 165 |
| expr_331 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (ram, 0x9be758, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x466100 | 166 |
| expr_333 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x466100 | 167 |
| expr_335 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x466100 | 168 |
| expr_337 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | return | 0x466118 | 169 |
| expr_339 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x466118 | 170 |
| expr_341 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x466118 | 171 |
| expr_343 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x466118 | 172 |
| expr_345 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x466118 | 173 |
| expr_347 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x466118 | 174 |
| expr_349 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x465ff8 | (ram, 0x329c10, 8)((const, 0x8, 4), (const, 0x1, 4)) |  | (ram, 0x329c10, 8), (const, 0x8, 4), (const, 0x1, 4) | inferred |
| 1 | 0x465ff8 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x26, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x26, 4) | inferred |
| 2 | 0x465ff8 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x26, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x26, 4) | inferred |
| 3 | 0x465ff8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x26, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x26, 4) | inferred |
| 4 | 0x465ff8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x26, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x26, 4) | inferred |
| 5 | 0x465ff8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x26, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x26, 4) | inferred |
| 6 | 0x466000 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x60, 8) | inferred |
| 7 | 0x466000 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x2b, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x466000 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x2b, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x466000 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x2b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x466000 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x2b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x2b, 4) | inferred |
| 11 | 0x466000 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x2b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x2b, 4) | inferred |
| 12 | 0x466014 | (ram, 0x321420, 8)((register, 0x4000, 8), (unique, 0x10000060, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000060, 8),... | inferred |
| 13 | 0x466014 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x37, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x37, 4) | inferred |
| 14 | 0x466014 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x37, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x37, 4) | inferred |
| 15 | 0x466014 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x37, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x37, 4) | inferred |
| 16 | 0x466014 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x37, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x37, 4) | inferred |
| 17 | 0x466014 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x37, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x37, 4) | inferred |
| 18 | 0x466014 | (unique, 0x10000060, 8) = copy((const, 0x83b235, 8)) | (unique, 0x10000060, 8) | (const, 0x83b235, 8) | inferred |
| 19 | 0x466028 | *((unique, 0x10000100, 8)) = (unique, 0x1000012c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x1000012c, 8) | exact |
| 20 | 0x466028 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x45, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x45, 4) | inferred |
| 21 | 0x466028 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x45, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x45, 4) | inferred |
| 22 | 0x466028 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x45, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x45, 4) | inferred |
| 23 | 0x466028 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x45, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x45, 4) | inferred |
| 24 | 0x466028 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x45, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x45, 4) | inferred |
| 25 | 0x466028 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0x9265b8, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0x9265b8, 8) | inferred |
| 26 | 0x466028 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x466028 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 28 | 0x466028 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 29 | 0x466028 | (unique, 0x1000012c, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000070, 8) | inferred |
| 30 | 0x46602c | (ram, 0x31da70, 8)((const, 0x0, 1)) |  | (ram, 0x31da70, 8), (const, 0x0, 1) | inferred |
| 31 | 0x46602c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x47, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x47, 4) | inferred |
| 32 | 0x46602c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x47, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x47, 4) | inferred |
| 33 | 0x46602c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x47, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x47, 4) | inferred |
| 34 | 0x46602c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x47, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x47, 4) | inferred |
| 35 | 0x46602c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x47, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x47, 4) | inferred |
| 36 | 0x46602c | (unique, 0x10000120, 4) = copy((ram, 0x9be758, 4)) | (unique, 0x10000120, 4) | (ram, 0x9be758, 4) | inferred |
| 37 | 0x46604c | *((unique, 0x10000108, 8)) = (unique, 0x10000134, 8) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x10000134, 8) | exact |
| 38 | 0x46604c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x63, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x63, 4) | inferred |
| 39 | 0x46604c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x63, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x63, 4) | inferred |
| 40 | 0x46604c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x63, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x63, 4) | inferred |
| 41 | 0x46604c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x63, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x63, 4) | inferred |
| 42 | 0x46604c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x63, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x63, 4) | inferred |
| 43 | 0x46604c | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x9266c8, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x9266c8, 8) | inferred |
| 44 | 0x46604c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x46604c | (unique, 0x100000f0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 46 | 0x46604c | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x46604c | (unique, 0x10000134, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x10000134, 8) | (unique, 0x10000078, 8) | inferred |
| 48 | 0x466050 | (unique, 0x2800, 1) = int_sless((unique, 0x10000120, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x10000120, 4), (const, 0x8, 4) | inferred |
| 49 | 0x466050 | if ((unique, 0x2800, 1)) goto (ram, 0x4660c0, 1) |  | (ram, 0x4660c0, 1), (unique, 0x2800, 1) | inferred |
| 50 | 0x466068 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x466074 | (unique, 0x59b00, 4) = int_or((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 52 | 0x466074 | (register, 0x4040, 4) = phi((unique, 0x10000120, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x10000120, 4), (register, 0x4040, 4) | inferred |
| 53 | 0x466074 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 54 | 0x466074 | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 55 | 0x466074 | (ram, 0x9be758, 4) = phi((ram, 0x9be758, 4), (ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (ram, 0x9be758, 4) | inferred |
| 56 | 0x466074 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 57 | 0x466074 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 58 | 0x466074 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 59 | 0x466078 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x7, 4) | inferred |
| 60 | 0x46607c | if ((register, 0x108, 1)) goto (ram, 0x466088, 1) |  | (ram, 0x466088, 1), (register, 0x108, 1) | inferred |
| 61 | 0x466084 | (unique, 0x31300, 1) = int_equal((ram, 0x95ddf8, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x95ddf8, 1), (const, 0x0, 1) | inferred |
| 62 | 0x466084 | if ((unique, 0x31300, 1)) goto (ram, 0x4660b0, 1) |  | (ram, 0x4660b0, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x466084 | (unique, 0x10000124, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000124, 4) | (register, 0x4040, 4) | inferred |
| 64 | 0x46608c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x18, 8) | inferred |
| 65 | 0x46608c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x96, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x96, 4) | inferred |
| 66 | 0x46608c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x96, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x96, 4) | inferred |
| 67 | 0x46608c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x96, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x96, 4) | inferred |
| 68 | 0x46608c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x96, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x96, 4) | inferred |
| 69 | 0x46608c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x96, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x96, 4) | inferred |
| 70 | 0x46609c | *((unique, 0x100000a0, 8)) = (unique, 0x1000013c, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x1000013c, 8) | exact |
| 71 | 0x46609c | *((unique, 0x74100, 8)) = (unique, 0x10000068, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000068, 8) | exact |
| 72 | 0x46609c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x9d, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x9d, 4) | inferred |
| 73 | 0x46609c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x9f, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x9f, 4) | inferred |
| 74 | 0x46609c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x9d, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x9d, 4) | inferred |
| 75 | 0x46609c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x9f, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x9f, 4) | inferred |
| 76 | 0x46609c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x9d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x9d, 4) | inferred |
| 77 | 0x46609c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x9f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x9f, 4) | inferred |
| 78 | 0x46609c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x9d, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x9d, 4) | inferred |
| 79 | 0x46609c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x9f, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x9f, 4) | inferred |
| 80 | 0x46609c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x9d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x9d, 4) | inferred |
| 81 | 0x46609c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x9f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x9f, 4) | inferred |
| 82 | 0x46609c | (unique, 0x10000068, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000068, 8) | (const, 0x856ffd, 8) | inferred |
| 83 | 0x46609c | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0x926780, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0x926780, 8) | inferred |
| 84 | 0x46609c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x46609c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 86 | 0x46609c | (unique, 0x1000013c, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000080, 8) | inferred |
| 87 | 0x4660a0 | *((unique, 0x10000144, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (register, 0x40b0, 4) | exact |
| 88 | 0x4660a0 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xa1, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xa1, 4) | inferred |
| 89 | 0x4660a0 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0xa1, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0xa1, 4) | inferred |
| 90 | 0x4660a0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa1, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa1, 4) | inferred |
| 91 | 0x4660a0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xa1, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xa1, 4) | inferred |
| 92 | 0x4660a0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa1, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa1, 4) | inferred |
| 93 | 0x4660a0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 94 | 0x4660a0 | (unique, 0x100000b8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4660a0 | (unique, 0x10000144, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000b8, 8) | inferred |
| 96 | 0x4660a4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 97 | 0x4660a4 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xa5, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xa5, 4) | inferred |
| 98 | 0x4660a4 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0xa5, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0xa5, 4) | inferred |
| 99 | 0x4660a4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa5, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa5, 4) | inferred |
| 100 | 0x4660a4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xa5, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xa5, 4) | inferred |
| 101 | 0x4660a4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa5, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa5, 4) | inferred |
| 102 | 0x4660a4 | (unique, 0x100000c0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 103 | 0x4660a4 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4660a4 | (unique, 0x10000154, 8) = (unique, 0x1000014c, 8) + (const, 0x4, 8) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x4, 8) | exact |
| 105 | 0x4660a4 | (unique, 0x1000014c, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000c8, 8) | inferred |
| 106 | 0x4660a4 | (unique, 0xbc00, 8) = cast((unique, 0x10000154, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000154, 8) | inferred |
| 107 | 0x4660a8 | (ram, 0x32c750, 8)((unique, 0x1000015c, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x1000015c, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x4660a8 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xa7, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xa7, 4) | inferred |
| 109 | 0x4660a8 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0xa7, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0xa7, 4) | inferred |
| 110 | 0x4660a8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa7, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa7, 4) | inferred |
| 111 | 0x4660a8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xa7, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xa7, 4) | inferred |
| 112 | 0x4660a8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa7, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa7, 4) | inferred |
| 113 | 0x4660a8 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 114 | 0x4660ac | (unique, 0x10000128, 4) = copy((ram, 0x9be758, 4)) | (unique, 0x10000128, 4) | (ram, 0x9be758, 4) | inferred |
| 115 | 0x4660b0 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 116 | 0x4660b0 | (register, 0x4040, 4) = phi((unique, 0x10000124, 4), (unique, 0x10000128, 4)) | (register, 0x4040, 4) | (unique, 0x10000124, 4), (unique, 0x10000128, 4) | inferred |
| 117 | 0x4660b0 | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 118 | 0x4660b0 | (ram, 0x9be758, 4) = phi((ram, 0x9be758, 4), (ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (ram, 0x9be758, 4) | inferred |
| 119 | 0x4660b0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 120 | 0x4660b0 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 121 | 0x4660b0 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 122 | 0x4660b4 | (unique, 0x79a00, 4) = (const, 0x8, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x8, 4), (register, 0x4040, 4) | exact |
| 123 | 0x4660bc | (unique, 0x2400, 1) = int_sless((unique, 0x10000164, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (unique, 0x10000164, 4), (unique, 0x79a00, 4) | inferred |
| 124 | 0x4660bc | if ((unique, 0x2400, 1)) goto (ram, 0x466074, 1) |  | (ram, 0x466074, 1), (unique, 0x2400, 1) | inferred |
| 125 | 0x4660bc | (unique, 0x10000164, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000164, 4) | (unique, 0x22f00, 4) | inferred |
| 126 | 0x4660c0 | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 127 | 0x4660c0 | (ram, 0x9be758, 4) = phi((ram, 0x9be758, 4), (ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (ram, 0x9be758, 4) | inferred |
| 128 | 0x4660c0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 129 | 0x4660c0 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 130 | 0x4660c0 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 131 | 0x4660cc | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 132 | 0x4660cc | if ((unique, 0x31500, 1)) goto (ram, 0x4660ec, 1) |  | (ram, 0x4660ec, 1), (unique, 0x31500, 1) | inferred |
| 133 | 0x4660d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 134 | 0x4660d0 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4660d0 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4660d0 | (unique, 0x10000110, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4660d8 | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 138 | 0x4660d8 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 139 | 0x4660e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x4660e0 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 141 | 0x4660e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 142 | 0x4660e4 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 143 | 0x4660e8 | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 144 | 0x4660e8 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xd7, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xd7, 4) | inferred |
| 145 | 0x4660e8 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0xd7, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0xd7, 4) | inferred |
| 146 | 0x4660e8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd7, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd7, 4) | inferred |
| 147 | 0x4660e8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xd7, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xd7, 4) | inferred |
| 148 | 0x4660e8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd7, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd7, 4) | inferred |
| 149 | 0x4660ec | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 150 | 0x4660ec | (ram, 0x9be758, 4) = phi((ram, 0x9be758, 4), (ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (ram, 0x9be758, 4) | inferred |
| 151 | 0x4660ec | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 152 | 0x4660ec | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 153 | 0x4660ec | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 154 | 0x4660f0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 155 | 0x4660f0 | if ((unique, 0x31600, 1)) goto (ram, 0x466100, 1) |  | (ram, 0x466100, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x4660fc | (ram, 0x31c250, 8)((unique, 0x10000088, 8)) |  | (ram, 0x31c250, 8), (unique, 0x10000088, 8) | inferred |
| 157 | 0x4660fc | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xe0, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xe0, 4) | inferred |
| 158 | 0x4660fc | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0xe0, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0xe0, 4) | inferred |
| 159 | 0x4660fc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xe0, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xe0, 4) | inferred |
| 160 | 0x4660fc | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xe0, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xe0, 4) | inferred |
| 161 | 0x4660fc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xe0, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xe0, 4) | inferred |
| 162 | 0x4660fc | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 163 | 0x466100 | (ram, 0x9be7b0, 8) = copy((unique, 0x10000168, 8)) | (ram, 0x9be7b0, 8) | (unique, 0x10000168, 8) | inferred |
| 164 | 0x466100 | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 165 | 0x466100 | (ram, 0x9be758, 4) = phi((ram, 0x9be758, 4), (ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (ram, 0x9be758, 4) | inferred |
| 166 | 0x466100 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 167 | 0x466100 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 168 | 0x466100 | (unique, 0x10000168, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8) | inferred |
| 169 | 0x466118 | return  |  | (const, 0x0, 8) | inferred |
| 170 | 0x466118 | (ram, 0x95ddf8, 1) = copy((ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1) | inferred |
| 171 | 0x466118 | (ram, 0x9be758, 4) = copy((ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4) | inferred |
| 172 | 0x466118 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 173 | 0x466118 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 174 | 0x466118 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x465fd4\n0x466050"]
    BB1["Block 1\n0x466054\n0x466070"]
    BB2["Block 2\n0x466074\n0x46607c"]
    BB3["Block 3\n0x466080\n0x466084"]
    BB4["Block 4\n0x466088\n0x4660ac"]
    BB5["Block 5\n0x4660b0\n0x4660bc"]
    BB6["Block 6\n0x4660c0\n0x4660cc"]
    BB7["Block 7\n0x4660d0\n0x4660e8"]
    BB8["Block 8\n0x4660ec\n0x4660f0"]
    BB9["Block 9\n0x4660f4\n0x4660fc"]
    BB10["Block 10\n0x466100\n0x466118"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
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
| 0 | 0x465fd4 | 0x466050 | 0 | 2 |
| 1 | 0x466054 | 0x466070 | 1 | 1 |
| 2 | 0x466074 | 0x46607c | 2 | 2 |
| 3 | 0x466080 | 0x466084 | 1 | 2 |
| 4 | 0x466088 | 0x4660ac | 2 | 1 |
| 5 | 0x4660b0 | 0x4660bc | 2 | 2 |
| 6 | 0x4660c0 | 0x4660cc | 2 | 2 |
| 7 | 0x4660d0 | 0x4660e8 | 1 | 1 |
| 8 | 0x4660ec | 0x4660f0 | 2 | 2 |
| 9 | 0x4660f4 | 0x4660fc | 1 | 1 |
| 10 | 0x466100 | 0x466118 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x465fd4\n0x466053"]
    BB1["Block 1\n0x466054\n0x466073"]
    BB2["Block 2\n0x466074\n0x46607f"]
    BB3["Block 3\n0x466080\n0x466087"]
    BB4["Block 4\n0x466088\n0x4660af"]
    BB5["Block 5\n0x4660b0\n0x4660bf"]
    BB6["Block 6\n0x4660c0\n0x4660cf"]
    BB7["Block 7\n0x4660d0\n0x4660eb"]
    BB8["Block 8\n0x4660ec\n0x4660f3"]
    BB9["Block 9\n0x4660f4\n0x4660ff"]
    BB10["Block 10\n0x466100\n0x46611b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x465fd4 | 0x466053 | 32 |
| 1 | 0x466054 | 0x466073 | 8 |
| 2 | 0x466074 | 0x46607f | 3 |
| 3 | 0x466080 | 0x466087 | 2 |
| 4 | 0x466088 | 0x4660af | 10 |
| 5 | 0x4660b0 | 0x4660bf | 4 |
| 6 | 0x4660c0 | 0x4660cf | 4 |
| 7 | 0x4660d0 | 0x4660eb | 7 |
| 8 | 0x4660ec | 0x4660f3 | 2 |
| 9 | 0x4660f4 | 0x4660ff | 3 |
| 10 | 0x466100 | 0x46611b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329c10, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| call_arg | callee: (ram, 0x31da70, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31c250, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnDeleteGame["OnDeleteGame"]
    AddMenuStat_callee["AddMenuStat"]
    OnDeleteGame -->|"call"| AddMenuStat_callee
    operator_new_callee["operator.new"]
    OnDeleteGame -->|"call"| operator_new_callee
    CharSelectScreen_callee["CharSelectScreen"]
    OnDeleteGame -->|"call"| CharSelectScreen_callee
    Menu_PopulateSaves_callee["Menu_PopulateSaves"]
    OnDeleteGame -->|"call"| Menu_PopulateSaves_callee
    operator_new_callee["operator.new"]
    OnDeleteGame -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    OnDeleteGame -->|"call"| AddItem_callee
    None_callee[""]
    OnDeleteGame --->|"indirect"| None_callee
    ProcessPending_callee["ProcessPending"]
    OnDeleteGame -->|"call"| ProcessPending_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMenuStat` | `—` | `0x329c10` | `0x465ff8` | No | Yes | AddMenuStat |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x466000` | No | Yes | operator.new |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x466014` | No | Yes | CharSelectScreen |
| `Menu_PopulateSaves` | `—` | `0x31da70` | `0x46602c` | No | Yes | Menu_PopulateSaves |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x46608c` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4660a8` | No | Yes | AddItem |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4660e8` | Yes | No |  |
| `ProcessPending` | `MobileMenu` | `0x31c250` | `0x4660fc` | No | Yes | ProcessPending |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950cf8` | — | — | DATA | No | Yes |
| `0x86ee08` | — | — | INDIRECTION | No | Yes |
| `0x8a8cf0` | — | — | DATA | No | Yes |
| `0x45a654` | MainMenuScreen::OnStartGame | MainMenuScreen | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | StartGameScreen::OnDeleteGame | StartGameScreen | WRITE | Yes | Yes |

## Class Context: `StartGameScreen`

```mermaid
classDiagram
    class StartGameScreen {
        FlowScreen super_FlowScreen
        OnNewGameCheck()
        OnLoadGame()
        OnDeleteGame()
        virtual ~StartGameScreen()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926480`
