# Function: `LoadScreen`

> **Qualified Name:** `LoadScreen::LoadScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x466140` |
| **Signature** | `void LoadScreen(LoadScreen * this, bool shouldConfirm)` |
| **Return Type** | `void` |
| **Namespace** | `LoadScreen` |
| **Class** | `LoadScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x466140` .. `0x46624b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3579
DWARF DIE: 2dd9db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadScreen(LoadScreen * this, bool shouldConfirm)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x466140
 * Qualified namespace: LoadScreen
 * Class / struct (namespace): LoadScreen
 * Signature: void LoadScreen(LoadScreen * this, bool shouldConfirm)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: Menu_PopulateSaves @ 0x31da70 | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * TYPE: int | int
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: bool | bool
 * TYPE: LoadScreen * | LoadScreen
 */

/* MobileMenu.cpp:3579
   DWARF DIE: 2dd9db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadScreen(LoadScreen * this, bool shouldConfirm) */

void __thiscall LoadScreen::LoadScreen(LoadScreen *this,bool shouldConfirm)

{
  MenuSelection *pMVar1;
  int iVar2;
  
                    /* Begin: inline void SaveSelectScreen(SaveSelectScreen * this, char * tag) */
  CharSelectScreen::CharSelectScreen((CharSelectScreen *)this,"FET_LG",true);
  (this->super_SaveSelectScreen).super_CharSelectScreen.super_SelectScreen.super_MenuScreen.
  _vptr_MenuScreen = (_func_int **)&PTR__SelectScreen_009265b8;
  Menu_PopulateSaves(false);
  (this->super_SaveSelectScreen).super_CharSelectScreen.super_SelectScreen.super_MenuScreen.
  _vptr_MenuScreen = (_func_int **)&PTR__SelectScreen_00926500;
  pMVar1 = operator_new(0x18);
                    /* Begin: inline void LoadScreenSelection(LoadScreenSelection * this, bool
                       confirmLoad, bool isAuto, int withSlot)
                       Begin: inline void SaveSelection(SaveSelection * this, bool isAuto, int
                       withSlot) */
  *(undefined1 *)((long)&pMVar1[1]._vptr_MenuSelection + 4) = 1;
                    /* Begin: inline void MenuSelection(MenuSelection * this, char * tagName) */
  *(undefined4 *)&pMVar1[1]._vptr_MenuSelection = 8;
  pMVar1->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00926670;
  pMVar1->tag = "";
  *(bool *)((long)&pMVar1[1]._vptr_MenuSelection + 5) = shouldConfirm;
  SelectScreen::AddItem((SelectScreen *)this,pMVar1);
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???] */
  if (GameToSKip < 8) {
    iVar2 = 0;
    do {
      pMVar1 = operator_new(0x18);
                    /* Begin: inline void LoadScreenSelection(LoadScreenSelection * this, bool
                       confirmLoad, bool isAuto, int withSlot) */
      pMVar1->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00926670;
      pMVar1->tag = "";
                    /* Begin: inline void SaveSelection(SaveSelection * this, bool isAuto, int
                       withSlot) */
      *(int *)&pMVar1[1]._vptr_MenuSelection = iVar2;
      *(undefined1 *)((long)&pMVar1[1]._vptr_MenuSelection + 4) = 0;
      *(bool *)((long)&pMVar1[1]._vptr_MenuSelection + 5) = shouldConfirm;
      SelectScreen::AddItem((SelectScreen *)this,pMVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 8 - GameToSKip);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x466170` | **CALL** | `` | `(ram, 0x321420, 8), (unique, 0x1000016b, 8), (unique, 0x10000043, 8),...` | Direct function call |
