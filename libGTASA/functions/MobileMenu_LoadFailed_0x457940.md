# Function: `LoadFailed`

> **Qualified Name:** `MobileMenu::LoadFailed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457940` |
| **Signature** | `void LoadFailed(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x457940` .. `0x4579ff` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5927
DWARF DIE: 2d0909
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadFailed(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457940
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void LoadFailed(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x45729c | MobileMenu
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: AddItem @ 0x32c750 | SelectScreen
 * CALLEE: ProcessPending @ 0x456920 | MobileMenu
 * TYPE: MobileMenu * | MobileMenu
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: CharSelectScreen * | CharSelectScreen
 */

/* MobileMenu.cpp:5927
   DWARF DIE: 2d0909
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadFailed(MobileMenu * this) */

void __thiscall MobileMenu::LoadFailed(MobileMenu *this)

{
  CharSelectScreen *this_00;
  MenuSelection *toAdd;
  
                    /* Unresolved local var: OkScreen * scr@[???] */
  this->InitializedForSignOut = false;
  Load(this);
  this_00 = operator_new(0x78);
                    /* Begin: inline void OkScreen(OkScreen * this, char * tag, char * withSubtitle,
                       _func_void_void_ptr * withOkFunc, void * withData)
                       Begin: inline void ConfirmationScreen(ConfirmationScreen * this, char * tag,
                       char * withSubtitle, bool showBack) */
  CharSelectScreen::CharSelectScreen(this_00,"FET_LG",true);
  this_00[1].super_SelectScreen.super_MenuScreen._vptr_MenuScreen = (_func_int **)"FES_LCE";
  this_00[1].super_SelectScreen.super_MenuScreen.arrowTex = (RwTexture *)Menu_LoadFailedOK;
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
  (this_00->super_SelectScreen).super_MenuScreen.hasBack = false;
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
| 0 | `0x457950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x457950` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x75, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x457954` | **CALL** | `` | `(ram, 0x45729c, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x45795c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x78, 8)` | Direct function call |
| 4 | `0x457970` | **CALL** | `` | `(ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000047, 8), (...` | Direct function call |
| 5 | `0x457970` | **COPY** | `(unique, 0x10000047, 8)` | `(const, 0x83aec0, 8)` | Direct copy/assignment of a value |
| 6 | `0x457994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x100001d7, 8)` | Store value to memory address |
| 7 | `0x457994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100001df, 8)` | Store value to memory address |
| 8 | `0x457994` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x457934, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x457994` | **COPY** | `(unique, 0x1000004f, 8)` | `(const, 0x83aec7, 8)` | Direct copy/assignment of a value |
| 10 | `0x457994` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x457994` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x457994` | **PTRADD** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x457994` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x457994` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x457994` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x457994` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x457994` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000117, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x457994` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 19 | `0x457994` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| 20 | `0x457998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8), (unique, 0x100001e7, 8)` | Store value to memory address |
| 21 | `0x457998` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0x926b10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x457998` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x457998` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x457998` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x457998` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 26 | `0x45799c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x45799c` | **PTRADD** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x45799c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x45799c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x45799c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x45799c` | **PTRADD** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x45799c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x45799c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x45799c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x45799c` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x45799c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x45799c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x45799c` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x45799c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001af, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x45799c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x0, 3)` | Store value to memory address |
| 41 | `0x45799c` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 42 | `0x4579a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 43 | `0x4579cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000057, 8)` | Store value to memory address |
| 44 | `0x4579cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8), (unique, 0x100001f7, 8)` | Store value to memory address |
| 45 | `0x4579cc` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x4679a0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4579cc` | **COPY** | `(unique, 0x10000057, 8)` | `(const, 0x83b2dc, 8)` | Direct copy/assignment of a value |
| 47 | `0x4579cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4579cc` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4579cc` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4579cc` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 51 | `0x4579d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x100001ff, 8)` | Store value to memory address |
| 52 | `0x4579d0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x925f38, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4579d0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4579d0` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 55 | `0x4579d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x4579d4` | **PTRADD** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4579d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4579d4` | **CAST** | `(unique, 0x10000207, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 59 | `0x4579d8` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x1000020f, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x4579d8` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x4579dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x4579dc` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4579dc` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4579dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4579e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x4579e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4579e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x4579e4` | **CBRANCH** | `` | `(ram, 0x4579f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4579ec` | **CALL** | `` | `(ram, 0x456920, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x4579f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000217, 8)` | Store value to memory address |
| 71 | `0x4579f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4579f0` | **CAST** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x4579fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 25 | 296 | 271 |
| toAdd | (register, 0x4000, 8) | ? | — | 77 | 291 | 214 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 332 | 302 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 22

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457940 | — |
| block_1 | BlockNode | B1 | 0x4579e8 | — |
| block_2 | BlockNode | B2 | 0x4579f0 | — |
| stmt_0 | StmtNode | store | 0x457950 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x457950 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x75, 8) | — | — |
| stmt_4 | StmtNode | call | 0x457954 | 2 |
| expr_5 | ExprNode | None (ram, 0x45729c, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | call | 0x45795c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x78, 8) | — | — |
| stmt_8 | StmtNode | call | 0x457970 | 4 |
| expr_9 | ExprNode | None (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000047, 8), (con... | — | — |
| stmt_10 | StmtNode | assignment | 0x457970 | 5 |
| expr_11 | ExprNode | (unique, 0x10000047, 8) (const, 0x83aec0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x457994 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x100001d7, 8) | — | — |
| stmt_14 | StmtNode | store | 0x457994 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100001df, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x457994 | 8 |
| expr_17 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x457934, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x457994 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004f, 8) (const, 0x83aec7, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x457994 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x457994 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x457994 | 12 |
| expr_25 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x457994 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x457994 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x457994 | 15 |
| expr_31 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x457994 | 16 |
| expr_33 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x457994 | 17 |
| expr_35 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000117, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x457994 | 18 |
| expr_37 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x457994 | 19 |
| expr_39 | ExprNode | (unique, 0x100001df, 8) (unique, 0x10000037, 8) | — | — |
| stmt_40 | StmtNode | store | 0x457998 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015f, 8), (unique, 0x100001e7, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x457998 | 21 |
| expr_43 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0x926b10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x457998 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x457998 | 23 |
| expr_47 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x457998 | 24 |
| expr_49 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x457998 | 25 |
| expr_51 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x10000067, 8) | — | — |
| stmt_52 | StmtNode | store | 0x45799c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x45799c | 27 |
| expr_55 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x45799c | 28 |
| expr_57 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x45799c | 29 |
| expr_59 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x45799c | 30 |
| expr_61 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x45799c | 31 |
| expr_63 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x45799c | 32 |
| expr_65 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x45799c | 33 |
| expr_67 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x45799c | 34 |
| expr_69 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0x14, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x45799c | 35 |
| expr_71 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x45799c | 36 |
| expr_73 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x45799c | 37 |
| expr_75 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x45799c | 38 |
| expr_77 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x15, 8) | — | — |
| stmt_78 | StmtNode | store | 0x45799c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001af, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | store | 0x45799c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x0, 3) | — | — |
| stmt_82 | StmtNode | assignment | 0x45799c | 41 |
| expr_83 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_84 | StmtNode | call | 0x4579a0 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | store | 0x4579cc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000057, 8) | — | — |
| stmt_88 | StmtNode | store | 0x4579cc | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cf, 8), (unique, 0x100001f7, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4579cc | 45 |
| expr_91 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x4679a0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4579cc | 46 |
| expr_93 | ExprNode | (unique, 0x10000057, 8) (const, 0x83b2dc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4579cc | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4579cc | 48 |
| expr_97 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4579cc | 49 |
| expr_99 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4579cc | 50 |
| expr_101 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_102 | StmtNode | store | 0x4579d0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x100001ff, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4579d0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x925f38, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4579d0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4579d0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_110 | StmtNode | store | 0x4579d4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4579d4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4579d4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000df, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4579d4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000207, 8) (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | call | 0x4579d8 | 59 |
| expr_119 | ExprNode | None (ram, 0x32c750, 8), (unique, 0x1000020f, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4579d8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | store | 0x4579dc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4579dc | 62 |
| expr_125 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4579dc | 63 |
| expr_127 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4579dc | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013f, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4579e0 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4579e0 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4579e4 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x4579e4 | 68 |
| expr_137 | ExprNode | None (ram, 0x4579f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | call | 0x4579ec | 69 |
| expr_139 | ExprNode | None (ram, 0x456920, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | store | 0x4579f0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000217, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4579f0 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4579f0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | return | 0x4579fc | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457950 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x457950 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x75, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x75, 8) | inferred |
| 2 | 0x457954 | (ram, 0x45729c, 8)((register, 0x4000, 8)) |  | (ram, 0x45729c, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x45795c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x78, 8) | inferred |
| 4 | 0x457970 | (ram, 0x321420, 8)((register, 0x4000, 8), (unique, 0x10000047, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (register, 0x4000, 8), (unique, 0x10000047, 8),... | inferred |
| 5 | 0x457970 | (unique, 0x10000047, 8) = copy((const, 0x83aec0, 8)) | (unique, 0x10000047, 8) | (const, 0x83aec0, 8) | inferred |
| 6 | 0x457994 | *((unique, 0x1000014f, 8)) = (unique, 0x100001d7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x100001d7, 8) | exact |
| 7 | 0x457994 | *((unique, 0x74100, 8)) = (unique, 0x100001df, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100001df, 8) | exact |
| 8 | 0x457994 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x457934, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x457934, 8) | inferred |
| 9 | 0x457994 | (unique, 0x1000004f, 8) = copy((const, 0x83aec7, 8)) | (unique, 0x1000004f, 8) | (const, 0x83aec7, 8) | inferred |
| 10 | 0x457994 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 11 | 0x457994 | (unique, 0x1000007f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x457994 | (unique, 0x10000087, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 13 | 0x457994 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 14 | 0x457994 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x457994 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x457994 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 17 | 0x457994 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000117, 8), (const, 0x8, 8) | inferred |
| 18 | 0x457994 | (unique, 0x100001d7, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0x100001d7, 8) | (unique, 0x1000004f, 8) | inferred |
| 19 | 0x457994 | (unique, 0x100001df, 8) = cast((unique, 0x10000037, 8)) | (unique, 0x100001df, 8) | (unique, 0x10000037, 8) | inferred |
| 20 | 0x457998 | *((unique, 0x1000015f, 8)) = (unique, 0x100001e7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015f, 8), (unique, 0x100001e7, 8) | exact |
| 21 | 0x457998 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0x926b10, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0x926b10, 8) | inferred |
| 22 | 0x457998 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x457998 | (unique, 0x10000127, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 24 | 0x457998 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 25 | 0x457998 | (unique, 0x100001e7, 8) = cast((unique, 0x10000067, 8)) | (unique, 0x100001e7, 8) | (unique, 0x10000067, 8) | inferred |
| 26 | 0x45799c | *((unique, 0x1000018f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x0, 4) | exact |
| 27 | 0x45799c | (unique, 0x10000177, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 28 | 0x45799c | (unique, 0x1000017f, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 29 | 0x45799c | (unique, 0x10000187, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 30 | 0x45799c | (unique, 0x1000018f, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x10, 8)) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (const, 0x10, 8) | inferred |
| 31 | 0x45799c | (unique, 0x10000197, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 32 | 0x45799c | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 33 | 0x45799c | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 34 | 0x45799c | (unique, 0x100001af, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x14, 8)) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0x14, 8) | inferred |
| 35 | 0x45799c | (unique, 0x100001b7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 36 | 0x45799c | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 37 | 0x45799c | (unique, 0x100001c7, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 38 | 0x45799c | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x15, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x15, 8) | inferred |
| 39 | 0x45799c | *((unique, 0x100001af, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001af, 8), (const, 0x0, 1) | exact |
| 40 | 0x45799c | *((unique, 0x100001ef, 8)) = (const, 0x0, 3) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x0, 3) | exact |
| 41 | 0x45799c | (unique, 0x100001ef, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001cf, 8) | inferred |
| 42 | 0x4579a0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 43 | 0x4579cc | *((unique, 0xef00, 8)) = (unique, 0x10000057, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000057, 8) | exact |
| 44 | 0x4579cc | *((unique, 0x100000cf, 8)) = (unique, 0x100001f7, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cf, 8), (unique, 0x100001f7, 8) | exact |
| 45 | 0x4579cc | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x4679a0, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x4679a0, 8) | inferred |
| 46 | 0x4579cc | (unique, 0x10000057, 8) = copy((const, 0x83b2dc, 8)) | (unique, 0x10000057, 8) | (const, 0x83b2dc, 8) | inferred |
| 47 | 0x4579cc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 48 | 0x4579cc | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 49 | 0x4579cc | (unique, 0x100000cf, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4579cc | (unique, 0x100001f7, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x100001f7, 8) | (unique, 0x1000003f, 8) | inferred |
| 51 | 0x4579d0 | *((unique, 0x100000d7, 8)) = (unique, 0x100001ff, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x100001ff, 8) | exact |
| 52 | 0x4579d0 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x925f38, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x925f38, 8) | inferred |
| 53 | 0x4579d0 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4579d0 | (unique, 0x100001ff, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x100001ff, 8) | (unique, 0x1000005f, 8) | inferred |
| 55 | 0x4579d4 | *((unique, 0x10000207, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0x0, 4) | exact |
| 56 | 0x4579d4 | (unique, 0x100000df, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 57 | 0x4579d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000df, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4579d4 | (unique, 0x10000207, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000207, 8) | (unique, 0xc000, 8) | inferred |
| 59 | 0x4579d8 | (ram, 0x32c750, 8)((unique, 0x1000020f, 8), (register, 0x4000, 8)) |  | (ram, 0x32c750, 8), (unique, 0x1000020f, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x4579d8 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 61 | 0x4579dc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 62 | 0x4579dc | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4579dc | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4579dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013f, 8), (const, 0x14, 8) | inferred |
| 65 | 0x4579e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x4579e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 67 | 0x4579e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4579e4 | if ((unique, 0x31600, 1)) goto (ram, 0x4579f0, 1) |  | (ram, 0x4579f0, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x4579ec | (ram, 0x456920, 8)((register, 0x4000, 8)) |  | (ram, 0x456920, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x4579f0 | *((unique, 0xc200, 8)) = (unique, 0x10000217, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000217, 8) | exact |
| 71 | 0x4579f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 72 | 0x4579f0 | (unique, 0x10000217, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x4579fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x457940\n0x4579e4"]
    BB1["Block 1\n0x4579e8\n0x4579ec"]
    BB2["Block 2\n0x4579f0\n0x4579fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457940 | 0x4579e4 | 0 | 2 |
| 1 | 0x4579e8 | 0x4579ec | 1 | 1 |
| 2 | 0x4579f0 | 0x4579fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x457940\n0x4579e7"]
    BB1["Block 1\n0x4579e8\n0x4579ef"]
    BB2["Block 2\n0x4579f0\n0x4579ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457940 | 0x4579e7 | 42 |
| 1 | 0x4579e8 | 0x4579ef | 2 |
| 2 | 0x4579f0 | 0x4579ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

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
| global_write | addr: (unique, 0x1000014f, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000015f, 8) |
| global_write | addr: (unique, 0x1000018f, 8) |
| global_write | addr: (unique, 0x100001af, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000cf, 8) |
| global_write | addr: (unique, 0x100000d7, 8) |
| global_write | addr: (unique, 0x10000207, 8) |
| call_arg | callee: (ram, 0x32c750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x456920, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadFailed["LoadFailed"]
    LoadFailed_caller["LoadFailed"]
    LoadFailed_caller --> LoadFailed
    Load_callee["Load"]
    LoadFailed -->|"call"| Load_callee
    operator_new_callee["operator.new"]
    LoadFailed -->|"call"| operator_new_callee
    CharSelectScreen_callee["CharSelectScreen"]
    LoadFailed -->|"call"| CharSelectScreen_callee
    operator_new_callee["operator.new"]
    LoadFailed -->|"call"| operator_new_callee
    AddItem_callee["AddItem"]
    LoadFailed -->|"call"| AddItem_callee
    ProcessPending_callee["ProcessPending"]
    LoadFailed -->|"call"| ProcessPending_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFailed` | `MobileMenu` | `0x322450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `MobileMenu` | `0x45729c` | `0x457954` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45795c` | No | Yes | operator.new |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x457970` | No | Yes | CharSelectScreen |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4579a0` | No | Yes | operator.new |
| `AddItem` | `SelectScreen` | `0x32c750` | `0x4579d8` | No | Yes | AddItem |
| `ProcessPending` | `MobileMenu` | `0x456920` | `0x4579ec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9422d8` | — | — | DATA | No | Yes |
| `0x32245c` | MobileMenu::LoadFailed | MobileMenu | COMPUTED_CALL | Yes | Yes |
| `0x86e978` | — | — | INDIRECTION | No | Yes |
| `0x8a79a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MobileMenu::LoadFailed | MobileMenu | WRITE | Yes | Yes |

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

