# Function: `BriefScreen`

> **Qualified Name:** `BriefScreen::BriefScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46578c` |
| **Signature** | `void BriefScreen(BriefScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `BriefScreen` |
| **Class** | `BriefScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x46578c` .. `0x46592f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3689
DWARF DIE: 2dd3c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BriefScreen(BriefScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46578c
 * Qualified namespace: BriefScreen
 * Class / struct (namespace): BriefScreen
 * Signature: void BriefScreen(BriefScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CharSelectScreen @ 0x321420 | CharSelectScreen
 * CALLEE: ComputeTotalHeight @ 0x3243c0 | BriefScreen
 * TYPE: BriefScreen * | BriefScreen
 * TYPE: float | float
 * TYPE: int | int
 */

/* MobileMenu.cpp:3689
   DWARF DIE: 2dd3c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BriefScreen(BriefScreen * this) */

void __thiscall BriefScreen::BriefScreen(BriefScreen *this)

{
  int iVar1;
  float fVar2;
  
  CharSelectScreen::CharSelectScreen(&this->super_CharSelectScreen,"FEH_BRI",true);
  this->numBriefs = 0x14;
  (this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__SelectScreen_009263d8;
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if (CMessages::PreviousBriefs[0].pMessage == (GxtChar *)0x0) {
    iVar1 = 0;
  }
  else if (CMessages::PreviousBriefs[1].pMessage == (GxtChar *)0x0) {
    iVar1 = 1;
  }
  else if (CMessages::PreviousBriefs[2].pMessage == (GxtChar *)0x0) {
    iVar1 = 2;
  }
  else if (CMessages::PreviousBriefs[3].pMessage == (GxtChar *)0x0) {
    iVar1 = 3;
  }
  else if (CMessages::PreviousBriefs[4].pMessage == (GxtChar *)0x0) {
    iVar1 = 4;
  }
  else if (CMessages::PreviousBriefs[5].pMessage == (GxtChar *)0x0) {
    iVar1 = 5;
  }
  else if (CMessages::PreviousBriefs[6].pMessage == (GxtChar *)0x0) {
    iVar1 = 6;
  }
  else if (CMessages::PreviousBriefs[7].pMessage == (GxtChar *)0x0) {
    iVar1 = 7;
  }
  else if (CMessages::PreviousBriefs[8].pMessage == (GxtChar *)0x0) {
    iVar1 = 8;
  }
  else if (CMessages::PreviousBriefs[9].pMessage == (GxtChar *)0x0) {
    iVar1 = 9;
  }
  else if (CMessages::PreviousBriefs[10].pMessage == (GxtChar *)0x0) {
    iVar1 = 10;
  }
  else if (CMessages::PreviousBriefs[0xb].pMessage == (GxtChar *)0x0) {
    iVar1 = 0xb;
  }
  else if (CMessages::PreviousBriefs[0xc].pMessage == (GxtChar *)0x0) {
    iVar1 = 0xc;
  }
  else if (CMessages::PreviousBriefs[0xd].pMessage == (GxtChar *)0x0) {
    iVar1 = 0xd;
  }
  else if (CMessages::PreviousBriefs[0xe].pMessage == (GxtChar *)0x0) {
    iVar1 = 0xe;
  }
  else if (CMessages::PreviousBriefs[0xf].pMessage == (GxtChar *)0x0) {
    iVar1 = 0xf;
  }
  else if (CMessages::PreviousBriefs[0x10].pMessage == (GxtChar *)0x0) {
    iVar1 = 0x10;
  }
  else if (CMessages::PreviousBriefs[0x11].pMessage == (GxtChar *)0x0) {
    iVar1 = 0x11;
  }
  else if (CMessages::PreviousBriefs[0x12].pMessage == (GxtChar *)0x0) {
    iVar1 = 0x12;
  }
  else {
    if (CMessages::PreviousBriefs[0x13].pMessage != (GxtChar *)0x0) goto LAB_0046590c;
    iVar1 = 0x13;
  }
  this->numBriefs = iVar1;
LAB_0046590c:
  fVar2 = ComputeTotalHeight(this);
  this->fBriefDisplay = 200.0 - fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4657a8` | **CALL** | `` | `(ram, 0x321420, 8), (unique, 0x1000005a, 8), (unique, 0x10000012, 8),...` | Direct function call |
| 1 | `0x4657a8` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4657a8` | **INDIRECT** | `(ram, 0xda0500, 8)` | `(ram, 0xda0500, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4657a8` | **INDIRECT** | `(ram, 0xda0530, 8)` | `(ram, 0xda0530, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4657a8` | **INDIRECT** | `(ram, 0xda0560, 8)` | `(ram, 0xda0560, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4657a8` | **INDIRECT** | `(ram, 0xda0590, 8)` | `(ram, 0xda0590, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4657a8` | **INDIRECT** | `(ram, 0xda05c0, 8)` | `(ram, 0xda05c0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4657a8` | **INDIRECT** | `(ram, 0xda05f0, 8)` | `(ram, 0xda05f0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4657a8` | **INDIRECT** | `(ram, 0xda0620, 8)` | `(ram, 0xda0620, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4657a8` | **INDIRECT** | `(ram, 0xda0650, 8)` | `(ram, 0xda0650, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4657a8` | **INDIRECT** | `(ram, 0xda0680, 8)` | `(ram, 0xda0680, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4657a8` | **INDIRECT** | `(ram, 0xda06b0, 8)` | `(ram, 0xda06b0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4657a8` | **INDIRECT** | `(ram, 0xda06e0, 8)` | `(ram, 0xda06e0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4657a8` | **INDIRECT** | `(ram, 0xda0710, 8)` | `(ram, 0xda0710, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4657a8` | **INDIRECT** | `(ram, 0xda0740, 8)` | `(ram, 0xda0740, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4657a8` | **INDIRECT** | `(ram, 0xda0770, 8)` | `(ram, 0xda0770, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4657a8` | **INDIRECT** | `(ram, 0xda07a0, 8)` | `(ram, 0xda07a0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4657a8` | **INDIRECT** | `(ram, 0xda07d0, 8)` | `(ram, 0xda07d0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4657a8` | **INDIRECT** | `(ram, 0xda0800, 8)` | `(ram, 0xda0800, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4657a8` | **INDIRECT** | `(ram, 0xda0830, 8)` | `(ram, 0xda0830, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4657a8` | **INDIRECT** | `(ram, 0xda0860, 8)` | `(ram, 0xda0860, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4657a8` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x83af99, 8)` | Direct copy/assignment of a value |
| 22 | `0x4657a8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x4657b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 24 | `0x4657b8` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4657b8` | **INDIRECT** | `(ram, 0xda0500, 8)` | `(ram, 0xda0500, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4657b8` | **INDIRECT** | `(ram, 0xda0530, 8)` | `(ram, 0xda0530, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4657b8` | **INDIRECT** | `(ram, 0xda0560, 8)` | `(ram, 0xda0560, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4657b8` | **INDIRECT** | `(ram, 0xda0590, 8)` | `(ram, 0xda0590, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4657b8` | **INDIRECT** | `(ram, 0xda05c0, 8)` | `(ram, 0xda05c0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4657b8` | **INDIRECT** | `(ram, 0xda05f0, 8)` | `(ram, 0xda05f0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4657b8` | **INDIRECT** | `(ram, 0xda0620, 8)` | `(ram, 0xda0620, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4657b8` | **INDIRECT** | `(ram, 0xda0650, 8)` | `(ram, 0xda0650, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4657b8` | **INDIRECT** | `(ram, 0xda0680, 8)` | `(ram, 0xda0680, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4657b8` | **INDIRECT** | `(ram, 0xda06b0, 8)` | `(ram, 0xda06b0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4657b8` | **INDIRECT** | `(ram, 0xda06e0, 8)` | `(ram, 0xda06e0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4657b8` | **INDIRECT** | `(ram, 0xda0710, 8)` | `(ram, 0xda0710, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4657b8` | **INDIRECT** | `(ram, 0xda0740, 8)` | `(ram, 0xda0740, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4657b8` | **INDIRECT** | `(ram, 0xda0770, 8)` | `(ram, 0xda0770, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4657b8` | **INDIRECT** | `(ram, 0xda07a0, 8)` | `(ram, 0xda07a0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4657b8` | **INDIRECT** | `(ram, 0xda07d0, 8)` | `(ram, 0xda07d0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4657b8` | **INDIRECT** | `(ram, 0xda0800, 8)` | `(ram, 0xda0800, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4657b8` | **INDIRECT** | `(ram, 0xda0830, 8)` | `(ram, 0xda0830, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4657b8` | **INDIRECT** | `(ram, 0xda0860, 8)` | `(ram, 0xda0860, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4657b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4657c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x10000062, 8)` | Store value to memory address |
| 46 | `0x4657c0` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4657c0` | **INDIRECT** | `(ram, 0xda0500, 8)` | `(ram, 0xda0500, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4657c0` | **INDIRECT** | `(ram, 0xda0530, 8)` | `(ram, 0xda0530, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4657c0` | **INDIRECT** | `(ram, 0xda0560, 8)` | `(ram, 0xda0560, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4657c0` | **INDIRECT** | `(ram, 0xda0590, 8)` | `(ram, 0xda0590, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4657c0` | **INDIRECT** | `(ram, 0xda05c0, 8)` | `(ram, 0xda05c0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4657c0` | **INDIRECT** | `(ram, 0xda05f0, 8)` | `(ram, 0xda05f0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4657c0` | **INDIRECT** | `(ram, 0xda0620, 8)` | `(ram, 0xda0620, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4657c0` | **INDIRECT** | `(ram, 0xda0650, 8)` | `(ram, 0xda0650, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4657c0` | **INDIRECT** | `(ram, 0xda0680, 8)` | `(ram, 0xda0680, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4657c0` | **INDIRECT** | `(ram, 0xda06b0, 8)` | `(ram, 0xda06b0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4657c0` | **INDIRECT** | `(ram, 0xda06e0, 8)` | `(ram, 0xda06e0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4657c0` | **INDIRECT** | `(ram, 0xda0710, 8)` | `(ram, 0xda0710, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4657c0` | **INDIRECT** | `(ram, 0xda0740, 8)` | `(ram, 0xda0740, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4657c0` | **INDIRECT** | `(ram, 0xda0770, 8)` | `(ram, 0xda0770, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4657c0` | **INDIRECT** | `(ram, 0xda07a0, 8)` | `(ram, 0xda07a0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4657c0` | **INDIRECT** | `(ram, 0xda07d0, 8)` | `(ram, 0xda07d0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4657c0` | **INDIRECT** | `(ram, 0xda0800, 8)` | `(ram, 0xda0800, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4657c0` | **INDIRECT** | `(ram, 0xda0830, 8)` | `(ram, 0xda0830, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4657c0` | **INDIRECT** | `(ram, 0xda0860, 8)` | `(ram, 0xda0860, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4657c0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x9263d8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4657c0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4657c0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4657c0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4657c0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4657c0` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 72 | `0x4657d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda04d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x4657d0` | **CBRANCH** | `` | `(ram, 0x465874, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4657d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x4657d8` | **CBRANCH** | `` | `(ram, 0x46587c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4657e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0530, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x4657e0` | **CBRANCH** | `` | `(ram, 0x465884, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4657e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0560, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x4657e8` | **CBRANCH** | `` | `(ram, 0x46588c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4657f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0590, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x4657f0` | **CBRANCH** | `` | `(ram, 0x465894, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4657f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda05c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x4657f8` | **CBRANCH** | `` | `(ram, 0x46589c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x465800` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda05f0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 85 | `0x465800` | **CBRANCH** | `` | `(ram, 0x4658a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x465808` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0620, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x465808` | **CBRANCH** | `` | `(ram, 0x4658ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x465810` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0650, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x465810` | **CBRANCH** | `` | `(ram, 0x4658b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x465818` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0680, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x465818` | **CBRANCH** | `` | `(ram, 0x4658bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x465820` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda06b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x465820` | **CBRANCH** | `` | `(ram, 0x4658c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x465828` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda06e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x465828` | **CBRANCH** | `` | `(ram, 0x4658cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x465830` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0710, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 97 | `0x465830` | **CBRANCH** | `` | `(ram, 0x4658d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x465838` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0740, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x465838` | **CBRANCH** | `` | `(ram, 0x4658dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x465840` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0770, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x465840` | **CBRANCH** | `` | `(ram, 0x4658e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x465848` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda07a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x465848` | **CBRANCH** | `` | `(ram, 0x4658ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x465850` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda07d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x465850` | **CBRANCH** | `` | `(ram, 0x4658f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x465858` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0800, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 107 | `0x465858` | **CBRANCH** | `` | `(ram, 0x4658fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x465860` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0830, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 109 | `0x465860` | **CBRANCH** | `` | `(ram, 0x465904, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x465868` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xda0860, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x465868` | **CBRANCH** | `` | `(ram, 0x46590c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x46586c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 113 | `0x465870` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 114 | `0x465874` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x465878` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 116 | `0x46587c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 117 | `0x465880` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 118 | `0x465884` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 119 | `0x465888` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 120 | `0x46588c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 121 | `0x465890` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 122 | `0x465894` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 123 | `0x465898` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 124 | `0x46589c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 125 | `0x4658a0` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 126 | `0x4658a4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 127 | `0x4658a8` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 128 | `0x4658ac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 129 | `0x4658b0` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 130 | `0x4658b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 131 | `0x4658b8` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 132 | `0x4658bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 133 | `0x4658c0` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 134 | `0x4658c4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 135 | `0x4658c8` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 136 | `0x4658cc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 137 | `0x4658d0` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 138 | `0x4658d4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 139 | `0x4658d8` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 140 | `0x4658dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 141 | `0x4658e0` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 142 | `0x4658e4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 143 | `0x4658e8` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 144 | `0x4658ec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 145 | `0x4658f0` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 146 | `0x4658f4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 147 | `0x4658f8` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 148 | `0x4658fc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 149 | `0x465900` | **BRANCH** | `` | `(ram, 0x465908, 1)` | Unconditional jump to target address |
| 150 | `0x465904` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 151 | `0x465908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 152 | `0x465908` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x465908` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x465908` | **INDIRECT** | `(ram, 0xda0500, 8)` | `(ram, 0xda0500, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x465908` | **INDIRECT** | `(ram, 0xda0530, 8)` | `(ram, 0xda0530, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x465908` | **INDIRECT** | `(ram, 0xda0560, 8)` | `(ram, 0xda0560, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x465908` | **INDIRECT** | `(ram, 0xda0590, 8)` | `(ram, 0xda0590, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x465908` | **INDIRECT** | `(ram, 0xda05c0, 8)` | `(ram, 0xda05c0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x465908` | **INDIRECT** | `(ram, 0xda05f0, 8)` | `(ram, 0xda05f0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x465908` | **INDIRECT** | `(ram, 0xda0620, 8)` | `(ram, 0xda0620, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x465908` | **INDIRECT** | `(ram, 0xda0650, 8)` | `(ram, 0xda0650, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x465908` | **INDIRECT** | `(ram, 0xda0680, 8)` | `(ram, 0xda0680, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x465908` | **INDIRECT** | `(ram, 0xda06b0, 8)` | `(ram, 0xda06b0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x465908` | **INDIRECT** | `(ram, 0xda06e0, 8)` | `(ram, 0xda06e0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x465908` | **INDIRECT** | `(ram, 0xda0710, 8)` | `(ram, 0xda0710, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x465908` | **INDIRECT** | `(ram, 0xda0740, 8)` | `(ram, 0xda0740, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x465908` | **INDIRECT** | `(ram, 0xda0770, 8)` | `(ram, 0xda0770, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x465908` | **INDIRECT** | `(ram, 0xda07a0, 8)` | `(ram, 0xda07a0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x465908` | **INDIRECT** | `(ram, 0xda07d0, 8)` | `(ram, 0xda07d0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x465908` | **INDIRECT** | `(ram, 0xda0800, 8)` | `(ram, 0xda0800, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x465908` | **INDIRECT** | `(ram, 0xda0830, 8)` | `(ram, 0xda0830, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x465908` | **INDIRECT** | `(ram, 0xda0860, 8)` | `(ram, 0xda0860, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x465908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda0500, 8)` | `(ram, 0xda0500, 8), (ram, 0xda0500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda0530, 8)` | `(ram, 0xda0530, 8), (ram, 0xda0530, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda0560, 8)` | `(ram, 0xda0560, 8), (ram, 0xda0560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda0590, 8)` | `(ram, 0xda0590, 8), (ram, 0xda0590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda05c0, 8)` | `(ram, 0xda05c0, 8), (ram, 0xda05c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda05f0, 8)` | `(ram, 0xda05f0, 8), (ram, 0xda05f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda0620, 8)` | `(ram, 0xda0620, 8), (ram, 0xda0620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda0650, 8)` | `(ram, 0xda0650, 8), (ram, 0xda0650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda0680, 8)` | `(ram, 0xda0680, 8), (ram, 0xda0680, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda06b0, 8)` | `(ram, 0xda06b0, 8), (ram, 0xda06b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda06e0, 8)` | `(ram, 0xda06e0, 8), (ram, 0xda06e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda0710, 8)` | `(ram, 0xda0710, 8), (ram, 0xda0710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda0740, 8)` | `(ram, 0xda0740, 8), (ram, 0xda0740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda0770, 8)` | `(ram, 0xda0770, 8), (ram, 0xda0770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda07a0, 8)` | `(ram, 0xda07a0, 8), (ram, 0xda07a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda07d0, 8)` | `(ram, 0xda07d0, 8), (ram, 0xda07d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda0800, 8)` | `(ram, 0xda0800, 8), (ram, 0xda0800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda0830, 8)` | `(ram, 0xda0830, 8), (ram, 0xda0830, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x46590c` | **MULTIEQUAL** | `(ram, 0xda0860, 8)` | `(ram, 0xda0860, 8), (ram, 0xda0860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x465910` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3243c0, 8), (register, 0x4000, 8)` | Direct function call |
| 195 | `0x465910` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x465910` | **INDIRECT** | `(ram, 0xda0500, 8)` | `(ram, 0xda0500, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x465910` | **INDIRECT** | `(ram, 0xda0530, 8)` | `(ram, 0xda0530, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x465910` | **INDIRECT** | `(ram, 0xda0560, 8)` | `(ram, 0xda0560, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x465910` | **INDIRECT** | `(ram, 0xda0590, 8)` | `(ram, 0xda0590, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x465910` | **INDIRECT** | `(ram, 0xda05c0, 8)` | `(ram, 0xda05c0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x465910` | **INDIRECT** | `(ram, 0xda05f0, 8)` | `(ram, 0xda05f0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x465910` | **INDIRECT** | `(ram, 0xda0620, 8)` | `(ram, 0xda0620, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x465910` | **INDIRECT** | `(ram, 0xda0650, 8)` | `(ram, 0xda0650, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x465910` | **INDIRECT** | `(ram, 0xda0680, 8)` | `(ram, 0xda0680, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x465910` | **INDIRECT** | `(ram, 0xda06b0, 8)` | `(ram, 0xda06b0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x465910` | **INDIRECT** | `(ram, 0xda06e0, 8)` | `(ram, 0xda06e0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x465910` | **INDIRECT** | `(ram, 0xda0710, 8)` | `(ram, 0xda0710, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x465910` | **INDIRECT** | `(ram, 0xda0740, 8)` | `(ram, 0xda0740, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x465910` | **INDIRECT** | `(ram, 0xda0770, 8)` | `(ram, 0xda0770, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x465910` | **INDIRECT** | `(ram, 0xda07a0, 8)` | `(ram, 0xda07a0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x465910` | **INDIRECT** | `(ram, 0xda07d0, 8)` | `(ram, 0xda07d0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x465910` | **INDIRECT** | `(ram, 0xda0800, 8)` | `(ram, 0xda0800, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x465910` | **INDIRECT** | `(ram, 0xda0830, 8)` | `(ram, 0xda0830, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x465910` | **INDIRECT** | `(ram, 0xda0860, 8)` | `(ram, 0xda0860, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x46591c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43480000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 216 | `0x465920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 217 | `0x465920` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x465920` | **INDIRECT** | `(ram, 0xda0500, 8)` | `(ram, 0xda0500, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x465920` | **INDIRECT** | `(ram, 0xda0530, 8)` | `(ram, 0xda0530, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x465920` | **INDIRECT** | `(ram, 0xda0560, 8)` | `(ram, 0xda0560, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x465920` | **INDIRECT** | `(ram, 0xda0590, 8)` | `(ram, 0xda0590, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x465920` | **INDIRECT** | `(ram, 0xda05c0, 8)` | `(ram, 0xda05c0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x465920` | **INDIRECT** | `(ram, 0xda05f0, 8)` | `(ram, 0xda05f0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x465920` | **INDIRECT** | `(ram, 0xda0620, 8)` | `(ram, 0xda0620, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x465920` | **INDIRECT** | `(ram, 0xda0650, 8)` | `(ram, 0xda0650, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x465920` | **INDIRECT** | `(ram, 0xda0680, 8)` | `(ram, 0xda0680, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x465920` | **INDIRECT** | `(ram, 0xda06b0, 8)` | `(ram, 0xda06b0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x465920` | **INDIRECT** | `(ram, 0xda06e0, 8)` | `(ram, 0xda06e0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x465920` | **INDIRECT** | `(ram, 0xda0710, 8)` | `(ram, 0xda0710, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x465920` | **INDIRECT** | `(ram, 0xda0740, 8)` | `(ram, 0xda0740, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x465920` | **INDIRECT** | `(ram, 0xda0770, 8)` | `(ram, 0xda0770, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x465920` | **INDIRECT** | `(ram, 0xda07a0, 8)` | `(ram, 0xda07a0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x465920` | **INDIRECT** | `(ram, 0xda07d0, 8)` | `(ram, 0xda07d0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x465920` | **INDIRECT** | `(ram, 0xda0800, 8)` | `(ram, 0xda0800, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x465920` | **INDIRECT** | `(ram, 0xda0830, 8)` | `(ram, 0xda0830, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x465920` | **INDIRECT** | `(ram, 0xda0860, 8)` | `(ram, 0xda0860, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x465920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x46592c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 239 | `0x46592c` | **COPY** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8)` | Direct copy/assignment of a value |
| 240 | `0x46592c` | **COPY** | `(ram, 0xda0500, 8)` | `(ram, 0xda0500, 8)` | Direct copy/assignment of a value |
| 241 | `0x46592c` | **COPY** | `(ram, 0xda0530, 8)` | `(ram, 0xda0530, 8)` | Direct copy/assignment of a value |
| 242 | `0x46592c` | **COPY** | `(ram, 0xda0560, 8)` | `(ram, 0xda0560, 8)` | Direct copy/assignment of a value |
| 243 | `0x46592c` | **COPY** | `(ram, 0xda0590, 8)` | `(ram, 0xda0590, 8)` | Direct copy/assignment of a value |
| 244 | `0x46592c` | **COPY** | `(ram, 0xda05c0, 8)` | `(ram, 0xda05c0, 8)` | Direct copy/assignment of a value |
| 245 | `0x46592c` | **COPY** | `(ram, 0xda05f0, 8)` | `(ram, 0xda05f0, 8)` | Direct copy/assignment of a value |
| 246 | `0x46592c` | **COPY** | `(ram, 0xda0620, 8)` | `(ram, 0xda0620, 8)` | Direct copy/assignment of a value |
| 247 | `0x46592c` | **COPY** | `(ram, 0xda0650, 8)` | `(ram, 0xda0650, 8)` | Direct copy/assignment of a value |
| 248 | `0x46592c` | **COPY** | `(ram, 0xda0680, 8)` | `(ram, 0xda0680, 8)` | Direct copy/assignment of a value |
| 249 | `0x46592c` | **COPY** | `(ram, 0xda06b0, 8)` | `(ram, 0xda06b0, 8)` | Direct copy/assignment of a value |
| 250 | `0x46592c` | **COPY** | `(ram, 0xda06e0, 8)` | `(ram, 0xda06e0, 8)` | Direct copy/assignment of a value |
| 251 | `0x46592c` | **COPY** | `(ram, 0xda0710, 8)` | `(ram, 0xda0710, 8)` | Direct copy/assignment of a value |
| 252 | `0x46592c` | **COPY** | `(ram, 0xda0740, 8)` | `(ram, 0xda0740, 8)` | Direct copy/assignment of a value |
| 253 | `0x46592c` | **COPY** | `(ram, 0xda0770, 8)` | `(ram, 0xda0770, 8)` | Direct copy/assignment of a value |
| 254 | `0x46592c` | **COPY** | `(ram, 0xda07a0, 8)` | `(ram, 0xda07a0, 8)` | Direct copy/assignment of a value |
| 255 | `0x46592c` | **COPY** | `(ram, 0xda07d0, 8)` | `(ram, 0xda07d0, 8)` | Direct copy/assignment of a value |
| 256 | `0x46592c` | **COPY** | `(ram, 0xda0800, 8)` | `(ram, 0xda0800, 8)` | Direct copy/assignment of a value |
| 257 | `0x46592c` | **COPY** | `(ram, 0xda0830, 8)` | `(ram, 0xda0830, 8)` | Direct copy/assignment of a value |
| 258 | `0x46592c` | **COPY** | `(ram, 0xda0860, 8)` | `(ram, 0xda0860, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 132 | 467 | 335 |
| fVar2 | (register, 0x5000, 4) | ? | — | 132 | 140 | 8 |
| iVar1 | (register, 0x4040, 4) | ? | — | 129 | 272 | 143 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 291 | 19 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 290 | 18 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 289 | 17 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 288 | 16 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 287 | 15 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 286 | 14 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 285 | 13 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 284 | 12 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 283 | 11 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 282 | 10 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 281 | 9 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 280 | 8 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 279 | 7 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 278 | 6 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 277 | 5 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 276 | 4 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 275 | 3 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 274 | 2 |
| iVar1 | (register, 0x4040, 4) | ? | — | 272 | 273 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 271 | 272 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BriefScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x465908 | STORE@0x465908 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 50

## Decompiler AST

Nodes: 561 | Edges: 560

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46578c | — |
| block_1 | BlockNode | B1 | 0x465874 | — |
| block_2 | BlockNode | B2 | 0x4657d4 | — |
| block_3 | BlockNode | B3 | 0x46587c | — |
| block_4 | BlockNode | B4 | 0x4657dc | — |
| block_5 | BlockNode | B5 | 0x465884 | — |
| block_6 | BlockNode | B6 | 0x4657e4 | — |
| block_7 | BlockNode | B7 | 0x46588c | — |
| block_8 | BlockNode | B8 | 0x4657ec | — |
| block_9 | BlockNode | B9 | 0x465894 | — |
| block_10 | BlockNode | B10 | 0x4657f4 | — |
| block_11 | BlockNode | B11 | 0x46589c | — |
| block_12 | BlockNode | B12 | 0x4657fc | — |
| block_13 | BlockNode | B13 | 0x4658a4 | — |
| block_14 | BlockNode | B14 | 0x465804 | — |
| block_15 | BlockNode | B15 | 0x4658ac | — |
| block_16 | BlockNode | B16 | 0x46580c | — |
| block_17 | BlockNode | B17 | 0x4658b4 | — |
| block_18 | BlockNode | B18 | 0x465814 | — |
| block_19 | BlockNode | B19 | 0x4658bc | — |
| block_20 | BlockNode | B20 | 0x46581c | — |
| block_21 | BlockNode | B21 | 0x4658c4 | — |
| block_22 | BlockNode | B22 | 0x465824 | — |
| block_23 | BlockNode | B23 | 0x4658cc | — |
| block_24 | BlockNode | B24 | 0x46582c | — |
| block_25 | BlockNode | B25 | 0x4658d4 | — |
| block_26 | BlockNode | B26 | 0x465834 | — |
| block_27 | BlockNode | B27 | 0x4658dc | — |
| block_28 | BlockNode | B28 | 0x46583c | — |
| block_29 | BlockNode | B29 | 0x4658e4 | — |
| block_30 | BlockNode | B30 | 0x465844 | — |
| block_31 | BlockNode | B31 | 0x4658ec | — |
| block_32 | BlockNode | B32 | 0x46584c | — |
| block_33 | BlockNode | B33 | 0x4658f4 | — |
| block_34 | BlockNode | B34 | 0x465854 | — |
| block_35 | BlockNode | B35 | 0x4658fc | — |
| block_36 | BlockNode | B36 | 0x46585c | — |
| block_37 | BlockNode | B37 | 0x465904 | — |
| block_38 | BlockNode | B38 | 0x465864 | — |
| block_39 | BlockNode | B39 | 0x46586c | — |
| block_40 | BlockNode | B40 | 0x465908 | — |
| block_41 | BlockNode | B41 | 0x46590c | — |
| stmt_0 | StmtNode | call | 0x4657a8 | 0 |
| expr_1 | ExprNode | None (ram, 0x321420, 8), (unique, 0x1000005a, 8), (unique, 0x10000012, 8), (c... | — | — |
| stmt_2 | StmtNode | assignment | 0x4657a8 | 1 |
| expr_3 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4657a8 | 2 |
| expr_5 | ExprNode | (ram, 0xda0500, 8) (ram, 0xda0500, 8), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4657a8 | 3 |
| expr_7 | ExprNode | (ram, 0xda0530, 8) (ram, 0xda0530, 8), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4657a8 | 4 |
| expr_9 | ExprNode | (ram, 0xda0560, 8) (ram, 0xda0560, 8), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4657a8 | 5 |
| expr_11 | ExprNode | (ram, 0xda0590, 8) (ram, 0xda0590, 8), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4657a8 | 6 |
| expr_13 | ExprNode | (ram, 0xda05c0, 8) (ram, 0xda05c0, 8), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4657a8 | 7 |
| expr_15 | ExprNode | (ram, 0xda05f0, 8) (ram, 0xda05f0, 8), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4657a8 | 8 |
| expr_17 | ExprNode | (ram, 0xda0620, 8) (ram, 0xda0620, 8), (const, 0x1b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4657a8 | 9 |
| expr_19 | ExprNode | (ram, 0xda0650, 8) (ram, 0xda0650, 8), (const, 0x1b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4657a8 | 10 |
| expr_21 | ExprNode | (ram, 0xda0680, 8) (ram, 0xda0680, 8), (const, 0x1b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4657a8 | 11 |
| expr_23 | ExprNode | (ram, 0xda06b0, 8) (ram, 0xda06b0, 8), (const, 0x1b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4657a8 | 12 |
| expr_25 | ExprNode | (ram, 0xda06e0, 8) (ram, 0xda06e0, 8), (const, 0x1b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4657a8 | 13 |
| expr_27 | ExprNode | (ram, 0xda0710, 8) (ram, 0xda0710, 8), (const, 0x1b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4657a8 | 14 |
| expr_29 | ExprNode | (ram, 0xda0740, 8) (ram, 0xda0740, 8), (const, 0x1b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4657a8 | 15 |
| expr_31 | ExprNode | (ram, 0xda0770, 8) (ram, 0xda0770, 8), (const, 0x1b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4657a8 | 16 |
| expr_33 | ExprNode | (ram, 0xda07a0, 8) (ram, 0xda07a0, 8), (const, 0x1b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4657a8 | 17 |
| expr_35 | ExprNode | (ram, 0xda07d0, 8) (ram, 0xda07d0, 8), (const, 0x1b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4657a8 | 18 |
| expr_37 | ExprNode | (ram, 0xda0800, 8) (ram, 0xda0800, 8), (const, 0x1b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4657a8 | 19 |
| expr_39 | ExprNode | (ram, 0xda0830, 8) (ram, 0xda0830, 8), (const, 0x1b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4657a8 | 20 |
| expr_41 | ExprNode | (ram, 0xda0860, 8) (ram, 0xda0860, 8), (const, 0x1b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4657a8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000012, 8) (const, 0x83af99, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4657a8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x4657b8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4657b8 | 24 |
| expr_49 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x21, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4657b8 | 25 |
| expr_51 | ExprNode | (ram, 0xda0500, 8) (ram, 0xda0500, 8), (const, 0x21, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4657b8 | 26 |
| expr_53 | ExprNode | (ram, 0xda0530, 8) (ram, 0xda0530, 8), (const, 0x21, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4657b8 | 27 |
| expr_55 | ExprNode | (ram, 0xda0560, 8) (ram, 0xda0560, 8), (const, 0x21, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4657b8 | 28 |
| expr_57 | ExprNode | (ram, 0xda0590, 8) (ram, 0xda0590, 8), (const, 0x21, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4657b8 | 29 |
| expr_59 | ExprNode | (ram, 0xda05c0, 8) (ram, 0xda05c0, 8), (const, 0x21, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4657b8 | 30 |
| expr_61 | ExprNode | (ram, 0xda05f0, 8) (ram, 0xda05f0, 8), (const, 0x21, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4657b8 | 31 |
| expr_63 | ExprNode | (ram, 0xda0620, 8) (ram, 0xda0620, 8), (const, 0x21, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4657b8 | 32 |
| expr_65 | ExprNode | (ram, 0xda0650, 8) (ram, 0xda0650, 8), (const, 0x21, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4657b8 | 33 |
| expr_67 | ExprNode | (ram, 0xda0680, 8) (ram, 0xda0680, 8), (const, 0x21, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4657b8 | 34 |
| expr_69 | ExprNode | (ram, 0xda06b0, 8) (ram, 0xda06b0, 8), (const, 0x21, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4657b8 | 35 |
| expr_71 | ExprNode | (ram, 0xda06e0, 8) (ram, 0xda06e0, 8), (const, 0x21, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4657b8 | 36 |
| expr_73 | ExprNode | (ram, 0xda0710, 8) (ram, 0xda0710, 8), (const, 0x21, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4657b8 | 37 |
| expr_75 | ExprNode | (ram, 0xda0740, 8) (ram, 0xda0740, 8), (const, 0x21, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4657b8 | 38 |
| expr_77 | ExprNode | (ram, 0xda0770, 8) (ram, 0xda0770, 8), (const, 0x21, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4657b8 | 39 |
| expr_79 | ExprNode | (ram, 0xda07a0, 8) (ram, 0xda07a0, 8), (const, 0x21, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4657b8 | 40 |
| expr_81 | ExprNode | (ram, 0xda07d0, 8) (ram, 0xda07d0, 8), (const, 0x21, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4657b8 | 41 |
| expr_83 | ExprNode | (ram, 0xda0800, 8) (ram, 0xda0800, 8), (const, 0x21, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4657b8 | 42 |
| expr_85 | ExprNode | (ram, 0xda0830, 8) (ram, 0xda0830, 8), (const, 0x21, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4657b8 | 43 |
| expr_87 | ExprNode | (ram, 0xda0860, 8) (ram, 0xda0860, 8), (const, 0x21, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4657b8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_90 | StmtNode | store | 0x4657c0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x10000062, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4657c0 | 46 |
| expr_93 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x2a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4657c0 | 47 |
| expr_95 | ExprNode | (ram, 0xda0500, 8) (ram, 0xda0500, 8), (const, 0x2a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4657c0 | 48 |
| expr_97 | ExprNode | (ram, 0xda0530, 8) (ram, 0xda0530, 8), (const, 0x2a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4657c0 | 49 |
| expr_99 | ExprNode | (ram, 0xda0560, 8) (ram, 0xda0560, 8), (const, 0x2a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4657c0 | 50 |
| expr_101 | ExprNode | (ram, 0xda0590, 8) (ram, 0xda0590, 8), (const, 0x2a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4657c0 | 51 |
| expr_103 | ExprNode | (ram, 0xda05c0, 8) (ram, 0xda05c0, 8), (const, 0x2a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4657c0 | 52 |
| expr_105 | ExprNode | (ram, 0xda05f0, 8) (ram, 0xda05f0, 8), (const, 0x2a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4657c0 | 53 |
| expr_107 | ExprNode | (ram, 0xda0620, 8) (ram, 0xda0620, 8), (const, 0x2a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4657c0 | 54 |
| expr_109 | ExprNode | (ram, 0xda0650, 8) (ram, 0xda0650, 8), (const, 0x2a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4657c0 | 55 |
| expr_111 | ExprNode | (ram, 0xda0680, 8) (ram, 0xda0680, 8), (const, 0x2a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4657c0 | 56 |
| expr_113 | ExprNode | (ram, 0xda06b0, 8) (ram, 0xda06b0, 8), (const, 0x2a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4657c0 | 57 |
| expr_115 | ExprNode | (ram, 0xda06e0, 8) (ram, 0xda06e0, 8), (const, 0x2a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4657c0 | 58 |
| expr_117 | ExprNode | (ram, 0xda0710, 8) (ram, 0xda0710, 8), (const, 0x2a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4657c0 | 59 |
| expr_119 | ExprNode | (ram, 0xda0740, 8) (ram, 0xda0740, 8), (const, 0x2a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4657c0 | 60 |
| expr_121 | ExprNode | (ram, 0xda0770, 8) (ram, 0xda0770, 8), (const, 0x2a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4657c0 | 61 |
| expr_123 | ExprNode | (ram, 0xda07a0, 8) (ram, 0xda07a0, 8), (const, 0x2a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4657c0 | 62 |
| expr_125 | ExprNode | (ram, 0xda07d0, 8) (ram, 0xda07d0, 8), (const, 0x2a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4657c0 | 63 |
| expr_127 | ExprNode | (ram, 0xda0800, 8) (ram, 0xda0800, 8), (const, 0x2a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4657c0 | 64 |
| expr_129 | ExprNode | (ram, 0xda0830, 8) (ram, 0xda0830, 8), (const, 0x2a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4657c0 | 65 |
| expr_131 | ExprNode | (ram, 0xda0860, 8) (ram, 0xda0860, 8), (const, 0x2a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4657c0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x9263d8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4657c0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4657c0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4657c0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4657c0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4657c0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4657d0 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (ram, 0xda04d0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x4657d0 | 73 |
| expr_147 | ExprNode | None (ram, 0x465874, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4657d8 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0500, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4657d8 | 75 |
| expr_151 | ExprNode | None (ram, 0x46587c, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4657e0 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0530, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x4657e0 | 77 |
| expr_155 | ExprNode | None (ram, 0x465884, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4657e8 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0560, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x4657e8 | 79 |
| expr_159 | ExprNode | None (ram, 0x46588c, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4657f0 | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0590, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x4657f0 | 81 |
| expr_163 | ExprNode | None (ram, 0x465894, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4657f8 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (ram, 0xda05c0, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x4657f8 | 83 |
| expr_167 | ExprNode | None (ram, 0x46589c, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x465800 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (ram, 0xda05f0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x465800 | 85 |
| expr_171 | ExprNode | None (ram, 0x4658a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x465808 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0620, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x465808 | 87 |
| expr_175 | ExprNode | None (ram, 0x4658ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x465810 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0650, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x465810 | 89 |
| expr_179 | ExprNode | None (ram, 0x4658b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x465818 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0680, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x465818 | 91 |
| expr_183 | ExprNode | None (ram, 0x4658bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x465820 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (ram, 0xda06b0, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x465820 | 93 |
| expr_187 | ExprNode | None (ram, 0x4658c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x465828 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (ram, 0xda06e0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x465828 | 95 |
| expr_191 | ExprNode | None (ram, 0x4658cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x465830 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0710, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x465830 | 97 |
| expr_195 | ExprNode | None (ram, 0x4658d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x465838 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0740, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x465838 | 99 |
| expr_199 | ExprNode | None (ram, 0x4658dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x465840 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0770, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x465840 | 101 |
| expr_203 | ExprNode | None (ram, 0x4658e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x465848 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (ram, 0xda07a0, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x465848 | 103 |
| expr_207 | ExprNode | None (ram, 0x4658ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x465850 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (ram, 0xda07d0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x465850 | 105 |
| expr_211 | ExprNode | None (ram, 0x4658f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x465858 | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0800, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x465858 | 107 |
| expr_215 | ExprNode | None (ram, 0x4658fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x465860 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (ram, 0xda0830, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x465860 | 109 |
| expr_219 | ExprNode | None (ram, 0x465904, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x465868 | 110 |
| expr_221 | ExprNode | (unique, 0x31400, 1) (ram, 0xda0860, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x465868 | 111 |
| expr_223 | ExprNode | None (ram, 0x46590c, 1), (unique, 0x31400, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x46586c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 4) (const, 0x13, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x465870 | 113 |
| expr_227 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x465874 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x465878 | 115 |
| expr_231 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x46587c | 116 |
| expr_233 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x465880 | 117 |
| expr_235 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x465884 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x465888 | 119 |
| expr_239 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x46588c | 120 |
| expr_241 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x465890 | 121 |
| expr_243 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x465894 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x465898 | 123 |
| expr_247 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x46589c | 124 |
| expr_249 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x4658a0 | 125 |
| expr_251 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4658a4 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 4) (const, 0x6, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x4658a8 | 127 |
| expr_255 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4658ac | 128 |
| expr_257 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x4658b0 | 129 |
| expr_259 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4658b4 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x4658b8 | 131 |
| expr_263 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4658bc | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (const, 0x9, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x4658c0 | 133 |
| expr_267 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4658c4 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 4) (const, 0xa, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x4658c8 | 135 |
| expr_271 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4658cc | 136 |
| expr_273 | ExprNode | (register, 0x4040, 4) (const, 0xb, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x4658d0 | 137 |
| expr_275 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4658d4 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 4) (const, 0xc, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x4658d8 | 139 |
| expr_279 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4658dc | 140 |
| expr_281 | ExprNode | (register, 0x4040, 4) (const, 0xd, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x4658e0 | 141 |
| expr_283 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4658e4 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 4) (const, 0xe, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x4658e8 | 143 |
| expr_287 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x4658ec | 144 |
| expr_289 | ExprNode | (register, 0x4040, 4) (const, 0xf, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x4658f0 | 145 |
| expr_291 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x4658f4 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 4) (const, 0x10, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x4658f8 | 147 |
| expr_295 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4658fc | 148 |
| expr_297 | ExprNode | (register, 0x4040, 4) (const, 0x11, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x465900 | 149 |
| expr_299 | ExprNode | None (ram, 0x465908, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x465904 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 4) (const, 0x12, 4) | — | — |
| stmt_302 | StmtNode | store | 0x465908 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x465908 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_306 | StmtNode | assignment | 0x465908 | 153 |
| expr_307 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x81, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x465908 | 154 |
| expr_309 | ExprNode | (ram, 0xda0500, 8) (ram, 0xda0500, 8), (const, 0x81, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x465908 | 155 |
| expr_311 | ExprNode | (ram, 0xda0530, 8) (ram, 0xda0530, 8), (const, 0x81, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x465908 | 156 |
| expr_313 | ExprNode | (ram, 0xda0560, 8) (ram, 0xda0560, 8), (const, 0x81, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x465908 | 157 |
| expr_315 | ExprNode | (ram, 0xda0590, 8) (ram, 0xda0590, 8), (const, 0x81, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x465908 | 158 |
| expr_317 | ExprNode | (ram, 0xda05c0, 8) (ram, 0xda05c0, 8), (const, 0x81, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x465908 | 159 |
| expr_319 | ExprNode | (ram, 0xda05f0, 8) (ram, 0xda05f0, 8), (const, 0x81, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x465908 | 160 |
| expr_321 | ExprNode | (ram, 0xda0620, 8) (ram, 0xda0620, 8), (const, 0x81, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x465908 | 161 |
| expr_323 | ExprNode | (ram, 0xda0650, 8) (ram, 0xda0650, 8), (const, 0x81, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x465908 | 162 |
| expr_325 | ExprNode | (ram, 0xda0680, 8) (ram, 0xda0680, 8), (const, 0x81, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x465908 | 163 |
| expr_327 | ExprNode | (ram, 0xda06b0, 8) (ram, 0xda06b0, 8), (const, 0x81, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x465908 | 164 |
| expr_329 | ExprNode | (ram, 0xda06e0, 8) (ram, 0xda06e0, 8), (const, 0x81, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x465908 | 165 |
| expr_331 | ExprNode | (ram, 0xda0710, 8) (ram, 0xda0710, 8), (const, 0x81, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x465908 | 166 |
| expr_333 | ExprNode | (ram, 0xda0740, 8) (ram, 0xda0740, 8), (const, 0x81, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x465908 | 167 |
| expr_335 | ExprNode | (ram, 0xda0770, 8) (ram, 0xda0770, 8), (const, 0x81, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x465908 | 168 |
| expr_337 | ExprNode | (ram, 0xda07a0, 8) (ram, 0xda07a0, 8), (const, 0x81, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x465908 | 169 |
| expr_339 | ExprNode | (ram, 0xda07d0, 8) (ram, 0xda07d0, 8), (const, 0x81, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x465908 | 170 |
| expr_341 | ExprNode | (ram, 0xda0800, 8) (ram, 0xda0800, 8), (const, 0x81, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x465908 | 171 |
| expr_343 | ExprNode | (ram, 0xda0830, 8) (ram, 0xda0830, 8), (const, 0x81, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x465908 | 172 |
| expr_345 | ExprNode | (ram, 0xda0860, 8) (ram, 0xda0860, 8), (const, 0x81, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x465908 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x46590c | 174 |
| expr_349 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x46590c | 175 |
| expr_351 | ExprNode | (ram, 0xda0500, 8) (ram, 0xda0500, 8), (ram, 0xda0500, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x46590c | 176 |
| expr_353 | ExprNode | (ram, 0xda0530, 8) (ram, 0xda0530, 8), (ram, 0xda0530, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x46590c | 177 |
| expr_355 | ExprNode | (ram, 0xda0560, 8) (ram, 0xda0560, 8), (ram, 0xda0560, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x46590c | 178 |
| expr_357 | ExprNode | (ram, 0xda0590, 8) (ram, 0xda0590, 8), (ram, 0xda0590, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x46590c | 179 |
| expr_359 | ExprNode | (ram, 0xda05c0, 8) (ram, 0xda05c0, 8), (ram, 0xda05c0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x46590c | 180 |
| expr_361 | ExprNode | (ram, 0xda05f0, 8) (ram, 0xda05f0, 8), (ram, 0xda05f0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x46590c | 181 |
| expr_363 | ExprNode | (ram, 0xda0620, 8) (ram, 0xda0620, 8), (ram, 0xda0620, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x46590c | 182 |
| expr_365 | ExprNode | (ram, 0xda0650, 8) (ram, 0xda0650, 8), (ram, 0xda0650, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x46590c | 183 |
| expr_367 | ExprNode | (ram, 0xda0680, 8) (ram, 0xda0680, 8), (ram, 0xda0680, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x46590c | 184 |
| expr_369 | ExprNode | (ram, 0xda06b0, 8) (ram, 0xda06b0, 8), (ram, 0xda06b0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x46590c | 185 |
| expr_371 | ExprNode | (ram, 0xda06e0, 8) (ram, 0xda06e0, 8), (ram, 0xda06e0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x46590c | 186 |
| expr_373 | ExprNode | (ram, 0xda0710, 8) (ram, 0xda0710, 8), (ram, 0xda0710, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x46590c | 187 |
| expr_375 | ExprNode | (ram, 0xda0740, 8) (ram, 0xda0740, 8), (ram, 0xda0740, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x46590c | 188 |
| expr_377 | ExprNode | (ram, 0xda0770, 8) (ram, 0xda0770, 8), (ram, 0xda0770, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x46590c | 189 |
| expr_379 | ExprNode | (ram, 0xda07a0, 8) (ram, 0xda07a0, 8), (ram, 0xda07a0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x46590c | 190 |
| expr_381 | ExprNode | (ram, 0xda07d0, 8) (ram, 0xda07d0, 8), (ram, 0xda07d0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x46590c | 191 |
| expr_383 | ExprNode | (ram, 0xda0800, 8) (ram, 0xda0800, 8), (ram, 0xda0800, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x46590c | 192 |
| expr_385 | ExprNode | (ram, 0xda0830, 8) (ram, 0xda0830, 8), (ram, 0xda0830, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x46590c | 193 |
| expr_387 | ExprNode | (ram, 0xda0860, 8) (ram, 0xda0860, 8), (ram, 0xda0860, 8) | — | — |
| stmt_388 | StmtNode | call | 0x465910 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (ram, 0x3243c0, 8), (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x465910 | 195 |
| expr_391 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x84, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x465910 | 196 |
| expr_393 | ExprNode | (ram, 0xda0500, 8) (ram, 0xda0500, 8), (const, 0x84, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x465910 | 197 |
| expr_395 | ExprNode | (ram, 0xda0530, 8) (ram, 0xda0530, 8), (const, 0x84, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x465910 | 198 |
| expr_397 | ExprNode | (ram, 0xda0560, 8) (ram, 0xda0560, 8), (const, 0x84, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x465910 | 199 |
| expr_399 | ExprNode | (ram, 0xda0590, 8) (ram, 0xda0590, 8), (const, 0x84, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x465910 | 200 |
| expr_401 | ExprNode | (ram, 0xda05c0, 8) (ram, 0xda05c0, 8), (const, 0x84, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x465910 | 201 |
| expr_403 | ExprNode | (ram, 0xda05f0, 8) (ram, 0xda05f0, 8), (const, 0x84, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x465910 | 202 |
| expr_405 | ExprNode | (ram, 0xda0620, 8) (ram, 0xda0620, 8), (const, 0x84, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x465910 | 203 |
| expr_407 | ExprNode | (ram, 0xda0650, 8) (ram, 0xda0650, 8), (const, 0x84, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x465910 | 204 |
| expr_409 | ExprNode | (ram, 0xda0680, 8) (ram, 0xda0680, 8), (const, 0x84, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x465910 | 205 |
| expr_411 | ExprNode | (ram, 0xda06b0, 8) (ram, 0xda06b0, 8), (const, 0x84, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x465910 | 206 |
| expr_413 | ExprNode | (ram, 0xda06e0, 8) (ram, 0xda06e0, 8), (const, 0x84, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x465910 | 207 |
| expr_415 | ExprNode | (ram, 0xda0710, 8) (ram, 0xda0710, 8), (const, 0x84, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x465910 | 208 |
| expr_417 | ExprNode | (ram, 0xda0740, 8) (ram, 0xda0740, 8), (const, 0x84, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x465910 | 209 |
| expr_419 | ExprNode | (ram, 0xda0770, 8) (ram, 0xda0770, 8), (const, 0x84, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x465910 | 210 |
| expr_421 | ExprNode | (ram, 0xda07a0, 8) (ram, 0xda07a0, 8), (const, 0x84, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x465910 | 211 |
| expr_423 | ExprNode | (ram, 0xda07d0, 8) (ram, 0xda07d0, 8), (const, 0x84, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x465910 | 212 |
| expr_425 | ExprNode | (ram, 0xda0800, 8) (ram, 0xda0800, 8), (const, 0x84, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x465910 | 213 |
| expr_427 | ExprNode | (ram, 0xda0830, 8) (ram, 0xda0830, 8), (const, 0x84, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x465910 | 214 |
| expr_429 | ExprNode | (ram, 0xda0860, 8) (ram, 0xda0860, 8), (const, 0x84, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x46591c | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (const, 0x43480000, 4), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | store | 0x465920 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x465920 | 217 |
| expr_435 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x92, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x465920 | 218 |
| expr_437 | ExprNode | (ram, 0xda0500, 8) (ram, 0xda0500, 8), (const, 0x92, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x465920 | 219 |
| expr_439 | ExprNode | (ram, 0xda0530, 8) (ram, 0xda0530, 8), (const, 0x92, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x465920 | 220 |
| expr_441 | ExprNode | (ram, 0xda0560, 8) (ram, 0xda0560, 8), (const, 0x92, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x465920 | 221 |
| expr_443 | ExprNode | (ram, 0xda0590, 8) (ram, 0xda0590, 8), (const, 0x92, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x465920 | 222 |
| expr_445 | ExprNode | (ram, 0xda05c0, 8) (ram, 0xda05c0, 8), (const, 0x92, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x465920 | 223 |
| expr_447 | ExprNode | (ram, 0xda05f0, 8) (ram, 0xda05f0, 8), (const, 0x92, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x465920 | 224 |
| expr_449 | ExprNode | (ram, 0xda0620, 8) (ram, 0xda0620, 8), (const, 0x92, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x465920 | 225 |
| expr_451 | ExprNode | (ram, 0xda0650, 8) (ram, 0xda0650, 8), (const, 0x92, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x465920 | 226 |
| expr_453 | ExprNode | (ram, 0xda0680, 8) (ram, 0xda0680, 8), (const, 0x92, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x465920 | 227 |
| expr_455 | ExprNode | (ram, 0xda06b0, 8) (ram, 0xda06b0, 8), (const, 0x92, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x465920 | 228 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4657a8 | (ram, 0x321420, 8)((unique, 0x1000005a, 8), (unique, 0x10000012, 8), (const, 0x1, 1)) |  | (ram, 0x321420, 8), (unique, 0x1000005a, 8), (unique, 0x10000012, 8... | inferred |
| 1 | 0x4657a8 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x1b, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x1b, 4) | inferred |
| 2 | 0x4657a8 | (ram, 0xda0500, 8) = indirect((ram, 0xda0500, 8), (const, 0x1b, 4)) | (ram, 0xda0500, 8) | (ram, 0xda0500, 8), (const, 0x1b, 4) | inferred |
| 3 | 0x4657a8 | (ram, 0xda0530, 8) = indirect((ram, 0xda0530, 8), (const, 0x1b, 4)) | (ram, 0xda0530, 8) | (ram, 0xda0530, 8), (const, 0x1b, 4) | inferred |
| 4 | 0x4657a8 | (ram, 0xda0560, 8) = indirect((ram, 0xda0560, 8), (const, 0x1b, 4)) | (ram, 0xda0560, 8) | (ram, 0xda0560, 8), (const, 0x1b, 4) | inferred |
| 5 | 0x4657a8 | (ram, 0xda0590, 8) = indirect((ram, 0xda0590, 8), (const, 0x1b, 4)) | (ram, 0xda0590, 8) | (ram, 0xda0590, 8), (const, 0x1b, 4) | inferred |
| 6 | 0x4657a8 | (ram, 0xda05c0, 8) = indirect((ram, 0xda05c0, 8), (const, 0x1b, 4)) | (ram, 0xda05c0, 8) | (ram, 0xda05c0, 8), (const, 0x1b, 4) | inferred |
| 7 | 0x4657a8 | (ram, 0xda05f0, 8) = indirect((ram, 0xda05f0, 8), (const, 0x1b, 4)) | (ram, 0xda05f0, 8) | (ram, 0xda05f0, 8), (const, 0x1b, 4) | inferred |
| 8 | 0x4657a8 | (ram, 0xda0620, 8) = indirect((ram, 0xda0620, 8), (const, 0x1b, 4)) | (ram, 0xda0620, 8) | (ram, 0xda0620, 8), (const, 0x1b, 4) | inferred |
| 9 | 0x4657a8 | (ram, 0xda0650, 8) = indirect((ram, 0xda0650, 8), (const, 0x1b, 4)) | (ram, 0xda0650, 8) | (ram, 0xda0650, 8), (const, 0x1b, 4) | inferred |
| 10 | 0x4657a8 | (ram, 0xda0680, 8) = indirect((ram, 0xda0680, 8), (const, 0x1b, 4)) | (ram, 0xda0680, 8) | (ram, 0xda0680, 8), (const, 0x1b, 4) | inferred |
| 11 | 0x4657a8 | (ram, 0xda06b0, 8) = indirect((ram, 0xda06b0, 8), (const, 0x1b, 4)) | (ram, 0xda06b0, 8) | (ram, 0xda06b0, 8), (const, 0x1b, 4) | inferred |
| 12 | 0x4657a8 | (ram, 0xda06e0, 8) = indirect((ram, 0xda06e0, 8), (const, 0x1b, 4)) | (ram, 0xda06e0, 8) | (ram, 0xda06e0, 8), (const, 0x1b, 4) | inferred |
| 13 | 0x4657a8 | (ram, 0xda0710, 8) = indirect((ram, 0xda0710, 8), (const, 0x1b, 4)) | (ram, 0xda0710, 8) | (ram, 0xda0710, 8), (const, 0x1b, 4) | inferred |
| 14 | 0x4657a8 | (ram, 0xda0740, 8) = indirect((ram, 0xda0740, 8), (const, 0x1b, 4)) | (ram, 0xda0740, 8) | (ram, 0xda0740, 8), (const, 0x1b, 4) | inferred |
| 15 | 0x4657a8 | (ram, 0xda0770, 8) = indirect((ram, 0xda0770, 8), (const, 0x1b, 4)) | (ram, 0xda0770, 8) | (ram, 0xda0770, 8), (const, 0x1b, 4) | inferred |
| 16 | 0x4657a8 | (ram, 0xda07a0, 8) = indirect((ram, 0xda07a0, 8), (const, 0x1b, 4)) | (ram, 0xda07a0, 8) | (ram, 0xda07a0, 8), (const, 0x1b, 4) | inferred |
| 17 | 0x4657a8 | (ram, 0xda07d0, 8) = indirect((ram, 0xda07d0, 8), (const, 0x1b, 4)) | (ram, 0xda07d0, 8) | (ram, 0xda07d0, 8), (const, 0x1b, 4) | inferred |
| 18 | 0x4657a8 | (ram, 0xda0800, 8) = indirect((ram, 0xda0800, 8), (const, 0x1b, 4)) | (ram, 0xda0800, 8) | (ram, 0xda0800, 8), (const, 0x1b, 4) | inferred |
| 19 | 0x4657a8 | (ram, 0xda0830, 8) = indirect((ram, 0xda0830, 8), (const, 0x1b, 4)) | (ram, 0xda0830, 8) | (ram, 0xda0830, 8), (const, 0x1b, 4) | inferred |
| 20 | 0x4657a8 | (ram, 0xda0860, 8) = indirect((ram, 0xda0860, 8), (const, 0x1b, 4)) | (ram, 0xda0860, 8) | (ram, 0xda0860, 8), (const, 0x1b, 4) | inferred |
| 21 | 0x4657a8 | (unique, 0x10000012, 8) = copy((const, 0x83af99, 8)) | (unique, 0x10000012, 8) | (const, 0x83af99, 8) | inferred |
| 22 | 0x4657a8 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 23 | 0x4657b8 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 24 | 0x4657b8 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x21, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x21, 4) | inferred |
| 25 | 0x4657b8 | (ram, 0xda0500, 8) = indirect((ram, 0xda0500, 8), (const, 0x21, 4)) | (ram, 0xda0500, 8) | (ram, 0xda0500, 8), (const, 0x21, 4) | inferred |
| 26 | 0x4657b8 | (ram, 0xda0530, 8) = indirect((ram, 0xda0530, 8), (const, 0x21, 4)) | (ram, 0xda0530, 8) | (ram, 0xda0530, 8), (const, 0x21, 4) | inferred |
| 27 | 0x4657b8 | (ram, 0xda0560, 8) = indirect((ram, 0xda0560, 8), (const, 0x21, 4)) | (ram, 0xda0560, 8) | (ram, 0xda0560, 8), (const, 0x21, 4) | inferred |
| 28 | 0x4657b8 | (ram, 0xda0590, 8) = indirect((ram, 0xda0590, 8), (const, 0x21, 4)) | (ram, 0xda0590, 8) | (ram, 0xda0590, 8), (const, 0x21, 4) | inferred |
| 29 | 0x4657b8 | (ram, 0xda05c0, 8) = indirect((ram, 0xda05c0, 8), (const, 0x21, 4)) | (ram, 0xda05c0, 8) | (ram, 0xda05c0, 8), (const, 0x21, 4) | inferred |
| 30 | 0x4657b8 | (ram, 0xda05f0, 8) = indirect((ram, 0xda05f0, 8), (const, 0x21, 4)) | (ram, 0xda05f0, 8) | (ram, 0xda05f0, 8), (const, 0x21, 4) | inferred |
| 31 | 0x4657b8 | (ram, 0xda0620, 8) = indirect((ram, 0xda0620, 8), (const, 0x21, 4)) | (ram, 0xda0620, 8) | (ram, 0xda0620, 8), (const, 0x21, 4) | inferred |
| 32 | 0x4657b8 | (ram, 0xda0650, 8) = indirect((ram, 0xda0650, 8), (const, 0x21, 4)) | (ram, 0xda0650, 8) | (ram, 0xda0650, 8), (const, 0x21, 4) | inferred |
| 33 | 0x4657b8 | (ram, 0xda0680, 8) = indirect((ram, 0xda0680, 8), (const, 0x21, 4)) | (ram, 0xda0680, 8) | (ram, 0xda0680, 8), (const, 0x21, 4) | inferred |
| 34 | 0x4657b8 | (ram, 0xda06b0, 8) = indirect((ram, 0xda06b0, 8), (const, 0x21, 4)) | (ram, 0xda06b0, 8) | (ram, 0xda06b0, 8), (const, 0x21, 4) | inferred |
| 35 | 0x4657b8 | (ram, 0xda06e0, 8) = indirect((ram, 0xda06e0, 8), (const, 0x21, 4)) | (ram, 0xda06e0, 8) | (ram, 0xda06e0, 8), (const, 0x21, 4) | inferred |
| 36 | 0x4657b8 | (ram, 0xda0710, 8) = indirect((ram, 0xda0710, 8), (const, 0x21, 4)) | (ram, 0xda0710, 8) | (ram, 0xda0710, 8), (const, 0x21, 4) | inferred |
| 37 | 0x4657b8 | (ram, 0xda0740, 8) = indirect((ram, 0xda0740, 8), (const, 0x21, 4)) | (ram, 0xda0740, 8) | (ram, 0xda0740, 8), (const, 0x21, 4) | inferred |
| 38 | 0x4657b8 | (ram, 0xda0770, 8) = indirect((ram, 0xda0770, 8), (const, 0x21, 4)) | (ram, 0xda0770, 8) | (ram, 0xda0770, 8), (const, 0x21, 4) | inferred |
| 39 | 0x4657b8 | (ram, 0xda07a0, 8) = indirect((ram, 0xda07a0, 8), (const, 0x21, 4)) | (ram, 0xda07a0, 8) | (ram, 0xda07a0, 8), (const, 0x21, 4) | inferred |
| 40 | 0x4657b8 | (ram, 0xda07d0, 8) = indirect((ram, 0xda07d0, 8), (const, 0x21, 4)) | (ram, 0xda07d0, 8) | (ram, 0xda07d0, 8), (const, 0x21, 4) | inferred |
| 41 | 0x4657b8 | (ram, 0xda0800, 8) = indirect((ram, 0xda0800, 8), (const, 0x21, 4)) | (ram, 0xda0800, 8) | (ram, 0xda0800, 8), (const, 0x21, 4) | inferred |
| 42 | 0x4657b8 | (ram, 0xda0830, 8) = indirect((ram, 0xda0830, 8), (const, 0x21, 4)) | (ram, 0xda0830, 8) | (ram, 0xda0830, 8), (const, 0x21, 4) | inferred |
| 43 | 0x4657b8 | (ram, 0xda0860, 8) = indirect((ram, 0xda0860, 8), (const, 0x21, 4)) | (ram, 0xda0860, 8) | (ram, 0xda0860, 8), (const, 0x21, 4) | inferred |
| 44 | 0x4657b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 45 | 0x4657c0 | *((unique, 0x10000052, 8)) = (unique, 0x10000062, 8) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x10000062, 8) | exact |
| 46 | 0x4657c0 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x2a, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x2a, 4) | inferred |
| 47 | 0x4657c0 | (ram, 0xda0500, 8) = indirect((ram, 0xda0500, 8), (const, 0x2a, 4)) | (ram, 0xda0500, 8) | (ram, 0xda0500, 8), (const, 0x2a, 4) | inferred |
| 48 | 0x4657c0 | (ram, 0xda0530, 8) = indirect((ram, 0xda0530, 8), (const, 0x2a, 4)) | (ram, 0xda0530, 8) | (ram, 0xda0530, 8), (const, 0x2a, 4) | inferred |
| 49 | 0x4657c0 | (ram, 0xda0560, 8) = indirect((ram, 0xda0560, 8), (const, 0x2a, 4)) | (ram, 0xda0560, 8) | (ram, 0xda0560, 8), (const, 0x2a, 4) | inferred |
| 50 | 0x4657c0 | (ram, 0xda0590, 8) = indirect((ram, 0xda0590, 8), (const, 0x2a, 4)) | (ram, 0xda0590, 8) | (ram, 0xda0590, 8), (const, 0x2a, 4) | inferred |
| 51 | 0x4657c0 | (ram, 0xda05c0, 8) = indirect((ram, 0xda05c0, 8), (const, 0x2a, 4)) | (ram, 0xda05c0, 8) | (ram, 0xda05c0, 8), (const, 0x2a, 4) | inferred |
| 52 | 0x4657c0 | (ram, 0xda05f0, 8) = indirect((ram, 0xda05f0, 8), (const, 0x2a, 4)) | (ram, 0xda05f0, 8) | (ram, 0xda05f0, 8), (const, 0x2a, 4) | inferred |
| 53 | 0x4657c0 | (ram, 0xda0620, 8) = indirect((ram, 0xda0620, 8), (const, 0x2a, 4)) | (ram, 0xda0620, 8) | (ram, 0xda0620, 8), (const, 0x2a, 4) | inferred |
| 54 | 0x4657c0 | (ram, 0xda0650, 8) = indirect((ram, 0xda0650, 8), (const, 0x2a, 4)) | (ram, 0xda0650, 8) | (ram, 0xda0650, 8), (const, 0x2a, 4) | inferred |
| 55 | 0x4657c0 | (ram, 0xda0680, 8) = indirect((ram, 0xda0680, 8), (const, 0x2a, 4)) | (ram, 0xda0680, 8) | (ram, 0xda0680, 8), (const, 0x2a, 4) | inferred |
| 56 | 0x4657c0 | (ram, 0xda06b0, 8) = indirect((ram, 0xda06b0, 8), (const, 0x2a, 4)) | (ram, 0xda06b0, 8) | (ram, 0xda06b0, 8), (const, 0x2a, 4) | inferred |
| 57 | 0x4657c0 | (ram, 0xda06e0, 8) = indirect((ram, 0xda06e0, 8), (const, 0x2a, 4)) | (ram, 0xda06e0, 8) | (ram, 0xda06e0, 8), (const, 0x2a, 4) | inferred |
| 58 | 0x4657c0 | (ram, 0xda0710, 8) = indirect((ram, 0xda0710, 8), (const, 0x2a, 4)) | (ram, 0xda0710, 8) | (ram, 0xda0710, 8), (const, 0x2a, 4) | inferred |
| 59 | 0x4657c0 | (ram, 0xda0740, 8) = indirect((ram, 0xda0740, 8), (const, 0x2a, 4)) | (ram, 0xda0740, 8) | (ram, 0xda0740, 8), (const, 0x2a, 4) | inferred |
| 60 | 0x4657c0 | (ram, 0xda0770, 8) = indirect((ram, 0xda0770, 8), (const, 0x2a, 4)) | (ram, 0xda0770, 8) | (ram, 0xda0770, 8), (const, 0x2a, 4) | inferred |
| 61 | 0x4657c0 | (ram, 0xda07a0, 8) = indirect((ram, 0xda07a0, 8), (const, 0x2a, 4)) | (ram, 0xda07a0, 8) | (ram, 0xda07a0, 8), (const, 0x2a, 4) | inferred |
| 62 | 0x4657c0 | (ram, 0xda07d0, 8) = indirect((ram, 0xda07d0, 8), (const, 0x2a, 4)) | (ram, 0xda07d0, 8) | (ram, 0xda07d0, 8), (const, 0x2a, 4) | inferred |
| 63 | 0x4657c0 | (ram, 0xda0800, 8) = indirect((ram, 0xda0800, 8), (const, 0x2a, 4)) | (ram, 0xda0800, 8) | (ram, 0xda0800, 8), (const, 0x2a, 4) | inferred |
| 64 | 0x4657c0 | (ram, 0xda0830, 8) = indirect((ram, 0xda0830, 8), (const, 0x2a, 4)) | (ram, 0xda0830, 8) | (ram, 0xda0830, 8), (const, 0x2a, 4) | inferred |
| 65 | 0x4657c0 | (ram, 0xda0860, 8) = indirect((ram, 0xda0860, 8), (const, 0x2a, 4)) | (ram, 0xda0860, 8) | (ram, 0xda0860, 8), (const, 0x2a, 4) | inferred |
| 66 | 0x4657c0 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x9263d8, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x9263d8, 8) | inferred |
| 67 | 0x4657c0 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4657c0 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4657c0 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4657c0 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4657c0 | (unique, 0x10000062, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000001a, 8) | inferred |
| 72 | 0x4657d0 | (unique, 0x31600, 1) = int_equal((ram, 0xda04d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda04d0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4657d0 | if ((unique, 0x31600, 1)) goto (ram, 0x465874, 1) |  | (ram, 0x465874, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x4657d8 | (unique, 0x31600, 1) = int_equal((ram, 0xda0500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0500, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4657d8 | if ((unique, 0x31600, 1)) goto (ram, 0x46587c, 1) |  | (ram, 0x46587c, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x4657e0 | (unique, 0x31600, 1) = int_equal((ram, 0xda0530, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0530, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4657e0 | if ((unique, 0x31600, 1)) goto (ram, 0x465884, 1) |  | (ram, 0x465884, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x4657e8 | (unique, 0x31600, 1) = int_equal((ram, 0xda0560, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0560, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4657e8 | if ((unique, 0x31600, 1)) goto (ram, 0x46588c, 1) |  | (ram, 0x46588c, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x4657f0 | (unique, 0x31600, 1) = int_equal((ram, 0xda0590, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0590, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4657f0 | if ((unique, 0x31600, 1)) goto (ram, 0x465894, 1) |  | (ram, 0x465894, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x4657f8 | (unique, 0x31600, 1) = int_equal((ram, 0xda05c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda05c0, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4657f8 | if ((unique, 0x31600, 1)) goto (ram, 0x46589c, 1) |  | (ram, 0x46589c, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x465800 | (unique, 0x31600, 1) = int_equal((ram, 0xda05f0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda05f0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x465800 | if ((unique, 0x31600, 1)) goto (ram, 0x4658a4, 1) |  | (ram, 0x4658a4, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x465808 | (unique, 0x31600, 1) = int_equal((ram, 0xda0620, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0620, 8), (const, 0x0, 8) | inferred |
| 87 | 0x465808 | if ((unique, 0x31600, 1)) goto (ram, 0x4658ac, 1) |  | (ram, 0x4658ac, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x465810 | (unique, 0x31600, 1) = int_equal((ram, 0xda0650, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0650, 8), (const, 0x0, 8) | inferred |
| 89 | 0x465810 | if ((unique, 0x31600, 1)) goto (ram, 0x4658b4, 1) |  | (ram, 0x4658b4, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x465818 | (unique, 0x31600, 1) = int_equal((ram, 0xda0680, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0680, 8), (const, 0x0, 8) | inferred |
| 91 | 0x465818 | if ((unique, 0x31600, 1)) goto (ram, 0x4658bc, 1) |  | (ram, 0x4658bc, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x465820 | (unique, 0x31600, 1) = int_equal((ram, 0xda06b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda06b0, 8), (const, 0x0, 8) | inferred |
| 93 | 0x465820 | if ((unique, 0x31600, 1)) goto (ram, 0x4658c4, 1) |  | (ram, 0x4658c4, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x465828 | (unique, 0x31600, 1) = int_equal((ram, 0xda06e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda06e0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x465828 | if ((unique, 0x31600, 1)) goto (ram, 0x4658cc, 1) |  | (ram, 0x4658cc, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x465830 | (unique, 0x31600, 1) = int_equal((ram, 0xda0710, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0710, 8), (const, 0x0, 8) | inferred |
| 97 | 0x465830 | if ((unique, 0x31600, 1)) goto (ram, 0x4658d4, 1) |  | (ram, 0x4658d4, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x465838 | (unique, 0x31600, 1) = int_equal((ram, 0xda0740, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0740, 8), (const, 0x0, 8) | inferred |
| 99 | 0x465838 | if ((unique, 0x31600, 1)) goto (ram, 0x4658dc, 1) |  | (ram, 0x4658dc, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x465840 | (unique, 0x31600, 1) = int_equal((ram, 0xda0770, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0770, 8), (const, 0x0, 8) | inferred |
| 101 | 0x465840 | if ((unique, 0x31600, 1)) goto (ram, 0x4658e4, 1) |  | (ram, 0x4658e4, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x465848 | (unique, 0x31600, 1) = int_equal((ram, 0xda07a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda07a0, 8), (const, 0x0, 8) | inferred |
| 103 | 0x465848 | if ((unique, 0x31600, 1)) goto (ram, 0x4658ec, 1) |  | (ram, 0x4658ec, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x465850 | (unique, 0x31600, 1) = int_equal((ram, 0xda07d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda07d0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x465850 | if ((unique, 0x31600, 1)) goto (ram, 0x4658f4, 1) |  | (ram, 0x4658f4, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x465858 | (unique, 0x31600, 1) = int_equal((ram, 0xda0800, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0800, 8), (const, 0x0, 8) | inferred |
| 107 | 0x465858 | if ((unique, 0x31600, 1)) goto (ram, 0x4658fc, 1) |  | (ram, 0x4658fc, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x465860 | (unique, 0x31600, 1) = int_equal((ram, 0xda0830, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0830, 8), (const, 0x0, 8) | inferred |
| 109 | 0x465860 | if ((unique, 0x31600, 1)) goto (ram, 0x465904, 1) |  | (ram, 0x465904, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x465868 | (unique, 0x31400, 1) = int_notequal((ram, 0xda0860, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xda0860, 8), (const, 0x0, 8) | inferred |
| 111 | 0x465868 | if ((unique, 0x31400, 1)) goto (ram, 0x46590c, 1) |  | (ram, 0x46590c, 1), (unique, 0x31400, 1) | inferred |
| 112 | 0x46586c | (register, 0x4040, 4) = copy((const, 0x13, 4)) | (register, 0x4040, 4) | (const, 0x13, 4) | inferred |
| 113 | 0x465870 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 114 | 0x465874 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 115 | 0x465878 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 116 | 0x46587c | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 117 | 0x465880 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 118 | 0x465884 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 119 | 0x465888 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 120 | 0x46588c | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 121 | 0x465890 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 122 | 0x465894 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 123 | 0x465898 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 124 | 0x46589c | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 125 | 0x4658a0 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 126 | 0x4658a4 | (register, 0x4040, 4) = copy((const, 0x6, 4)) | (register, 0x4040, 4) | (const, 0x6, 4) | inferred |
| 127 | 0x4658a8 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 128 | 0x4658ac | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 129 | 0x4658b0 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 130 | 0x4658b4 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 131 | 0x4658b8 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 132 | 0x4658bc | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 133 | 0x4658c0 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 134 | 0x4658c4 | (register, 0x4040, 4) = copy((const, 0xa, 4)) | (register, 0x4040, 4) | (const, 0xa, 4) | inferred |
| 135 | 0x4658c8 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 136 | 0x4658cc | (register, 0x4040, 4) = copy((const, 0xb, 4)) | (register, 0x4040, 4) | (const, 0xb, 4) | inferred |
| 137 | 0x4658d0 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 138 | 0x4658d4 | (register, 0x4040, 4) = copy((const, 0xc, 4)) | (register, 0x4040, 4) | (const, 0xc, 4) | inferred |
| 139 | 0x4658d8 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 140 | 0x4658dc | (register, 0x4040, 4) = copy((const, 0xd, 4)) | (register, 0x4040, 4) | (const, 0xd, 4) | inferred |
| 141 | 0x4658e0 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 142 | 0x4658e4 | (register, 0x4040, 4) = copy((const, 0xe, 4)) | (register, 0x4040, 4) | (const, 0xe, 4) | inferred |
| 143 | 0x4658e8 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 144 | 0x4658ec | (register, 0x4040, 4) = copy((const, 0xf, 4)) | (register, 0x4040, 4) | (const, 0xf, 4) | inferred |
| 145 | 0x4658f0 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 146 | 0x4658f4 | (register, 0x4040, 4) = copy((const, 0x10, 4)) | (register, 0x4040, 4) | (const, 0x10, 4) | inferred |
| 147 | 0x4658f8 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 148 | 0x4658fc | (register, 0x4040, 4) = copy((const, 0x11, 4)) | (register, 0x4040, 4) | (const, 0x11, 4) | inferred |
| 149 | 0x465900 | branch((ram, 0x465908, 1)) |  | (ram, 0x465908, 1) | inferred |
| 150 | 0x465904 | (register, 0x4040, 4) = copy((const, 0x12, 4)) | (register, 0x4040, 4) | (const, 0x12, 4) | inferred |
| 151 | 0x465908 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 152 | 0x465908 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 153 | 0x465908 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x81, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x81, 4) | inferred |
| 154 | 0x465908 | (ram, 0xda0500, 8) = indirect((ram, 0xda0500, 8), (const, 0x81, 4)) | (ram, 0xda0500, 8) | (ram, 0xda0500, 8), (const, 0x81, 4) | inferred |
| 155 | 0x465908 | (ram, 0xda0530, 8) = indirect((ram, 0xda0530, 8), (const, 0x81, 4)) | (ram, 0xda0530, 8) | (ram, 0xda0530, 8), (const, 0x81, 4) | inferred |
| 156 | 0x465908 | (ram, 0xda0560, 8) = indirect((ram, 0xda0560, 8), (const, 0x81, 4)) | (ram, 0xda0560, 8) | (ram, 0xda0560, 8), (const, 0x81, 4) | inferred |
| 157 | 0x465908 | (ram, 0xda0590, 8) = indirect((ram, 0xda0590, 8), (const, 0x81, 4)) | (ram, 0xda0590, 8) | (ram, 0xda0590, 8), (const, 0x81, 4) | inferred |
| 158 | 0x465908 | (ram, 0xda05c0, 8) = indirect((ram, 0xda05c0, 8), (const, 0x81, 4)) | (ram, 0xda05c0, 8) | (ram, 0xda05c0, 8), (const, 0x81, 4) | inferred |
| 159 | 0x465908 | (ram, 0xda05f0, 8) = indirect((ram, 0xda05f0, 8), (const, 0x81, 4)) | (ram, 0xda05f0, 8) | (ram, 0xda05f0, 8), (const, 0x81, 4) | inferred |
| 160 | 0x465908 | (ram, 0xda0620, 8) = indirect((ram, 0xda0620, 8), (const, 0x81, 4)) | (ram, 0xda0620, 8) | (ram, 0xda0620, 8), (const, 0x81, 4) | inferred |
| 161 | 0x465908 | (ram, 0xda0650, 8) = indirect((ram, 0xda0650, 8), (const, 0x81, 4)) | (ram, 0xda0650, 8) | (ram, 0xda0650, 8), (const, 0x81, 4) | inferred |
| 162 | 0x465908 | (ram, 0xda0680, 8) = indirect((ram, 0xda0680, 8), (const, 0x81, 4)) | (ram, 0xda0680, 8) | (ram, 0xda0680, 8), (const, 0x81, 4) | inferred |
| 163 | 0x465908 | (ram, 0xda06b0, 8) = indirect((ram, 0xda06b0, 8), (const, 0x81, 4)) | (ram, 0xda06b0, 8) | (ram, 0xda06b0, 8), (const, 0x81, 4) | inferred |
| 164 | 0x465908 | (ram, 0xda06e0, 8) = indirect((ram, 0xda06e0, 8), (const, 0x81, 4)) | (ram, 0xda06e0, 8) | (ram, 0xda06e0, 8), (const, 0x81, 4) | inferred |
| 165 | 0x465908 | (ram, 0xda0710, 8) = indirect((ram, 0xda0710, 8), (const, 0x81, 4)) | (ram, 0xda0710, 8) | (ram, 0xda0710, 8), (const, 0x81, 4) | inferred |
| 166 | 0x465908 | (ram, 0xda0740, 8) = indirect((ram, 0xda0740, 8), (const, 0x81, 4)) | (ram, 0xda0740, 8) | (ram, 0xda0740, 8), (const, 0x81, 4) | inferred |
| 167 | 0x465908 | (ram, 0xda0770, 8) = indirect((ram, 0xda0770, 8), (const, 0x81, 4)) | (ram, 0xda0770, 8) | (ram, 0xda0770, 8), (const, 0x81, 4) | inferred |
| 168 | 0x465908 | (ram, 0xda07a0, 8) = indirect((ram, 0xda07a0, 8), (const, 0x81, 4)) | (ram, 0xda07a0, 8) | (ram, 0xda07a0, 8), (const, 0x81, 4) | inferred |
| 169 | 0x465908 | (ram, 0xda07d0, 8) = indirect((ram, 0xda07d0, 8), (const, 0x81, 4)) | (ram, 0xda07d0, 8) | (ram, 0xda07d0, 8), (const, 0x81, 4) | inferred |
| 170 | 0x465908 | (ram, 0xda0800, 8) = indirect((ram, 0xda0800, 8), (const, 0x81, 4)) | (ram, 0xda0800, 8) | (ram, 0xda0800, 8), (const, 0x81, 4) | inferred |
| 171 | 0x465908 | (ram, 0xda0830, 8) = indirect((ram, 0xda0830, 8), (const, 0x81, 4)) | (ram, 0xda0830, 8) | (ram, 0xda0830, 8), (const, 0x81, 4) | inferred |
| 172 | 0x465908 | (ram, 0xda0860, 8) = indirect((ram, 0xda0860, 8), (const, 0x81, 4)) | (ram, 0xda0860, 8) | (ram, 0xda0860, 8), (const, 0x81, 4) | inferred |
| 173 | 0x465908 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 174 | 0x46590c | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 175 | 0x46590c | (ram, 0xda0500, 8) = phi((ram, 0xda0500, 8), (ram, 0xda0500, 8)) | (ram, 0xda0500, 8) | (ram, 0xda0500, 8), (ram, 0xda0500, 8) | inferred |
| 176 | 0x46590c | (ram, 0xda0530, 8) = phi((ram, 0xda0530, 8), (ram, 0xda0530, 8)) | (ram, 0xda0530, 8) | (ram, 0xda0530, 8), (ram, 0xda0530, 8) | inferred |
| 177 | 0x46590c | (ram, 0xda0560, 8) = phi((ram, 0xda0560, 8), (ram, 0xda0560, 8)) | (ram, 0xda0560, 8) | (ram, 0xda0560, 8), (ram, 0xda0560, 8) | inferred |
| 178 | 0x46590c | (ram, 0xda0590, 8) = phi((ram, 0xda0590, 8), (ram, 0xda0590, 8)) | (ram, 0xda0590, 8) | (ram, 0xda0590, 8), (ram, 0xda0590, 8) | inferred |
| 179 | 0x46590c | (ram, 0xda05c0, 8) = phi((ram, 0xda05c0, 8), (ram, 0xda05c0, 8)) | (ram, 0xda05c0, 8) | (ram, 0xda05c0, 8), (ram, 0xda05c0, 8) | inferred |
| 180 | 0x46590c | (ram, 0xda05f0, 8) = phi((ram, 0xda05f0, 8), (ram, 0xda05f0, 8)) | (ram, 0xda05f0, 8) | (ram, 0xda05f0, 8), (ram, 0xda05f0, 8) | inferred |
| 181 | 0x46590c | (ram, 0xda0620, 8) = phi((ram, 0xda0620, 8), (ram, 0xda0620, 8)) | (ram, 0xda0620, 8) | (ram, 0xda0620, 8), (ram, 0xda0620, 8) | inferred |
| 182 | 0x46590c | (ram, 0xda0650, 8) = phi((ram, 0xda0650, 8), (ram, 0xda0650, 8)) | (ram, 0xda0650, 8) | (ram, 0xda0650, 8), (ram, 0xda0650, 8) | inferred |
| 183 | 0x46590c | (ram, 0xda0680, 8) = phi((ram, 0xda0680, 8), (ram, 0xda0680, 8)) | (ram, 0xda0680, 8) | (ram, 0xda0680, 8), (ram, 0xda0680, 8) | inferred |
| 184 | 0x46590c | (ram, 0xda06b0, 8) = phi((ram, 0xda06b0, 8), (ram, 0xda06b0, 8)) | (ram, 0xda06b0, 8) | (ram, 0xda06b0, 8), (ram, 0xda06b0, 8) | inferred |
| 185 | 0x46590c | (ram, 0xda06e0, 8) = phi((ram, 0xda06e0, 8), (ram, 0xda06e0, 8)) | (ram, 0xda06e0, 8) | (ram, 0xda06e0, 8), (ram, 0xda06e0, 8) | inferred |
| 186 | 0x46590c | (ram, 0xda0710, 8) = phi((ram, 0xda0710, 8), (ram, 0xda0710, 8)) | (ram, 0xda0710, 8) | (ram, 0xda0710, 8), (ram, 0xda0710, 8) | inferred |
| 187 | 0x46590c | (ram, 0xda0740, 8) = phi((ram, 0xda0740, 8), (ram, 0xda0740, 8)) | (ram, 0xda0740, 8) | (ram, 0xda0740, 8), (ram, 0xda0740, 8) | inferred |
| 188 | 0x46590c | (ram, 0xda0770, 8) = phi((ram, 0xda0770, 8), (ram, 0xda0770, 8)) | (ram, 0xda0770, 8) | (ram, 0xda0770, 8), (ram, 0xda0770, 8) | inferred |
| 189 | 0x46590c | (ram, 0xda07a0, 8) = phi((ram, 0xda07a0, 8), (ram, 0xda07a0, 8)) | (ram, 0xda07a0, 8) | (ram, 0xda07a0, 8), (ram, 0xda07a0, 8) | inferred |
| 190 | 0x46590c | (ram, 0xda07d0, 8) = phi((ram, 0xda07d0, 8), (ram, 0xda07d0, 8)) | (ram, 0xda07d0, 8) | (ram, 0xda07d0, 8), (ram, 0xda07d0, 8) | inferred |
| 191 | 0x46590c | (ram, 0xda0800, 8) = phi((ram, 0xda0800, 8), (ram, 0xda0800, 8)) | (ram, 0xda0800, 8) | (ram, 0xda0800, 8), (ram, 0xda0800, 8) | inferred |
| 192 | 0x46590c | (ram, 0xda0830, 8) = phi((ram, 0xda0830, 8), (ram, 0xda0830, 8)) | (ram, 0xda0830, 8) | (ram, 0xda0830, 8), (ram, 0xda0830, 8) | inferred |
| 193 | 0x46590c | (ram, 0xda0860, 8) = phi((ram, 0xda0860, 8), (ram, 0xda0860, 8)) | (ram, 0xda0860, 8) | (ram, 0xda0860, 8), (ram, 0xda0860, 8) | inferred |
| 194 | 0x465910 | (register, 0x5000, 4) = (ram, 0x3243c0, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x3243c0, 8), (register, 0x4000, 8) | inferred |
| 195 | 0x465910 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x84, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x84, 4) | inferred |
| 196 | 0x465910 | (ram, 0xda0500, 8) = indirect((ram, 0xda0500, 8), (const, 0x84, 4)) | (ram, 0xda0500, 8) | (ram, 0xda0500, 8), (const, 0x84, 4) | inferred |
| 197 | 0x465910 | (ram, 0xda0530, 8) = indirect((ram, 0xda0530, 8), (const, 0x84, 4)) | (ram, 0xda0530, 8) | (ram, 0xda0530, 8), (const, 0x84, 4) | inferred |
| 198 | 0x465910 | (ram, 0xda0560, 8) = indirect((ram, 0xda0560, 8), (const, 0x84, 4)) | (ram, 0xda0560, 8) | (ram, 0xda0560, 8), (const, 0x84, 4) | inferred |
| 199 | 0x465910 | (ram, 0xda0590, 8) = indirect((ram, 0xda0590, 8), (const, 0x84, 4)) | (ram, 0xda0590, 8) | (ram, 0xda0590, 8), (const, 0x84, 4) | inferred |
| 200 | 0x465910 | (ram, 0xda05c0, 8) = indirect((ram, 0xda05c0, 8), (const, 0x84, 4)) | (ram, 0xda05c0, 8) | (ram, 0xda05c0, 8), (const, 0x84, 4) | inferred |
| 201 | 0x465910 | (ram, 0xda05f0, 8) = indirect((ram, 0xda05f0, 8), (const, 0x84, 4)) | (ram, 0xda05f0, 8) | (ram, 0xda05f0, 8), (const, 0x84, 4) | inferred |
| 202 | 0x465910 | (ram, 0xda0620, 8) = indirect((ram, 0xda0620, 8), (const, 0x84, 4)) | (ram, 0xda0620, 8) | (ram, 0xda0620, 8), (const, 0x84, 4) | inferred |
| 203 | 0x465910 | (ram, 0xda0650, 8) = indirect((ram, 0xda0650, 8), (const, 0x84, 4)) | (ram, 0xda0650, 8) | (ram, 0xda0650, 8), (const, 0x84, 4) | inferred |
| 204 | 0x465910 | (ram, 0xda0680, 8) = indirect((ram, 0xda0680, 8), (const, 0x84, 4)) | (ram, 0xda0680, 8) | (ram, 0xda0680, 8), (const, 0x84, 4) | inferred |
| 205 | 0x465910 | (ram, 0xda06b0, 8) = indirect((ram, 0xda06b0, 8), (const, 0x84, 4)) | (ram, 0xda06b0, 8) | (ram, 0xda06b0, 8), (const, 0x84, 4) | inferred |
| 206 | 0x465910 | (ram, 0xda06e0, 8) = indirect((ram, 0xda06e0, 8), (const, 0x84, 4)) | (ram, 0xda06e0, 8) | (ram, 0xda06e0, 8), (const, 0x84, 4) | inferred |
| 207 | 0x465910 | (ram, 0xda0710, 8) = indirect((ram, 0xda0710, 8), (const, 0x84, 4)) | (ram, 0xda0710, 8) | (ram, 0xda0710, 8), (const, 0x84, 4) | inferred |
| 208 | 0x465910 | (ram, 0xda0740, 8) = indirect((ram, 0xda0740, 8), (const, 0x84, 4)) | (ram, 0xda0740, 8) | (ram, 0xda0740, 8), (const, 0x84, 4) | inferred |
| 209 | 0x465910 | (ram, 0xda0770, 8) = indirect((ram, 0xda0770, 8), (const, 0x84, 4)) | (ram, 0xda0770, 8) | (ram, 0xda0770, 8), (const, 0x84, 4) | inferred |
| 210 | 0x465910 | (ram, 0xda07a0, 8) = indirect((ram, 0xda07a0, 8), (const, 0x84, 4)) | (ram, 0xda07a0, 8) | (ram, 0xda07a0, 8), (const, 0x84, 4) | inferred |
| 211 | 0x465910 | (ram, 0xda07d0, 8) = indirect((ram, 0xda07d0, 8), (const, 0x84, 4)) | (ram, 0xda07d0, 8) | (ram, 0xda07d0, 8), (const, 0x84, 4) | inferred |
| 212 | 0x465910 | (ram, 0xda0800, 8) = indirect((ram, 0xda0800, 8), (const, 0x84, 4)) | (ram, 0xda0800, 8) | (ram, 0xda0800, 8), (const, 0x84, 4) | inferred |
| 213 | 0x465910 | (ram, 0xda0830, 8) = indirect((ram, 0xda0830, 8), (const, 0x84, 4)) | (ram, 0xda0830, 8) | (ram, 0xda0830, 8), (const, 0x84, 4) | inferred |
| 214 | 0x465910 | (ram, 0xda0860, 8) = indirect((ram, 0xda0860, 8), (const, 0x84, 4)) | (ram, 0xda0860, 8) | (ram, 0xda0860, 8), (const, 0x84, 4) | inferred |
| 215 | 0x46591c | (register, 0x5000, 4) = float_sub((const, 0x43480000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x43480000, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x465920 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 217 | 0x465920 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x92, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x92, 4) | inferred |
| 218 | 0x465920 | (ram, 0xda0500, 8) = indirect((ram, 0xda0500, 8), (const, 0x92, 4)) | (ram, 0xda0500, 8) | (ram, 0xda0500, 8), (const, 0x92, 4) | inferred |
| 219 | 0x465920 | (ram, 0xda0530, 8) = indirect((ram, 0xda0530, 8), (const, 0x92, 4)) | (ram, 0xda0530, 8) | (ram, 0xda0530, 8), (const, 0x92, 4) | inferred |
| 220 | 0x465920 | (ram, 0xda0560, 8) = indirect((ram, 0xda0560, 8), (const, 0x92, 4)) | (ram, 0xda0560, 8) | (ram, 0xda0560, 8), (const, 0x92, 4) | inferred |
| 221 | 0x465920 | (ram, 0xda0590, 8) = indirect((ram, 0xda0590, 8), (const, 0x92, 4)) | (ram, 0xda0590, 8) | (ram, 0xda0590, 8), (const, 0x92, 4) | inferred |
| 222 | 0x465920 | (ram, 0xda05c0, 8) = indirect((ram, 0xda05c0, 8), (const, 0x92, 4)) | (ram, 0xda05c0, 8) | (ram, 0xda05c0, 8), (const, 0x92, 4) | inferred |
| 223 | 0x465920 | (ram, 0xda05f0, 8) = indirect((ram, 0xda05f0, 8), (const, 0x92, 4)) | (ram, 0xda05f0, 8) | (ram, 0xda05f0, 8), (const, 0x92, 4) | inferred |
| 224 | 0x465920 | (ram, 0xda0620, 8) = indirect((ram, 0xda0620, 8), (const, 0x92, 4)) | (ram, 0xda0620, 8) | (ram, 0xda0620, 8), (const, 0x92, 4) | inferred |
| 225 | 0x465920 | (ram, 0xda0650, 8) = indirect((ram, 0xda0650, 8), (const, 0x92, 4)) | (ram, 0xda0650, 8) | (ram, 0xda0650, 8), (const, 0x92, 4) | inferred |
| 226 | 0x465920 | (ram, 0xda0680, 8) = indirect((ram, 0xda0680, 8), (const, 0x92, 4)) | (ram, 0xda0680, 8) | (ram, 0xda0680, 8), (const, 0x92, 4) | inferred |
| 227 | 0x465920 | (ram, 0xda06b0, 8) = indirect((ram, 0xda06b0, 8), (const, 0x92, 4)) | (ram, 0xda06b0, 8) | (ram, 0xda06b0, 8), (const, 0x92, 4) | inferred |
| 228 | 0x465920 | (ram, 0xda06e0, 8) = indirect((ram, 0xda06e0, 8), (const, 0x92, 4)) | (ram, 0xda06e0, 8) | (ram, 0xda06e0, 8), (const, 0x92, 4) | inferred |
| 229 | 0x465920 | (ram, 0xda0710, 8) = indirect((ram, 0xda0710, 8), (const, 0x92, 4)) | (ram, 0xda0710, 8) | (ram, 0xda0710, 8), (const, 0x92, 4) | inferred |
| 230 | 0x465920 | (ram, 0xda0740, 8) = indirect((ram, 0xda0740, 8), (const, 0x92, 4)) | (ram, 0xda0740, 8) | (ram, 0xda0740, 8), (const, 0x92, 4) | inferred |
| 231 | 0x465920 | (ram, 0xda0770, 8) = indirect((ram, 0xda0770, 8), (const, 0x92, 4)) | (ram, 0xda0770, 8) | (ram, 0xda0770, 8), (const, 0x92, 4) | inferred |
| 232 | 0x465920 | (ram, 0xda07a0, 8) = indirect((ram, 0xda07a0, 8), (const, 0x92, 4)) | (ram, 0xda07a0, 8) | (ram, 0xda07a0, 8), (const, 0x92, 4) | inferred |
| 233 | 0x465920 | (ram, 0xda07d0, 8) = indirect((ram, 0xda07d0, 8), (const, 0x92, 4)) | (ram, 0xda07d0, 8) | (ram, 0xda07d0, 8), (const, 0x92, 4) | inferred |
| 234 | 0x465920 | (ram, 0xda0800, 8) = indirect((ram, 0xda0800, 8), (const, 0x92, 4)) | (ram, 0xda0800, 8) | (ram, 0xda0800, 8), (const, 0x92, 4) | inferred |
| 235 | 0x465920 | (ram, 0xda0830, 8) = indirect((ram, 0xda0830, 8), (const, 0x92, 4)) | (ram, 0xda0830, 8) | (ram, 0xda0830, 8), (const, 0x92, 4) | inferred |
| 236 | 0x465920 | (ram, 0xda0860, 8) = indirect((ram, 0xda0860, 8), (const, 0x92, 4)) | (ram, 0xda0860, 8) | (ram, 0xda0860, 8), (const, 0x92, 4) | inferred |
| 237 | 0x465920 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 238 | 0x46592c | return  |  | (const, 0x0, 8) | inferred |
| 239 | 0x46592c | (ram, 0xda04d0, 8) = copy((ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8) | inferred |
| 240 | 0x46592c | (ram, 0xda0500, 8) = copy((ram, 0xda0500, 8)) | (ram, 0xda0500, 8) | (ram, 0xda0500, 8) | inferred |
| 241 | 0x46592c | (ram, 0xda0530, 8) = copy((ram, 0xda0530, 8)) | (ram, 0xda0530, 8) | (ram, 0xda0530, 8) | inferred |
| 242 | 0x46592c | (ram, 0xda0560, 8) = copy((ram, 0xda0560, 8)) | (ram, 0xda0560, 8) | (ram, 0xda0560, 8) | inferred |
| 243 | 0x46592c | (ram, 0xda0590, 8) = copy((ram, 0xda0590, 8)) | (ram, 0xda0590, 8) | (ram, 0xda0590, 8) | inferred |
| 244 | 0x46592c | (ram, 0xda05c0, 8) = copy((ram, 0xda05c0, 8)) | (ram, 0xda05c0, 8) | (ram, 0xda05c0, 8) | inferred |
| 245 | 0x46592c | (ram, 0xda05f0, 8) = copy((ram, 0xda05f0, 8)) | (ram, 0xda05f0, 8) | (ram, 0xda05f0, 8) | inferred |
| 246 | 0x46592c | (ram, 0xda0620, 8) = copy((ram, 0xda0620, 8)) | (ram, 0xda0620, 8) | (ram, 0xda0620, 8) | inferred |
| 247 | 0x46592c | (ram, 0xda0650, 8) = copy((ram, 0xda0650, 8)) | (ram, 0xda0650, 8) | (ram, 0xda0650, 8) | inferred |
| 248 | 0x46592c | (ram, 0xda0680, 8) = copy((ram, 0xda0680, 8)) | (ram, 0xda0680, 8) | (ram, 0xda0680, 8) | inferred |
| 249 | 0x46592c | (ram, 0xda06b0, 8) = copy((ram, 0xda06b0, 8)) | (ram, 0xda06b0, 8) | (ram, 0xda06b0, 8) | inferred |
| 250 | 0x46592c | (ram, 0xda06e0, 8) = copy((ram, 0xda06e0, 8)) | (ram, 0xda06e0, 8) | (ram, 0xda06e0, 8) | inferred |
| 251 | 0x46592c | (ram, 0xda0710, 8) = copy((ram, 0xda0710, 8)) | (ram, 0xda0710, 8) | (ram, 0xda0710, 8) | inferred |
| 252 | 0x46592c | (ram, 0xda0740, 8) = copy((ram, 0xda0740, 8)) | (ram, 0xda0740, 8) | (ram, 0xda0740, 8) | inferred |
| 253 | 0x46592c | (ram, 0xda0770, 8) = copy((ram, 0xda0770, 8)) | (ram, 0xda0770, 8) | (ram, 0xda0770, 8) | inferred |
| 254 | 0x46592c | (ram, 0xda07a0, 8) = copy((ram, 0xda07a0, 8)) | (ram, 0xda07a0, 8) | (ram, 0xda07a0, 8) | inferred |
| 255 | 0x46592c | (ram, 0xda07d0, 8) = copy((ram, 0xda07d0, 8)) | (ram, 0xda07d0, 8) | (ram, 0xda07d0, 8) | inferred |
| 256 | 0x46592c | (ram, 0xda0800, 8) = copy((ram, 0xda0800, 8)) | (ram, 0xda0800, 8) | (ram, 0xda0800, 8) | inferred |
| 257 | 0x46592c | (ram, 0xda0830, 8) = copy((ram, 0xda0830, 8)) | (ram, 0xda0830, 8) | (ram, 0xda0830, 8) | inferred |
| 258 | 0x46592c | (ram, 0xda0860, 8) = copy((ram, 0xda0860, 8)) | (ram, 0xda0860, 8) | (ram, 0xda0860, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x46578c\n0x4657d0"]
    BB1["Block 1\n0x465874\n0x465878"]
    BB2["Block 2\n0x4657d4\n0x4657d8"]
    BB3["Block 3\n0x46587c\n0x465880"]
    BB4["Block 4\n0x4657dc\n0x4657e0"]
    BB5["Block 5\n0x465884\n0x465888"]
    BB6["Block 6\n0x4657e4\n0x4657e8"]
    BB7["Block 7\n0x46588c\n0x465890"]
    BB8["Block 8\n0x4657ec\n0x4657f0"]
    BB9["Block 9\n0x465894\n0x465898"]
    BB10["Block 10\n0x4657f4\n0x4657f8"]
    BB11["Block 11\n0x46589c\n0x4658a0"]
    BB12["Block 12\n0x4657fc\n0x465800"]
    BB13["Block 13\n0x4658a4\n0x4658a8"]
    BB14["Block 14\n0x465804\n0x465808"]
    BB15["Block 15\n0x4658ac\n0x4658b0"]
    BB16["Block 16\n0x46580c\n0x465810"]
    BB17["Block 17\n0x4658b4\n0x4658b8"]
    BB18["Block 18\n0x465814\n0x465818"]
    BB19["Block 19\n0x4658bc\n0x4658c0"]
    BB20["Block 20\n0x46581c\n0x465820"]
    BB21["Block 21\n0x4658c4\n0x4658c8"]
    BB22["Block 22\n0x465824\n0x465828"]
    BB23["Block 23\n0x4658cc\n0x4658d0"]
    BB24["Block 24\n0x46582c\n0x465830"]
    BB25["Block 25\n0x4658d4\n0x4658d8"]
    BB26["Block 26\n0x465834\n0x465838"]
    BB27["Block 27\n0x4658dc\n0x4658e0"]
    BB28["Block 28\n0x46583c\n0x465840"]
    BB29["Block 29\n0x4658e4\n0x4658e8"]
    BB30["Block 30\n0x465844\n0x465848"]
    BB31["Block 31\n0x4658ec\n0x4658f0"]
    BB32["Block 32\n0x46584c\n0x465850"]
    BB33["Block 33\n0x4658f4\n0x4658f8"]
    BB34["Block 34\n0x465854\n0x465858"]
    BB35["Block 35\n0x4658fc\n0x465900"]
    BB36["Block 36\n0x46585c\n0x465860"]
    BB37["Block 37\n0x465904\n0x465904"]
    BB38["Block 38\n0x465864\n0x465868"]
    BB39["Block 39\n0x46586c\n0x465870"]
    BB40["Block 40\n0x465908\n0x465908"]
    BB41["Block 41\n0x46590c\n0x46592c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB40
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB40
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB40
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB40
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB40
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB40
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB40
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB40
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB40
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB40
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB40
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB40
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB40
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB40
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB40
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB40
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB40
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB40
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46578c | 0x4657d0 | 0 | 2 |
| 1 | 0x465874 | 0x465878 | 1 | 1 |
| 2 | 0x4657d4 | 0x4657d8 | 1 | 2 |
| 3 | 0x46587c | 0x465880 | 1 | 1 |
| 4 | 0x4657dc | 0x4657e0 | 1 | 2 |
| 5 | 0x465884 | 0x465888 | 1 | 1 |
| 6 | 0x4657e4 | 0x4657e8 | 1 | 2 |
| 7 | 0x46588c | 0x465890 | 1 | 1 |
| 8 | 0x4657ec | 0x4657f0 | 1 | 2 |
| 9 | 0x465894 | 0x465898 | 1 | 1 |
| 10 | 0x4657f4 | 0x4657f8 | 1 | 2 |
| 11 | 0x46589c | 0x4658a0 | 1 | 1 |
| 12 | 0x4657fc | 0x465800 | 1 | 2 |
| 13 | 0x4658a4 | 0x4658a8 | 1 | 1 |
| 14 | 0x465804 | 0x465808 | 1 | 2 |
| 15 | 0x4658ac | 0x4658b0 | 1 | 1 |
| 16 | 0x46580c | 0x465810 | 1 | 2 |
| 17 | 0x4658b4 | 0x4658b8 | 1 | 1 |
| 18 | 0x465814 | 0x465818 | 1 | 2 |
| 19 | 0x4658bc | 0x4658c0 | 1 | 1 |
| 20 | 0x46581c | 0x465820 | 1 | 2 |
| 21 | 0x4658c4 | 0x4658c8 | 1 | 1 |
| 22 | 0x465824 | 0x465828 | 1 | 2 |
| 23 | 0x4658cc | 0x4658d0 | 1 | 1 |
| 24 | 0x46582c | 0x465830 | 1 | 2 |
| 25 | 0x4658d4 | 0x4658d8 | 1 | 1 |
| 26 | 0x465834 | 0x465838 | 1 | 2 |
| 27 | 0x4658dc | 0x4658e0 | 1 | 1 |
| 28 | 0x46583c | 0x465840 | 1 | 2 |
| 29 | 0x4658e4 | 0x4658e8 | 1 | 1 |
| 30 | 0x465844 | 0x465848 | 1 | 2 |
| 31 | 0x4658ec | 0x4658f0 | 1 | 1 |
| 32 | 0x46584c | 0x465850 | 1 | 2 |
| 33 | 0x4658f4 | 0x4658f8 | 1 | 1 |
| 34 | 0x465854 | 0x465858 | 1 | 2 |
| 35 | 0x4658fc | 0x465900 | 1 | 1 |
| 36 | 0x46585c | 0x465860 | 1 | 2 |
| 37 | 0x465904 | 0x465904 | 1 | 1 |
| 38 | 0x465864 | 0x465868 | 1 | 2 |
| 39 | 0x46586c | 0x465870 | 1 | 1 |
| 40 | 0x465908 | 0x465908 | 20 | 1 |
| 41 | 0x46590c | 0x46592c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x46578c\n0x4657d3"]
    BB1["Block 1\n0x4657d4\n0x4657db"]
    BB2["Block 2\n0x4657dc\n0x4657e3"]
    BB3["Block 3\n0x4657e4\n0x4657eb"]
    BB4["Block 4\n0x4657ec\n0x4657f3"]
    BB5["Block 5\n0x4657f4\n0x4657fb"]
    BB6["Block 6\n0x4657fc\n0x465803"]
    BB7["Block 7\n0x465804\n0x46580b"]
    BB8["Block 8\n0x46580c\n0x465813"]
    BB9["Block 9\n0x465814\n0x46581b"]
    BB10["Block 10\n0x46581c\n0x465823"]
    BB11["Block 11\n0x465824\n0x46582b"]
    BB12["Block 12\n0x46582c\n0x465833"]
    BB13["Block 13\n0x465834\n0x46583b"]
    BB14["Block 14\n0x46583c\n0x465843"]
    BB15["Block 15\n0x465844\n0x46584b"]
    BB16["Block 16\n0x46584c\n0x465853"]
    BB17["Block 17\n0x465854\n0x46585b"]
    BB18["Block 18\n0x46585c\n0x465863"]
    BB19["Block 19\n0x465864\n0x46586b"]
    BB20["Block 20\n0x46586c\n0x465873"]
    BB21["Block 21\n0x465874\n0x46587b"]
    BB22["Block 22\n0x46587c\n0x465883"]
    BB23["Block 23\n0x465884\n0x46588b"]
    BB24["Block 24\n0x46588c\n0x465893"]
    BB25["Block 25\n0x465894\n0x46589b"]
    BB26["Block 26\n0x46589c\n0x4658a3"]
    BB27["Block 27\n0x4658a4\n0x4658ab"]
    BB28["Block 28\n0x4658ac\n0x4658b3"]
    BB29["Block 29\n0x4658b4\n0x4658bb"]
    BB30["Block 30\n0x4658bc\n0x4658c3"]
    BB31["Block 31\n0x4658c4\n0x4658cb"]
    BB32["Block 32\n0x4658cc\n0x4658d3"]
    BB33["Block 33\n0x4658d4\n0x4658db"]
    BB34["Block 34\n0x4658dc\n0x4658e3"]
    BB35["Block 35\n0x4658e4\n0x4658eb"]
    BB36["Block 36\n0x4658ec\n0x4658f3"]
    BB37["Block 37\n0x4658f4\n0x4658fb"]
    BB38["Block 38\n0x4658fc\n0x465903"]
    BB39["Block 39\n0x465904\n0x465907"]
    BB40["Block 40\n0x465908\n0x46590b"]
    BB41["Block 41\n0x46590c\n0x46592f"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB25
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB26
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB27
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB28
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB29
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB30
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB31
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB32
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB33
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB34
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB35
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB36
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB37
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB38
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB39
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB41
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB40
    BB21 -->|"UNCONDITIONAL JUMP"| BB40
    BB22 -->|"UNCONDITIONAL JUMP"| BB40
    BB23 -->|"UNCONDITIONAL JUMP"| BB40
    BB24 -->|"UNCONDITIONAL JUMP"| BB40
    BB25 -->|"UNCONDITIONAL JUMP"| BB40
    BB26 -->|"UNCONDITIONAL JUMP"| BB40
    BB27 -->|"UNCONDITIONAL JUMP"| BB40
    BB28 -->|"UNCONDITIONAL JUMP"| BB40
    BB29 -->|"UNCONDITIONAL JUMP"| BB40
    BB30 -->|"UNCONDITIONAL JUMP"| BB40
    BB31 -->|"UNCONDITIONAL JUMP"| BB40
    BB32 -->|"UNCONDITIONAL JUMP"| BB40
    BB33 -->|"UNCONDITIONAL JUMP"| BB40
    BB34 -->|"UNCONDITIONAL JUMP"| BB40
    BB35 -->|"UNCONDITIONAL JUMP"| BB40
    BB36 -->|"UNCONDITIONAL JUMP"| BB40
    BB37 -->|"UNCONDITIONAL JUMP"| BB40
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46578c | 0x4657d3 | 18 |
| 1 | 0x4657d4 | 0x4657db | 2 |
| 2 | 0x4657dc | 0x4657e3 | 2 |
| 3 | 0x4657e4 | 0x4657eb | 2 |
| 4 | 0x4657ec | 0x4657f3 | 2 |
| 5 | 0x4657f4 | 0x4657fb | 2 |
| 6 | 0x4657fc | 0x465803 | 2 |
| 7 | 0x465804 | 0x46580b | 2 |
| 8 | 0x46580c | 0x465813 | 2 |
| 9 | 0x465814 | 0x46581b | 2 |
| 10 | 0x46581c | 0x465823 | 2 |
| 11 | 0x465824 | 0x46582b | 2 |
| 12 | 0x46582c | 0x465833 | 2 |
| 13 | 0x465834 | 0x46583b | 2 |
| 14 | 0x46583c | 0x465843 | 2 |
| 15 | 0x465844 | 0x46584b | 2 |
| 16 | 0x46584c | 0x465853 | 2 |
| 17 | 0x465854 | 0x46585b | 2 |
| 18 | 0x46585c | 0x465863 | 2 |
| 19 | 0x465864 | 0x46586b | 2 |
| 20 | 0x46586c | 0x465873 | 2 |
| 21 | 0x465874 | 0x46587b | 2 |
| 22 | 0x46587c | 0x465883 | 2 |
| 23 | 0x465884 | 0x46588b | 2 |
| 24 | 0x46588c | 0x465893 | 2 |
| 25 | 0x465894 | 0x46589b | 2 |
| 26 | 0x46589c | 0x4658a3 | 2 |
| 27 | 0x4658a4 | 0x4658ab | 2 |
| 28 | 0x4658ac | 0x4658b3 | 2 |
| 29 | 0x4658b4 | 0x4658bb | 2 |
| 30 | 0x4658bc | 0x4658c3 | 2 |
| 31 | 0x4658c4 | 0x4658cb | 2 |
| 32 | 0x4658cc | 0x4658d3 | 2 |
| 33 | 0x4658d4 | 0x4658db | 2 |
| 34 | 0x4658dc | 0x4658e3 | 2 |
| 35 | 0x4658e4 | 0x4658eb | 2 |
| 36 | 0x4658ec | 0x4658f3 | 2 |
| 37 | 0x4658f4 | 0x4658fb | 2 |
| 38 | 0x4658fc | 0x465903 | 2 |
| 39 | 0x465904 | 0x465907 | 1 |
| 40 | 0x465908 | 0x46590b | 1 |
| 41 | 0x46590c | 0x46592f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 0 | 40 |
| 0 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BriefScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321420, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3243c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BriefScreen["BriefScreen"]
    BriefScreen_caller["BriefScreen"]
    BriefScreen_caller --> BriefScreen
    CharSelectScreen_callee["CharSelectScreen"]
    BriefScreen -->|"call"| CharSelectScreen_callee
    ComputeTotalHeight_callee["ComputeTotalHeight"]
    BriefScreen -->|"call"| ComputeTotalHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BriefScreen` | `BriefScreen` | `0x319280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` | `0x4657a8` | No | Yes | CharSelectScreen |
| `ComputeTotalHeight` | `BriefScreen` | `0x3243c0` | `0x465910` | No | Yes | ComputeTotalHeight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d9f0` | — | — | DATA | No | Yes |
| `0x31928c` | BriefScreen::BriefScreen | BriefScreen | COMPUTED_CALL | Yes | Yes |
| `0x86edc8` | — | — | INDIRECTION | No | Yes |
| `0x8a8ba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | BriefScreen::BriefScreen | BriefScreen | WRITE | Yes | Yes |

## Class Context: `BriefScreen`

```mermaid
classDiagram
    class BriefScreen {
        CharSelectScreen super_CharSelectScreen
        float fBriefDisplay
        int numBriefs
        CVector2D lastCoords
        BriefScreen()
        ComputeTotalHeight()
        BriefScreen()
        ComputeTotalHeight()
        virtual ~BriefScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9263c8`
