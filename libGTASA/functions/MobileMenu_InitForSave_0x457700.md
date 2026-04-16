# Function: `InitForSave`

> **Qualified Name:** `MobileMenu::InitForSave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457700` |
| **Signature** | `void InitForSave(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x457700` .. `0x457803` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5879
DWARF DIE: 2d04a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitForSave(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457700
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void InitForSave(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x45729c | MobileMenu
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: Menu_PopulateSaves @ 0x31da70 | (global)
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * CALLEE: ProcessPending @ 0x456920 | MobileMenu
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: CharSelectScreen * | CharSelectScreen
 * TYPE: int | int
 * TYPE: MobileMenu * | MobileMenu
 */

/* MobileMenu.cpp:5879
   DWARF DIE: 2d04a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitForSave(MobileMenu * this) */

void __thiscall MobileMenu::InitForSave(MobileMenu *this)

{
  CharSelectScreen *this_00;
  MenuSelection *toAdd;
  int iVar1;
  
  this->InitializedForSignOut = false;
  Load(this);
  this_00 = operator_new(0x68);
                    /* Begin: inline void SaveScreen(SaveScreen * this)
                       Begin: inline void SaveSelectScreen(SaveSelectScreen * this, char * tag) */
  CharSelectScreen::CharSelectScreen(this_00,"FET_SG",true);
  (this_00->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__SelectScreen_009265b8;
  Menu_PopulateSaves(false);
  iVar1 = GameToSKip;
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: int i@[???] */
  this_00[1].super_SelectScreen.super_MenuScreen._vptr_MenuScreen = (_func_int **)0x0;
  (this_00->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__SelectScreen_00926890;
  if (iVar1 < 8) {
    iVar1 = 0;
    do {
      toAdd = operator_new(0x20);
                    /* Begin: inline void SaveScreenSelection(SaveScreenSelection * this, SaveScreen
                       * ownerScreen, bool isAuto, int withSlot) */
      toAdd->_vptr_MenuSelection = (_func_int **)&PTR__MenuSelection_00926948;
      toAdd->tag = "";
                    /* Begin: inline void SaveSelection(SaveSelection * this, bool isAuto, int
                       withSlot) */
      *(int *)&toAdd[1]._vptr_MenuSelection = iVar1;
      *(undefined1 *)((long)&toAdd[1]._vptr_MenuSelection + 4) = 0;
      toAdd[1].tag = (char *)this_00;
      SelectScreen::AddItem(&this_00->super_SelectScreen,toAdd);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 8 - GameToSKip);
  }
                    /* Begin: inline void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool
                       immediate) */
  if (this->pendingScreen != (MenuScreen *)0x0) {
    ProcessPending(this);
  }
  this->pendingScreen = (MenuScreen *)this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45771c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x45771c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x45771c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x75, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x457720` | **CALL** | `` | `(ram, 0x45729c, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x457720` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x457728` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x68, 8)` | Direct function call |
| 6 | `0x457728` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x45773c` | **CALL** | `` | `(ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x1000004d, 8), (...` | Direct function call |
| 8 | `0x45773c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x45773c` | **COPY** | `(unique, 0x1000004d, 8)` | `(const, 0x83b2ae, 8)` | Direct copy/assignment of a value |
| 10 | `0x457750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8), (unique, 0x10000129, 8)` | Store value to memory address |
| 11 | `0x457750` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x457750` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0x9265b8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x457750` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x457750` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x457750` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x457750` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 17 | `0x457754` | **CALL** | `` | `(ram, 0x31da70, 8), (const, 0x0, 1)` | Direct function call |
| 18 | `0x457754` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x457754` | **COPY** | `(unique, 0x10000125, 4)` | `(ram, 0x9be758, 4)` | Direct copy/assignment of a value |
| 20 | `0x45776c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x45776c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x45776c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x45776c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x45776c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x45776c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x457778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8), (unique, 0x10000131, 8)` | Store value to memory address |
| 27 | `0x457778` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x457778` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x926890, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x457778` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x457778` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x457778` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x457778` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 33 | `0x45777c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000125, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 34 | `0x45777c` | **CBRANCH** | `` | `(ram, 0x4577d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 35 | `0x45778c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x45779c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x45779c` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4577a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 39 | `0x4577a0` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4577b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x10000139, 8)` | Store value to memory address |
| 41 | `0x4577b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000055, 8)` | Store value to memory address |
| 42 | `0x4577b0` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4577b0` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4577b0` | **COPY** | `(unique, 0x10000055, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 45 | `0x4577b0` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0x926948, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4577b0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4577b0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4577b0` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 49 | `0x4577b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 50 | `0x4577b4` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4577b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4577b4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4577b4` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 54 | `0x4577b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x4577b8` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4577b8` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4577b8` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4577b8` | **INT_ADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x4, 8)` | Integer addition |
| 59 | `0x4577b8` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 60 | `0x4577b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 61 | `0x4577bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000159, 8)` | Store value to memory address |
| 62 | `0x4577bc` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4577bc` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4577bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4577bc` | **CAST** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x4577c0` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10000161, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x4577c0` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4577c0` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x4577c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 70 | `0x4577cc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x8, 4), (ram, 0x9be758, 4)` | Integer subtraction |
| 71 | `0x4577d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 72 | `0x4577d4` | **CBRANCH** | `` | `(ram, 0x45779c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4577d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x4577d8` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4577d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4577dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x4577dc` | **CBRANCH** | `` | `(ram, 0x4577e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4577e4` | **CALL** | `` | `(ram, 0x456920, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x4577e4` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4577e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000169, 8)` | Store value to memory address |
| 81 | `0x4577e8` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4577e8` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4577e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4577e8` | **CAST** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x457800` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x457800` | **COPY** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toAdd | (register, 0x4000, 8) | ? | — | 130 | 565 | 435 |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 584 | 541 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 156 | 429 | 273 |
| iVar1 | (unique, 0x10000125, 4) | ? | — | 105 | 575 | 470 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 141 | 429 | 288 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 428 | 429 | 1 |
| this | (register, 0x4000, 8) | ? | — | 40 | 568 | 528 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x40b0, 4) | 0x45779c | STORE@0x4577b4, INT_ADD@0x4577c8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 30

## Decompiler AST

Nodes: 181 | Edges: 180

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457700 | — |
| block_1 | BlockNode | B1 | 0x457780 | — |
| block_2 | BlockNode | B2 | 0x45779c | — |
| block_3 | BlockNode | B3 | 0x4577d8 | — |
| block_4 | BlockNode | B4 | 0x4577e0 | — |
| block_5 | BlockNode | B5 | 0x4577e8 | — |
| stmt_0 | StmtNode | store | 0x45771c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x45771c | 1 |
| expr_3 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x45771c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x75, 8) | — | — |
| stmt_6 | StmtNode | call | 0x457720 | 3 |
| expr_7 | ExprNode | None (ram, 0x45729c, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x457720 | 4 |
| expr_9 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | call | 0x457728 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x68, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x457728 | 6 |
| expr_13 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | call | 0x45773c | 7 |
| expr_15 | ExprNode | None (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x1000004d, 8), (con... | — | — |
| stmt_16 | StmtNode | assignment | 0x45773c | 8 |
| expr_17 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x45773c | 9 |
| expr_19 | ExprNode | (unique, 0x1000004d, 8) (const, 0x83b2ae, 8) | — | — |
| stmt_20 | StmtNode | store | 0x457750 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010d, 8), (unique, 0x10000129, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x457750 | 11 |
| expr_23 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x45, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x457750 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0x9265b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x457750 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x457750 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x457750 | 15 |
| expr_31 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x457750 | 16 |
| expr_33 | ExprNode | (unique, 0x10000129, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_34 | StmtNode | call | 0x457754 | 17 |
| expr_35 | ExprNode | None (ram, 0x31da70, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x457754 | 18 |
| expr_37 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x47, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x457754 | 19 |
| expr_39 | ExprNode | (unique, 0x10000125, 4) (ram, 0x9be758, 4) | — | — |
| stmt_40 | StmtNode | store | 0x45776c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x45776c | 21 |
| expr_43 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x53, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x45776c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x45776c | 23 |
| expr_47 | ExprNode | (unique, 0x1000008d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x45776c | 24 |
| expr_49 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x45776c | 25 |
| expr_51 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x457778 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011d, 8), (unique, 0x10000131, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x457778 | 27 |
| expr_55 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x66, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x457778 | 28 |
| expr_57 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x926890, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x457778 | 29 |
| expr_59 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x457778 | 30 |
| expr_61 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x457778 | 31 |
| expr_63 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x457778 | 32 |
| expr_65 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000065, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x45777c | 33 |
| expr_67 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000125, 4), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x45777c | 34 |
| expr_69 | ExprNode | None (ram, 0x4577d8, 1), (unique, 0x2800, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x45778c | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x45779c | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x45779c | 37 |
| expr_75 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (ram, 0x9be758, 4) | — | — |
| stmt_76 | StmtNode | call | 0x4577a0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4577a0 | 39 |
| expr_79 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x82, 4) | — | — |
| stmt_80 | StmtNode | store | 0x4577b0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x10000139, 8) | — | — |
| stmt_82 | StmtNode | store | 0x4577b0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000055, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4577b0 | 42 |
| expr_85 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x89, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4577b0 | 43 |
| expr_87 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x8b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4577b0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000055, 8) (const, 0x856ffd, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4577b0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0x926948, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4577b0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4577b0 | 47 |
| expr_95 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4577b0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000139, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_98 | StmtNode | store | 0x4577b4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x40b0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4577b4 | 50 |
| expr_101 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x8d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4577b4 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4577b4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4577b4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_108 | StmtNode | store | 0x4577b8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4577b8 | 55 |
| expr_111 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x91, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4577b8 | 56 |
| expr_113 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4577b8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4577b8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4577b8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4577b8 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000151, 8) | — | — |
| stmt_122 | StmtNode | store | 0x4577bc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000159, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4577bc | 62 |
| expr_125 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x93, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4577bc | 63 |
| expr_127 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4577bc | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d5, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4577bc | 65 |
| expr_131 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | call | 0x4577c0 | 66 |
| expr_133 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x10000161, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4577c0 | 67 |
| expr_135 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x95, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4577c0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4577c8 | 69 |
| expr_139 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4577cc | 70 |
| expr_141 | ExprNode | (unique, 0x79a00, 4) (const, 0x8, 4), (ram, 0x9be758, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4577d4 | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4577d4 | 72 |
| expr_145 | ExprNode | None (ram, 0x45779c, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | load | 0x4577d8 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4577d8 | 74 |
| expr_149 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (ram, 0x9be758, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4577d8 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4577dc | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x4577dc | 77 |
| expr_155 | ExprNode | None (ram, 0x4577e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x4577e4 | 78 |
| expr_157 | ExprNode | None (ram, 0x456920, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4577e4 | 79 |
| expr_159 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0xb3, 4) | — | — |
| stmt_160 | StmtNode | store | 0x4577e8 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000169, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4577e8 | 81 |
| expr_163 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0xb5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4577e8 | 82 |
| expr_165 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (ram, 0x9be758, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4577e8 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4577e8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | return | 0x457800 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x457800 | 86 |
| expr_173 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45771c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x45771c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x26, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x26, 4) | inferred |
| 2 | 0x45771c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x75, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x75, 8) | inferred |
| 3 | 0x457720 | (ram, 0x45729c, 8)((register, 0x4000, 8)) |  | (ram, 0x45729c, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x457720 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x28, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x28, 4) | inferred |
| 5 | 0x457728 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x68, 8) | inferred |
| 6 | 0x457728 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x2b, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x45773c | (ram, 0x321420, 8)((register, 0x4000, 8), (unique, 0x1000004d, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x1000004d, 8),... | inferred |
| 8 | 0x45773c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x37, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x37, 4) | inferred |
| 9 | 0x45773c | (unique, 0x1000004d, 8) = copy((const, 0x83b2ae, 8)) | (unique, 0x1000004d, 8) | (const, 0x83b2ae, 8) | inferred |
| 10 | 0x457750 | *((unique, 0x1000010d, 8)) = (unique, 0x10000129, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010d, 8), (unique, 0x10000129, 8) | exact |
| 11 | 0x457750 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x45, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x45, 4) | inferred |
| 12 | 0x457750 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0x9265b8, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0x9265b8, 8) | inferred |
| 13 | 0x457750 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x457750 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x457750 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 16 | 0x457750 | (unique, 0x10000129, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x10000129, 8) | (unique, 0x1000005d, 8) | inferred |
| 17 | 0x457754 | (ram, 0x31da70, 8)((const, 0x0, 1)) |  | (ram, 0x31da70, 8), (const, 0x0, 1) | inferred |
| 18 | 0x457754 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x47, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x47, 4) | inferred |
| 19 | 0x457754 | (unique, 0x10000125, 4) = copy((ram, 0x9be758, 4)) | (unique, 0x10000125, 4) | (ram, 0x9be758, 4) | inferred |
| 20 | 0x45776c | *((unique, 0x10000115, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 8) | exact |
| 21 | 0x45776c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x53, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x53, 4) | inferred |
| 22 | 0x45776c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 23 | 0x45776c | (unique, 0x1000008d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 24 | 0x45776c | (unique, 0x100000fd, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x45776c | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 26 | 0x457778 | *((unique, 0x1000011d, 8)) = (unique, 0x10000131, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011d, 8), (unique, 0x10000131, 8) | exact |
| 27 | 0x457778 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x66, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x66, 4) | inferred |
| 28 | 0x457778 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x926890, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x926890, 8) | inferred |
| 29 | 0x457778 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x457778 | (unique, 0x10000105, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 31 | 0x457778 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 32 | 0x457778 | (unique, 0x10000131, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000065, 8) | inferred |
| 33 | 0x45777c | (unique, 0x2800, 1) = int_sless((unique, 0x10000125, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x10000125, 4), (const, 0x8, 4) | inferred |
| 34 | 0x45777c | if ((unique, 0x2800, 1)) goto (ram, 0x4577d8, 1) |  | (ram, 0x4577d8, 1), (unique, 0x2800, 1) | inferred |
| 35 | 0x45778c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x45779c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 37 | 0x45779c | (ram, 0x9be758, 4) = phi((ram, 0x9be758, 4), (ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (ram, 0x9be758, 4) | inferred |
| 38 | 0x4577a0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 39 | 0x4577a0 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x82, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x82, 4) | inferred |
| 40 | 0x4577b0 | *((unique, 0x1000009d, 8)) = (unique, 0x10000139, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x10000139, 8) | exact |
| 41 | 0x4577b0 | *((unique, 0x74100, 8)) = (unique, 0x10000055, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000055, 8) | exact |
| 42 | 0x4577b0 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x89, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x89, 4) | inferred |
| 43 | 0x4577b0 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x8b, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x8b, 4) | inferred |
| 44 | 0x4577b0 | (unique, 0x10000055, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000055, 8) | (const, 0x856ffd, 8) | inferred |
| 45 | 0x4577b0 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0x926948, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0x926948, 8) | inferred |
| 46 | 0x4577b0 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4577b0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 48 | 0x4577b0 | (unique, 0x10000139, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x10000139, 8) | (unique, 0x1000006d, 8) | inferred |
| 49 | 0x4577b4 | *((unique, 0x10000141, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x40b0, 4) | exact |
| 50 | 0x4577b4 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x8d, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x8d, 4) | inferred |
| 51 | 0x4577b4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 52 | 0x4577b4 | (unique, 0x100000b5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4577b4 | (unique, 0x10000141, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0x10000141, 8) | (unique, 0x100000b5, 8) | inferred |
| 54 | 0x4577b8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 55 | 0x4577b8 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x91, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x91, 4) | inferred |
| 56 | 0x4577b8 | (unique, 0x100000bd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 57 | 0x4577b8 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4577b8 | (unique, 0x10000151, 8) = (unique, 0x10000149, 8) + (const, 0x4, 8) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x4, 8) | exact |
| 59 | 0x4577b8 | (unique, 0x10000149, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000c5, 8) | inferred |
| 60 | 0x4577b8 | (unique, 0xbc00, 8) = cast((unique, 0x10000151, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000151, 8) | inferred |
| 61 | 0x4577bc | *((unique, 0xc200, 8)) = (unique, 0x10000159, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000159, 8) | exact |
| 62 | 0x4577bc | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x93, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x93, 4) | inferred |
| 63 | 0x4577bc | (unique, 0x100000d5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 64 | 0x4577bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d5, 8), (const, 0x8, 8) | inferred |
| 65 | 0x4577bc | (unique, 0x10000159, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x4577c0 | (ram, 0x32c750, 8)((unique, 0x10000161, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x10000161, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x4577c0 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x95, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x95, 4) | inferred |
| 68 | 0x4577c0 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 69 | 0x4577c8 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 70 | 0x4577cc | (unique, 0x79a00, 4) = (const, 0x8, 4) - (ram, 0x9be758, 4) | (unique, 0x79a00, 4) | (const, 0x8, 4), (ram, 0x9be758, 4) | exact |
| 71 | 0x4577d4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x79a00, 4) | inferred |
| 72 | 0x4577d4 | if ((unique, 0x2400, 1)) goto (ram, 0x45779c, 1) |  | (ram, 0x45779c, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x4577d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x4577d8 | (ram, 0x9be758, 4) = phi((ram, 0x9be758, 4), (ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (ram, 0x9be758, 4) | inferred |
| 75 | 0x4577d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 76 | 0x4577dc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4577dc | if ((unique, 0x31600, 1)) goto (ram, 0x4577e8, 1) |  | (ram, 0x4577e8, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x4577e4 | (ram, 0x456920, 8)((register, 0x4000, 8)) |  | (ram, 0x456920, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x4577e4 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0xb3, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0xb3, 4) | inferred |
| 80 | 0x4577e8 | *((unique, 0xc200, 8)) = (unique, 0x10000169, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000169, 8) | exact |
| 81 | 0x4577e8 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0xb5, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0xb5, 4) | inferred |
| 82 | 0x4577e8 | (ram, 0x9be758, 4) = phi((ram, 0x9be758, 4), (ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (ram, 0x9be758, 4) | inferred |
| 83 | 0x4577e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 84 | 0x4577e8 | (unique, 0x10000169, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x457800 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x457800 | (ram, 0x9be758, 4) = copy((ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x457700\n0x45777c"]
    BB1["Block 1\n0x457780\n0x457798"]
    BB2["Block 2\n0x45779c\n0x4577d4"]
    BB3["Block 3\n0x4577d8\n0x4577dc"]
    BB4["Block 4\n0x4577e0\n0x4577e4"]
    BB5["Block 5\n0x4577e8\n0x457800"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457700 | 0x45777c | 0 | 2 |
| 1 | 0x457780 | 0x457798 | 1 | 1 |
| 2 | 0x45779c | 0x4577d4 | 2 | 2 |
| 3 | 0x4577d8 | 0x4577dc | 2 | 2 |
| 4 | 0x4577e0 | 0x4577e4 | 1 | 1 |
| 5 | 0x4577e8 | 0x457800 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x457700\n0x45777f"]
    BB1["Block 1\n0x457780\n0x45779b"]
    BB2["Block 2\n0x45779c\n0x4577d7"]
    BB3["Block 3\n0x4577d8\n0x4577df"]
    BB4["Block 4\n0x4577e0\n0x4577e7"]
    BB5["Block 5\n0x4577e8\n0x457803"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457700 | 0x45777f | 32 |
| 1 | 0x457780 | 0x45779b | 7 |
| 2 | 0x45779c | 0x4577d7 | 15 |
| 3 | 0x4577d8 | 0x4577df | 2 |
| 4 | 0x4577e0 | 0x4577e7 | 2 |
| 5 | 0x4577e8 | 0x457803 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x45729c, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0x1000010d, 8) |
| call_arg | callee: (ram, 0x31da70, 8) |
| global_write | addr: (unique, 0x10000115, 8) |
| global_write | addr: (unique, 0x1000011d, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x1000009d, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| call_arg | callee: (ram, 0x456920, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitForSave["InitForSave"]
    InitForSave_caller["InitForSave"]
    InitForSave_caller --> InitForSave
    Load_callee["Load"]
    InitForSave -->|"call"| Load_callee
    operator_new_callee["operator.new"]
    InitForSave -->|"call"| operator_new_callee
    CharSelectScreen_callee["CharSelectScreen"]
    InitForSave -->|"call"| CharSelectScreen_callee
    Menu_PopulateSaves_callee["Menu_PopulateSaves"]
    InitForSave -->|"call"| Menu_PopulateSaves_callee
    operator_new_callee["operator.new"]
    InitForSave -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    InitForSave -->|"call"| AddItem_callee
    ProcessPending_callee["ProcessPending"]
    InitForSave -->|"call"| ProcessPending_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitForSave` | `MobileMenu` | `0x3248f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `MobileMenu` | `0x45729c` | `0x457720` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x457728` | No | Yes | operator.new |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x45773c` | No | Yes | CharSelectScreen |
| `Menu_PopulateSaves` | `—` | `0x31da70` | `0x457754` | No | Yes | Menu_PopulateSaves |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4577a0` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4577c0` | No | Yes | AddItem |
| `ProcessPending` | `MobileMenu` | `0x456920` | `0x4577e4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943528` | — | — | DATA | No | Yes |
| `0x3248fc` | MobileMenu::InitForSave | MobileMenu | COMPUTED_CALL | Yes | Yes |
| `0x86e950` | — | — | INDIRECTION | No | Yes |
| `0x8a7910` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | MobileMenu::InitForSave | MobileMenu | WRITE | Yes | Yes |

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