| 1 | `0x466170` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x466170` | **COPY** | `(unique, 0x10000043, 8)` | `(const, 0x83aec0, 8)` | Direct copy/assignment of a value |
| 3 | `0x466170` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x466184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (unique, 0x10000173, 8)` | Store value to memory address |
| 5 | `0x466184` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x466184` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0x9265b8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x466184` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x466184` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x466184` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x466184` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x466184` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x466184` | **CAST** | `(unique, 0x10000173, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 13 | `0x466188` | **CALL** | `` | `(ram, 0x31da70, 8), (const, 0x0, 1)` | Direct function call |
| 14 | `0x466188` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x46619c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000163, 8), (unique, 0x1000017b, 8)` | Store value to memory address |
| 16 | `0x46619c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x46619c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x926500, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x46619c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x46619c` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x46619c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x46619c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x46619c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x46619c` | **CAST** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 24 | `0x4661a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x18, 8)` | Direct function call |
| 25 | `0x4661a0` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4661a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 27 | `0x4661a8` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4661a8` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4661a8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4661a8` | **INT_ADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x4, 8)` | Integer addition |
| 31 | `0x4661a8` | **CAST** | `(unique, 0x10000183, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 32 | `0x4661a8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 33 | `0x4661d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x8, 4)` | Store value to memory address |
| 34 | `0x4661d0` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4661d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4661d0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4661d0` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 38 | `0x4661d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x1000019b, 8)` | Store value to memory address |
| 39 | `0x4661d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000004b, 8)` | Store value to memory address |
| 40 | `0x4661d4` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4661d4` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4661d4` | **COPY** | `(unique, 0x1000004b, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 43 | `0x4661d4` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0x926670, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4661d4` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4661d4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4661d4` | **CAST** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 47 | `0x4661d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 48 | `0x4661d8` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4661d8` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4661d8` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4661d8` | **INT_ADD** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x5, 8)` | Integer addition |
| 52 | `0x4661d8` | **CAST** | `(unique, 0x100001a3, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 53 | `0x4661d8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 54 | `0x4661dc` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100001b3, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x4661dc` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4661dc` | **CAST** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x4661f0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0x9be758, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 58 | `0x4661f0` | **CBRANCH** | `` | `(ram, 0x466234, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4661f4` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x4661f8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4661f8` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4661fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x18, 8)` | Direct function call |
| 63 | `0x4661fc` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x46620c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x100001bb, 8)` | Store value to memory address |
| 65 | `0x46620c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000053, 8)` | Store value to memory address |
| 66 | `0x46620c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x46620c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x46620c` | **COPY** | `(unique, 0x10000053, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 69 | `0x46620c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0x926670, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x46620c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x46620c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x46620c` | **CAST** | `(unique, 0x100001bb, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 73 | `0x466210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 74 | `0x466210` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x466210` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x466210` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x466210` | **CAST** | `(unique, 0x100001c3, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 78 | `0x466214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x466214` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x466214` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x466214` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x466214` | **INT_ADD** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x4, 8)` | Integer addition |
| 83 | `0x466214` | **CAST** | `(unique, 0x100001cb, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 84 | `0x466214` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 85 | `0x466218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 86 | `0x466218` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x466218` | **PTRADD** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x466218` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x466218` | **INT_ADD** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x5, 8)` | Integer addition |
| 90 | `0x466218` | **CAST** | `(unique, 0x100001db, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 91 | `0x466218` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e3, 8)` | Type cast without changing bit representation |
| 92 | `0x46621c` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x100001eb, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x46621c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x46621c` | **CAST** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 95 | `0x466224` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x466228` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x8, 4), (ram, 0x9be758, 4)` | Integer subtraction |
| 97 | `0x466230` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 98 | `0x466230` | **CBRANCH** | `` | `(ram, 0x4661f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 99 | `0x466234` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x466248` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x466248` | **COPY** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 174 | 428 | 254 |
| iVar2 | (register, 0x40c8, 4) | ? | — | 158 | 428 | 270 |
| iVar2 | (register, 0x40c8, 4) | ? | — | 427 | 428 | 1 |
| pMVar1 | (register, 0x4000, 8) | ? | — | 80 | 544 | 464 |
| pMVar1 | (register, 0x4000, 8) | ? | — | 147 | 554 | 407 |
| shouldConfirm | (register, 0x4008, 1) | ? | — | 118 | 165 | 47 |
| this | (register, 0x4000, 8) | ? | — | 535 | 581 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| shouldConfirm | bool | 1 |
| this | LoadScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x40c8, 4) | 0x4661f8 | STORE@0x466210, INT_ADD@0x466224 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 29

## Decompiler AST

Nodes: 209 | Edges: 208

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x466140 | — |
| block_1 | BlockNode | B1 | 0x4661f4 | — |
| block_2 | BlockNode | B2 | 0x4661f8 | — |
| block_3 | BlockNode | B3 | 0x466234 | — |
| stmt_0 | StmtNode | call | 0x466170 | 0 |
| expr_1 | ExprNode | None (ram, 0x321420, 8), (unique, 0x1000016b, 8), (unique, 0x10000043, 8), (c... | — | — |
| stmt_2 | StmtNode | assignment | 0x466170 | 1 |
| expr_3 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x2f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x466170 | 2 |
| expr_5 | ExprNode | (unique, 0x10000043, 8) (const, 0x83aec0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x466170 | 3 |
| expr_7 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x466184 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (unique, 0x10000173, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x466184 | 5 |
| expr_11 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x3d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x466184 | 6 |
| expr_13 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0x9265b8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x466184 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x466184 | 8 |
| expr_17 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x466184 | 9 |
| expr_19 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x466184 | 10 |
| expr_21 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x466184 | 11 |
| expr_23 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x466184 | 12 |
| expr_25 | ExprNode | (unique, 0x10000173, 8) (unique, 0x10000063, 8) | — | — |
| stmt_26 | StmtNode | call | 0x466188 | 13 |
| expr_27 | ExprNode | None (ram, 0x31da70, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x466188 | 14 |
| expr_29 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x3f, 4) | — | — |
| stmt_30 | StmtNode | store | 0x46619c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000163, 8), (unique, 0x1000017b, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x46619c | 16 |
| expr_33 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x4e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x46619c | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x926500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x46619c | 18 |
| expr_37 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x46619c | 19 |
| expr_39 | ExprNode | (unique, 0x10000133, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x46619c | 20 |
| expr_41 | ExprNode | (unique, 0x10000143, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x46619c | 21 |
| expr_43 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x46619c | 22 |
| expr_45 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x46619c | 23 |
| expr_47 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_48 | StmtNode | call | 0x4661a0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4661a0 | 25 |
| expr_51 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x50, 4) | — | — |
| stmt_52 | StmtNode | store | 0x4661a8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4661a8 | 27 |
| expr_55 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x54, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4661a8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4661a8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4661a8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4661a8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000093, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4661a8 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4661d0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4661d0 | 34 |
| expr_69 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x6d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4661d0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4661d0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4661d0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_76 | StmtNode | store | 0x4661d4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x1000019b, 8) | — | — |
| stmt_78 | StmtNode | store | 0x4661d4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4661d4 | 40 |
| expr_81 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x71, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4661d4 | 41 |
| expr_83 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x73, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4661d4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000004b, 8) (const, 0x856ffd, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4661d4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0x926670, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4661d4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4661d4 | 45 |
| expr_91 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4661d4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4661d8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4661d8 | 48 |
| expr_97 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x76, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4661d8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4661d8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4661d8 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x5, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4661d8 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4661d8 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_108 | StmtNode | call | 0x4661dc | 54 |
| expr_109 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x100001b3, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4661dc | 55 |
| expr_111 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x78, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4661dc | 56 |
| expr_113 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4661f0 | 57 |
| expr_115 | ExprNode | (unique, 0x2800, 1) (ram, 0x9be758, 4), (const, 0x8, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4661f0 | 58 |
| expr_117 | ExprNode | None (ram, 0x466234, 1), (unique, 0x2800, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4661f4 | 59 |
| expr_119 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4661f8 | 60 |
| expr_121 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4661f8 | 61 |
| expr_123 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (ram, 0x9be758, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4661fc | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4661fc | 63 |
| expr_127 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x93, 4) | — | — |
| stmt_128 | StmtNode | store | 0x46620c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x100001bb, 8) | — | — |
| stmt_130 | StmtNode | store | 0x46620c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000053, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x46620c | 66 |
| expr_133 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x9a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x46620c | 67 |
| expr_135 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x9c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x46620c | 68 |
| expr_137 | ExprNode | (unique, 0x10000053, 8) (const, 0x856ffd, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x46620c | 69 |
| expr_139 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0x926670, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x46620c | 70 |
| expr_141 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x46620c | 71 |
| expr_143 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x46620c | 72 |
| expr_145 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x10000073, 8) | — | — |
| stmt_146 | StmtNode | store | 0x466210 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (register, 0x40c8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x466210 | 74 |
| expr_149 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x9e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x466210 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x466210 | 76 |
| expr_153 | ExprNode | (unique, 0x100000f3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x466210 | 77 |
| expr_155 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_156 | StmtNode | store | 0x466214 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x466214 | 79 |
| expr_159 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0xa2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x466214 | 80 |
| expr_161 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x466214 | 81 |
| expr_163 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x466214 | 82 |
| expr_165 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x466214 | 83 |
| expr_167 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x10000103, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x466214 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_170 | StmtNode | store | 0x466218 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x466218 | 86 |
| expr_173 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0xa5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x466218 | 87 |
| expr_175 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x466218 | 88 |
| expr_177 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x466218 | 89 |
| expr_179 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x5, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x466218 | 90 |
| expr_181 | ExprNode | (unique, 0x100001db, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x466218 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e3, 8) | — | — |
| stmt_184 | StmtNode | call | 0x46621c | 92 |
| expr_185 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x100001eb, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x46621c | 93 |
| expr_187 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0xa7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x46621c | 94 |
| expr_189 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x466224 | 95 |
| expr_191 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x466228 | 96 |
| expr_193 | ExprNode | (unique, 0x79a00, 4) (const, 0x8, 4), (ram, 0x9be758, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x466230 | 97 |
| expr_195 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x466230 | 98 |
| expr_197 | ExprNode | None (ram, 0x4661f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x466234 | 99 |
| expr_199 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (ram, 0x9be758, 4) | — | — |
| stmt_200 | StmtNode | return | 0x466248 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x466248 | 101 |
| expr_203 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x466170 | (ram, 0x321420, 8)((unique, 0x1000016b, 8), (unique, 0x10000043, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (unique, 0x1000016b, 8), (unique, 0x10000043, 8... | inferred |
| 1 | 0x466170 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x2f, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x2f, 4) | inferred |
| 2 | 0x466170 | (unique, 0x10000043, 8) = copy((const, 0x83aec0, 8)) | (unique, 0x10000043, 8) | (const, 0x83aec0, 8) | inferred |
| 3 | 0x466170 | (unique, 0x1000016b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x466184 | *((unique, 0x1000015b, 8)) = (unique, 0x10000173, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (unique, 0x10000173, 8) | exact |
| 5 | 0x466184 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x3d, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x3d, 4) | inferred |
| 6 | 0x466184 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0x9265b8, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0x9265b8, 8) | inferred |
| 7 | 0x466184 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x466184 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x466184 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x466184 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x466184 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 12 | 0x466184 | (unique, 0x10000173, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x10000173, 8) | (unique, 0x10000063, 8) | inferred |
| 13 | 0x466188 | (ram, 0x31da70, 8)((const, 0x0, 1)) |  | (ram, 0x31da70, 8), (const, 0x0, 1) | inferred |
| 14 | 0x466188 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x3f, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x3f, 4) | inferred |
| 15 | 0x46619c | *((unique, 0x10000163, 8)) = (unique, 0x1000017b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000163, 8), (unique, 0x1000017b, 8) | exact |
| 16 | 0x46619c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x4e, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x4e, 4) | inferred |
| 17 | 0x46619c | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x926500, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x926500, 8) | inferred |
| 18 | 0x46619c | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x46619c | (unique, 0x10000133, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 20 | 0x46619c | (unique, 0x10000143, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 21 | 0x46619c | (unique, 0x10000153, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 22 | 0x46619c | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 23 | 0x46619c | (unique, 0x1000017b, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000005b, 8) | inferred |
| 24 | 0x4661a0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x18, 8) | inferred |
| 25 | 0x4661a0 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x50, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x50, 4) | inferred |
| 26 | 0x4661a8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 27 | 0x4661a8 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x54, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x54, 4) | inferred |
| 28 | 0x4661a8 | (unique, 0x1000008b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 29 | 0x4661a8 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4661a8 | (unique, 0x1000018b, 8) = (unique, 0x10000183, 8) + (const, 0x4, 8) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x4, 8) | exact |
| 31 | 0x4661a8 | (unique, 0x10000183, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000093, 8) | inferred |
| 32 | 0x4661a8 | (unique, 0xbc00, 8) = cast((unique, 0x1000018b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018b, 8) | inferred |
| 33 | 0x4661d0 | *((unique, 0x10000193, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x8, 4) | exact |
| 34 | 0x4661d0 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x6d, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x6d, 4) | inferred |
| 35 | 0x4661d0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 36 | 0x4661d0 | (unique, 0x100000ab, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4661d0 | (unique, 0x10000193, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0x10000193, 8) | (unique, 0x100000ab, 8) | inferred |
| 38 | 0x4661d4 | *((unique, 0x100000b3, 8)) = (unique, 0x1000019b, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x1000019b, 8) | exact |
| 39 | 0x4661d4 | *((unique, 0x74100, 8)) = (unique, 0x1000004b, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000004b, 8) | exact |
| 40 | 0x4661d4 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x71, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x71, 4) | inferred |
| 41 | 0x4661d4 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x73, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x73, 4) | inferred |
| 42 | 0x4661d4 | (unique, 0x1000004b, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000004b, 8) | (const, 0x856ffd, 8) | inferred |
| 43 | 0x4661d4 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0x926670, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0x926670, 8) | inferred |
| 44 | 0x4661d4 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4661d4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x4661d4 | (unique, 0x1000019b, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000006b, 8) | inferred |
| 47 | 0x4661d8 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 48 | 0x4661d8 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x76, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x76, 4) | inferred |
| 49 | 0x4661d8 | (unique, 0x100000c3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 50 | 0x4661d8 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4661d8 | (unique, 0x100001ab, 8) = (unique, 0x100001a3, 8) + (const, 0x5, 8) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x5, 8) | exact |
| 52 | 0x4661d8 | (unique, 0x100001a3, 8) = cast((unique, 0x100000cb, 8)) | (unique, 0x100001a3, 8) | (unique, 0x100000cb, 8) | inferred |
| 53 | 0x4661d8 | (unique, 0xbc00, 8) = cast((unique, 0x100001ab, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ab, 8) | inferred |
| 54 | 0x4661dc | (ram, 0x32c750, 8)((unique, 0x100001b3, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100001b3, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x4661dc | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x78, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x78, 4) | inferred |
| 56 | 0x4661dc | (unique, 0x100001b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x4661f0 | (unique, 0x2800, 1) = int_sless((ram, 0x9be758, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (ram, 0x9be758, 4), (const, 0x8, 4) | inferred |
| 58 | 0x4661f0 | if ((unique, 0x2800, 1)) goto (ram, 0x466234, 1) |  | (ram, 0x466234, 1), (unique, 0x2800, 1) | inferred |
| 59 | 0x4661f4 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x4661f8 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 61 | 0x4661f8 | (ram, 0x9be758, 4) = phi((ram, 0x9be758, 4), (ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (ram, 0x9be758, 4) | inferred |
| 62 | 0x4661fc | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x18, 8) | inferred |
| 63 | 0x4661fc | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x93, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x93, 4) | inferred |
| 64 | 0x46620c | *((unique, 0x100000db, 8)) = (unique, 0x100001bb, 8) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x100001bb, 8) | exact |
| 65 | 0x46620c | *((unique, 0x74100, 8)) = (unique, 0x10000053, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000053, 8) | exact |
| 66 | 0x46620c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x9a, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x9a, 4) | inferred |
| 67 | 0x46620c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x9c, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x9c, 4) | inferred |
| 68 | 0x46620c | (unique, 0x10000053, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000053, 8) | (const, 0x856ffd, 8) | inferred |
| 69 | 0x46620c | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0x926670, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0x926670, 8) | inferred |
| 70 | 0x46620c | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x46620c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 72 | 0x46620c | (unique, 0x100001bb, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x100001bb, 8) | (unique, 0x10000073, 8) | inferred |
| 73 | 0x466210 | *((unique, 0x100001c3, 8)) = (register, 0x40c8, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (register, 0x40c8, 4) | exact |
| 74 | 0x466210 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x9e, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x9e, 4) | inferred |
| 75 | 0x466210 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 76 | 0x466210 | (unique, 0x100000f3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x466210 | (unique, 0x100001c3, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100000f3, 8) | inferred |
| 78 | 0x466214 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 79 | 0x466214 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0xa2, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0xa2, 4) | inferred |
| 80 | 0x466214 | (unique, 0x100000fb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 81 | 0x466214 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 82 | 0x466214 | (unique, 0x100001d3, 8) = (unique, 0x100001cb, 8) + (const, 0x4, 8) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x4, 8) | exact |
| 83 | 0x466214 | (unique, 0x100001cb, 8) = cast((unique, 0x10000103, 8)) | (unique, 0x100001cb, 8) | (unique, 0x10000103, 8) | inferred |
| 84 | 0x466214 | (unique, 0xbc00, 8) = cast((unique, 0x100001d3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d3, 8) | inferred |
| 85 | 0x466218 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 86 | 0x466218 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0xa5, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0xa5, 4) | inferred |
| 87 | 0x466218 | (unique, 0x10000113, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 88 | 0x466218 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 89 | 0x466218 | (unique, 0x100001e3, 8) = (unique, 0x100001db, 8) + (const, 0x5, 8) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x5, 8) | exact |
| 90 | 0x466218 | (unique, 0x100001db, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0x100001db, 8) | (unique, 0x1000011b, 8) | inferred |
| 91 | 0x466218 | (unique, 0xbc00, 8) = cast((unique, 0x100001e3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e3, 8) | inferred |
| 92 | 0x46621c | (ram, 0x32c750, 8)((unique, 0x100001eb, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x100001eb, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x46621c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0xa7, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0xa7, 4) | inferred |
| 94 | 0x46621c | (unique, 0x100001eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x466224 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 96 | 0x466228 | (unique, 0x79a00, 4) = (const, 0x8, 4) - (ram, 0x9be758, 4) | (unique, 0x79a00, 4) | (const, 0x8, 4), (ram, 0x9be758, 4) | exact |
| 97 | 0x466230 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x79a00, 4) | inferred |
| 98 | 0x466230 | if ((unique, 0x2400, 1)) goto (ram, 0x4661f8, 1) |  | (ram, 0x4661f8, 1), (unique, 0x2400, 1) | inferred |
| 99 | 0x466234 | (ram, 0x9be758, 4) = phi((ram, 0x9be758, 4), (ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (ram, 0x9be758, 4) | inferred |
| 100 | 0x466248 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x466248 | (ram, 0x9be758, 4) = copy((ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x466140\n0x4661f0"]
    BB1["Block 1\n0x4661f4\n0x4661f4"]
    BB2["Block 2\n0x4661f8\n0x466230"]
    BB3["Block 3\n0x466234\n0x466248"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x466140 | 0x4661f0 | 0 | 2 |
| 1 | 0x4661f4 | 0x4661f4 | 1 | 1 |
| 2 | 0x4661f8 | 0x466230 | 2 | 2 |
| 3 | 0x466234 | 0x466248 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x466140\n0x4661f3"]
    BB1["Block 1\n0x4661f4\n0x4661f7"]
    BB2["Block 2\n0x4661f8\n0x466233"]
    BB3["Block 3\n0x466234\n0x46624b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x466140 | 0x4661f3 | 45 |
| 1 | 0x4661f4 | 0x4661f7 | 1 |
| 2 | 0x4661f8 | 0x466233 | 15 |
| 3 | 0x466234 | 0x46624b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | shouldConfirm | bool |
| parameter | this | LoadScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| call_arg | callee: (ram, 0x31da70, 8) |
| global_write | addr: (unique, 0x10000163, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadScreen["LoadScreen"]
    LoadScreen_caller["LoadScreen"]
    LoadScreen_caller --> LoadScreen
    CharSelectScreen_callee["CharSelectScreen"]
    LoadScreen -->|"call"| CharSelectScreen_callee
    Menu_PopulateSaves_callee["Menu_PopulateSaves"]
    LoadScreen -->|"call"| Menu_PopulateSaves_callee
    operator_new_callee["operator.new"]
    LoadScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    LoadScreen -->|"call"| AddItem_callee
    operator_new_callee["operator.new"]
    LoadScreen -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    LoadScreen -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScreen` | `LoadScreen` | `0x322090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x466170` | No | Yes | CharSelectScreen |
| `Menu_PopulateSaves` | `—` | `0x31da70` | `0x466188` | No | Yes | Menu_PopulateSaves |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4661a0` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4661dc` | No | Yes | AddItem |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4661fc` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x46621c` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9420f8` | — | — | DATA | No | Yes |
| `0x32209c` | LoadScreen::LoadScreen | LoadScreen | COMPUTED_CALL | Yes | Yes |
| `0x86ee18` | — | — | INDIRECTION | No | Yes |
| `0x8a8d38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | LoadScreen::LoadScreen | LoadScreen | WRITE | Yes | Yes |

## Class Context: `LoadScreen`

```mermaid
classDiagram
    class LoadScreen {
        SaveSelectScreen super_SaveSelectScreen
        LoadScreen()
        LoadScreen()
        virtual ~LoadScreen()
        virtual 0x0()
        virtual ~SelectScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9264f0`
