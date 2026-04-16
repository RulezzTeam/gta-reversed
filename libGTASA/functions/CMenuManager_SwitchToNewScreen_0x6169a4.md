# Function: `SwitchToNewScreen`

> **Qualified Name:** `CMenuManager::SwitchToNewScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6169a4` |
| **Signature** | `void SwitchToNewScreen(CMenuManager * this, int8 newCurrentScreen)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x6169a4` .. `0x616b73` |

## Function Metadata

**Comment:**

Frontend.cpp:2228
DWARF DIE: aeb83c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SwitchToNewScreen(CMenuManager * this, int8 newCurrentScreen)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6169a4
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void SwitchToNewScreen(CMenuManager * this, int8 newCurrentScreen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayingGame @ 0x32ff20 | (global)
 * CALLEE: ResetHelperText @ 0x330e20 | CMenuManager
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: bool | bool
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef int8 char | typedef int8 char
 */

/* Frontend.cpp:2228
   DWARF DIE: aeb83c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SwitchToNewScreen(CMenuManager * this, int8 newCurrentScreen) */

void __thiscall CMenuManager::SwitchToNewScreen(CMenuManager *this,int8 newCurrentScreen)

{
  bool bVar1;
  Int8 IVar2;
  Int32 IVar3;
  
  if ((newCurrentScreen == '\x10') || (newCurrentScreen == '\x05')) {
    bVar1 = IsPlayingGame();
    if (!bVar1) {
      return;
    }
    if ((newCurrentScreen == '\x10') && (this->CurrentScreen == '*')) {
      SaveGameFromMenu = true;
    }
  }
  this->PreviousScreen = this->CurrentScreen;
  this->DisplayWarningScreenForUnboundControls = '\0';
  ResetHelperText(this);
  IVar2 = this->CurrentScreen;
  if (IVar2 == '\x04') {
    this->m_PrefsAntiAliasingDisp = this->m_PrefsAntiAliasing;
    this->m_PrefsResolutionDisp = this->m_PrefsResolution;
  }
  if ((newCurrentScreen != -2) && (newCurrentScreen != '\0')) {
    this->CurrentOption = 0;
    this->CurrentScreen = newCurrentScreen;
    IVar2 = newCurrentScreen;
  }
  if (newCurrentScreen == -2) {
    if (this->m_MainMenu == '\0') {
LAB_00616ab8:
      IVar3 = (Int32)(char)(&DAT_00986b61)[(long)IVar2 * 0xe2];
    }
    else if (IVar2 == '#') {
      IVar3 = 2;
    }
    else if (IVar2 == '!') {
      IVar3 = 1;
    }
    else {
      if (IVar2 != '\x01') goto LAB_00616ab8;
      IVar3 = 0;
    }
    this->CurrentOption = IVar3;
    IVar2 = (&DAT_00986b60)[(long)IVar2 * 0xe2];
  }
  else {
    if (newCurrentScreen != '\0') goto LAB_00616b00;
    IVar2 = (&DAT_00986b6c)[(long)IVar2 * 0xe2 + (long)this->CurrentOption * 0x12];
    this->CurrentOption = 0;
  }
  this->CurrentScreen = IVar2;
LAB_00616b00:
  if (IVar2 == '\x10') {
    this->CurrentOption = 9;
  }
  if (this->m_MainMenu != '\0') {
    if (IVar2 == '\v') {
      this->CurrentScreen = '\r';
    }
    else if (IVar2 == '\b') {
      CGame::bMissionPackGame = this->CurrentSelectedMissionPack;
    }
    else if (IVar2 == '\x06') {
      CGame::bMissionPackGame = '\0';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6169b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 1 | `0x6169c0` | **CBRANCH** | `` | `(ram, 0x6169cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6169c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 3 | `0x6169c8` | **CBRANCH** | `` | `(ram, 0x6169fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6169cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ff20, 8)` | Direct function call |
| 5 | `0x6169cc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6169cc` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6169d0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 8 | `0x6169d0` | **CBRANCH** | `` | `(ram, 0x616b68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6169d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 10 | `0x6169dc` | **CBRANCH** | `` | `(ram, 0x6169fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6169e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x6169e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6169e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2a, 1)` | Integer equality comparison (==) |
| 14 | `0x6169e8` | **CBRANCH** | `` | `(ram, 0x6169fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6169f8` | **COPY** | `(ram, 0xd1de3e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x6169fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x6169fc` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6169fc` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6169fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x616a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 21 | `0x616a08` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x616a08` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x616a08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19a, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x616a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x616a0c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x616a0c` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x616a0c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b25, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x616a10` | **CALL** | `` | `(ram, 0x330e20, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x616a10` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x616a10` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x616a14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x616a14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x616a18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 34 | `0x616a1c` | **CBRANCH** | `` | `(ram, 0x616a30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x616a20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x616a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x616a24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x616a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x616a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x616a28` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x616a28` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x616a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x616a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x616a2c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x616a2c` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x616a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x616a30` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x616a30` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x616a34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xfe, 1)` | Integer inequality comparison (!=) |
| 50 | `0x616a38` | **CBRANCH** | `` | `(ram, 0x616a4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x616a38` | **COPY** | `(unique, 0x1000010d, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 52 | `0x616a3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x616a3c` | **CBRANCH** | `` | `(ram, 0x616a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x616a3c` | **COPY** | `(unique, 0x1000010e, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 55 | `0x616a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x616a44` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x616a44` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x616a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x616a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 60 | `0x616a48` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x616a48` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x616a48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x616a48` | **COPY** | `(unique, 0x1000010f, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 64 | `0x616a4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xfe, 1)` | Integer equality comparison (==) |
| 65 | `0x616a4c` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x616a4c` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x616a4c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000010d, 1), (unique, 0x1000010e, 1), (unique, 0x1000010f...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x616a50` | **CBRANCH** | `` | `(ram, 0x616a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x616a54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x616a54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x616a58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x616a58` | **CBRANCH** | `` | `(ram, 0x616ab8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x616a60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| 74 | `0x616a64` | **CBRANCH** | `` | `(ram, 0x616ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x616a6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x21, 1)` | Integer equality comparison (==) |
| 76 | `0x616a70` | **CBRANCH** | `` | `(ram, 0x616adc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x616a74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 78 | `0x616a78` | **CBRANCH** | `` | `(ram, 0x616ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x616a7c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x616a80` | **BRANCH** | `` | `(ram, 0x616ae0, 1)` | Unconditional jump to target address |
| 81 | `0x616a88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x616a88` | **CBRANCH** | `` | `(ram, 0x616b00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x616a90` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x616a90` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x616a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x616a98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 87 | `0x616aa4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 88 | `0x616aa8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer multiplication |
| 89 | `0x616aa8` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 90 | `0x616aac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000064, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x616aac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x616aac` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0x986b6c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x616ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x616ab0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x616ab0` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x616ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x616ab4` | **BRANCH** | `` | `(ram, 0x616afc, 1)` | Unconditional jump to target address |
| 98 | `0x616ac0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 99 | `0x616ac8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe2, 8)` | Integer multiplication |
| 100 | `0x616acc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005c, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x616acc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x616acc` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000110, 1)` | Sign-extend integer to a larger bit-width |
| 103 | `0x616acc` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x986b61, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x616acc` | **CAST** | `(unique, 0x10000110, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 105 | `0x616ad0` | **BRANCH** | `` | `(ram, 0x616ae0, 1)` | Unconditional jump to target address |
| 106 | `0x616ad4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 107 | `0x616ad8` | **BRANCH** | `` | `(ram, 0x616ae0, 1)` | Unconditional jump to target address |
| 108 | `0x616adc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 109 | `0x616ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 110 | `0x616ae0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x616ae0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x616ae0` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x616ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x616aec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 115 | `0x616af4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 116 | `0x616af8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000054, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x616af8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x616af8` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x986b60, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x616afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 120 | `0x616afc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x616afc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x616afc` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x616afc` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x616afc` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x616afc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x616b00` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x616b00` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x616b00` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x616b04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 130 | `0x616b08` | **CBRANCH** | `` | `(ram, 0x616b14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x616b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x9, 4)` | Store value to memory address |
| 132 | `0x616b10` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x616b10` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x616b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x616b14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x616b14` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x616b14` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x616b14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x616b18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 140 | `0x616b18` | **CBRANCH** | `` | `(ram, 0x616b68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x616b20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| 142 | `0x616b24` | **CBRANCH** | `` | `(ram, 0x616b4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x616b2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 144 | `0x616b30` | **CBRANCH** | `` | `(ram, 0x616b58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x616b34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 146 | `0x616b38` | **CBRANCH** | `` | `(ram, 0x616b68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x616b44` | **COPY** | `(ram, 0xcc2410, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 148 | `0x616b48` | **BRANCH** | `` | `(ram, 0x616b68, 1)` | Unconditional jump to target address |
| 149 | `0x616b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd, 1)` | Store value to memory address |
| 150 | `0x616b50` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x616b50` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x616b50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x616b54` | **BRANCH** | `` | `(ram, 0x616b68, 1)` | Unconditional jump to target address |
| 154 | `0x616b5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x616b5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19b, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x616b68` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x616b68` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x616b70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 159 | `0x616b70` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 160 | `0x616b70` | **COPY** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1)` | Direct copy/assignment of a value |
| 161 | `0x616b70` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 162 | `0x616b70` | **COPY** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1)` | Direct copy/assignment of a value |
| 163 | `0x616b70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 105 | 846 | 741 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 50 | 3 |
| IVar2 | (unique, 0x4a100, 1) | ? | — | 227 | 816 | 589 |
| IVar2 | (unique, 0x4a100, 1) | ? | — | 223 | 726 | 503 |
| IVar2 | (unique, 0x4a100, 1) | ? | — | 360 | 726 | 366 |
| IVar2 | (unique, 0x4a100, 1) | ? | — | 107 | 849 | 742 |
| IVar2 | (unique, 0x1000010d, 1) | ? | — | 815 | 848 | 33 |
| IVar2 | (unique, 0x1000010e, 1) | ? | — | 815 | 849 | 34 |
| IVar2 | (unique, 0x1000010f, 1) | ? | — | 815 | 850 | 35 |
| IVar2 | (register, 0x4040, 1) | ? | — | 235 | 816 | 581 |
| IVar2 | (register, 0x4040, 1) | ? | — | 177 | 816 | 639 |
| IVar3 | (register, 0x4048, 4) | ? | — | 213 | 722 | 509 |
| IVar3 | (register, 0x4048, 4) | ? | — | 721 | 722 | 1 |
| IVar3 | (register, 0x4048, 4) | ? | — | 336 | 722 | 386 |
| IVar3 | (register, 0x4048, 4) | ? | — | 722 | 724 | 2 |
| IVar3 | (register, 0x4048, 4) | ? | — | 722 | 723 | 1 |
| newCurrentScreen | (register, 0x4008, 1) | ? | — | 27 | 850 | 823 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |
| newCurrentScreen | typedef int8 char | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar2 | (unique, 0x4a100, 1) | 0x616afc | STORE@0x616afc, MULTIEQUAL@0x616b00 |
| IVar2 | (register, 0x4040, 1) | 0x616b00 | INT_EQUAL@0x616b04, INT_EQUAL@0x616b20, INT_EQUAL@0x616b2c, INT_EQUAL@0x616b34 |
| IVar2 | (register, 0x4040, 1) | 0x616a4c | INT_SEXT@0x616a98, INT_EQUAL@0x616a60, INT_EQUAL@0x616a6c, INT_NOTEQUAL@0x616a74, INT_S... |
| IVar3 | (register, 0x4048, 4) | 0x616ae0 | STORE@0x616ae0 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 72

## Decompiler AST

Nodes: 364 | Edges: 363

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6169a4 | — |
| block_1 | BlockNode | B1 | 0x6169c4 | — |
| block_2 | BlockNode | B2 | 0x6169cc | — |
| block_3 | BlockNode | B3 | 0x616b68 | — |
| block_4 | BlockNode | B4 | 0x6169d4 | — |
| block_5 | BlockNode | B5 | 0x6169e0 | — |
| block_6 | BlockNode | B6 | 0x6169ec | — |
| block_7 | BlockNode | B7 | 0x6169fc | — |
| block_8 | BlockNode | B8 | 0x616a20 | — |
| block_9 | BlockNode | B9 | 0x616a30 | — |
| block_10 | BlockNode | B10 | 0x616a3c | — |
| block_11 | BlockNode | B11 | 0x616a40 | — |
| block_12 | BlockNode | B12 | 0x616a4c | — |
| block_13 | BlockNode | B13 | 0x616a84 | — |
| block_14 | BlockNode | B14 | 0x616a8c | — |
| block_15 | BlockNode | B15 | 0x616a54 | — |
| block_16 | BlockNode | B16 | 0x616a5c | — |
| block_17 | BlockNode | B17 | 0x616ad4 | — |
| block_18 | BlockNode | B18 | 0x616a68 | — |
| block_19 | BlockNode | B19 | 0x616adc | — |
| block_20 | BlockNode | B20 | 0x616a74 | — |
| block_21 | BlockNode | B21 | 0x616ab8 | — |
| block_22 | BlockNode | B22 | 0x616a7c | — |
| block_23 | BlockNode | B23 | 0x616ae0 | — |
| block_24 | BlockNode | B24 | 0x616afc | — |
| block_25 | BlockNode | B25 | 0x616b00 | — |
| block_26 | BlockNode | B26 | 0x616b0c | — |
| block_27 | BlockNode | B27 | 0x616b14 | — |
| block_28 | BlockNode | B28 | 0x616b1c | — |
| block_29 | BlockNode | B29 | 0x616b4c | — |
| block_30 | BlockNode | B30 | 0x616b28 | — |
| block_31 | BlockNode | B31 | 0x616b58 | — |
| block_32 | BlockNode | B32 | 0x616b34 | — |
| block_33 | BlockNode | B33 | 0x616b3c | — |
| block_34 | BlockNode | B34 | 0x616b68 | — |
| stmt_0 | StmtNode | assignment | 0x6169b8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x10, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6169c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x6169cc, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6169c4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x5, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6169c8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6169fc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6169cc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x32ff20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6169cc | 5 |
| expr_11 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6169cc | 6 |
| expr_13 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6169d0 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6169d0 | 8 |
| expr_17 | ExprNode | None (ram, 0x616b68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6169d8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x10, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6169dc | 10 |
| expr_21 | ExprNode | None (ram, 0x6169fc, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6169e0 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6169e0 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6169e4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2a, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x6169e8 | 14 |
| expr_29 | ExprNode | None (ram, 0x6169fc, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6169f8 | 15 |
| expr_31 | ExprNode | (ram, 0xd1de3e, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6169fc | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6169fc | 17 |
| expr_35 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)... | — | — |
| stmt_36 | StmtNode | assignment | 0x6169fc | 18 |
| expr_37 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)... | — | — |
| stmt_38 | StmtNode | assignment | 0x6169fc | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_40 | StmtNode | store | 0x616a08 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x616a08 | 21 |
| expr_43 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x60, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x616a08 | 22 |
| expr_45 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x60, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x616a08 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19a, 8) | — | — |
| stmt_48 | StmtNode | store | 0x616a0c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x616a0c | 25 |
| expr_51 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x67, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x616a0c | 26 |
| expr_53 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x67, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x616a0c | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x1b25, 8) | — | — |
| stmt_56 | StmtNode | call | 0x616a10 | 28 |
| expr_57 | ExprNode | None (ram, 0x330e20, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x616a10 | 29 |
| expr_59 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x69, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x616a10 | 30 |
| expr_61 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x69, 4) | — | — |
| stmt_62 | StmtNode | load | 0x616a14 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x616a14 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x616a18 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x616a1c | 34 |
| expr_69 | ExprNode | None (ram, 0x616a30, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x616a20 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x616a20 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_74 | StmtNode | load | 0x616a24 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x616a24 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x616a28 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x616a28 | 40 |
| expr_81 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x80, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x616a28 | 41 |
| expr_83 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x80, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x616a28 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_86 | StmtNode | store | 0x616a2c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x616a2c | 44 |
| expr_89 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x82, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x616a2c | 45 |
| expr_91 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x82, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x616a2c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x616a30 | 47 |
| expr_95 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x616a30 | 48 |
| expr_97 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x616a34 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xfe, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x616a38 | 50 |
| expr_101 | ExprNode | None (ram, 0x616a4c, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x616a38 | 51 |
| expr_103 | ExprNode | (unique, 0x1000010d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x616a3c | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x616a3c | 53 |
| expr_107 | ExprNode | None (ram, 0x616a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x616a3c | 54 |
| expr_109 | ExprNode | (unique, 0x1000010e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | store | 0x616a44 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x616a44 | 56 |
| expr_113 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x95, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x616a44 | 57 |
| expr_115 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x95, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x616a44 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_118 | StmtNode | store | 0x616a48 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x616a48 | 60 |
| expr_121 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x98, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x616a48 | 61 |
| expr_123 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x98, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x616a48 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x616a48 | 63 |
| expr_127 | ExprNode | (unique, 0x1000010f, 1) (register, 0x4008, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x616a4c | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xfe, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x616a4c | 65 |
| expr_131 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x616a4c | 66 |
| expr_133 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x616a4c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 1) (unique, 0x1000010d, 1), (unique, 0x1000010e, 1), (uniq... | — | — |
| stmt_136 | StmtNode | branch | 0x616a50 | 68 |
| expr_137 | ExprNode | None (ram, 0x616a84, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x616a54 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x616a54 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x616a58 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x616a58 | 72 |
| expr_145 | ExprNode | None (ram, 0x616ab8, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x616a60 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4040, 1), (const, 0x23, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x616a64 | 74 |
| expr_149 | ExprNode | None (ram, 0x616ad4, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x616a6c | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4040, 1), (const, 0x21, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x616a70 | 76 |
| expr_153 | ExprNode | None (ram, 0x616adc, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x616a74 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x616a78 | 78 |
| expr_157 | ExprNode | None (ram, 0x616ab8, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x616a7c | 79 |
| expr_159 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x616a80 | 80 |
| expr_161 | ExprNode | None (ram, 0x616ae0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x616a88 | 81 |
| expr_163 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x616a88 | 82 |
| expr_165 | ExprNode | None (ram, 0x616b00, 1), (unique, 0x31300, 1) | — | — |
| stmt_166 | StmtNode | load | 0x616a90 | 83 |
| expr_167 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x616a90 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x616a90 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x616a98 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x616aa4 | 87 |
| expr_175 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x616aa8 | 88 |
| expr_177 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x12, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x616aa8 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (unique, 0x51700, 8), (unique, 0x51700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x616aac | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000064, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_182 | StmtNode | load | 0x616aac | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x616aac | 92 |
| expr_185 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0x986b6c, 8) | — | — |
| stmt_186 | StmtNode | store | 0x616ab0 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x616ab0 | 94 |
| expr_189 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x16c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x616ab0 | 95 |
| expr_191 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x16c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x616ab0 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x616ab4 | 97 |
| expr_195 | ExprNode | None (ram, 0x616afc, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x616ac0 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x616ac8 | 99 |
| expr_199 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0xe2, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x616acc | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005c, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_202 | StmtNode | load | 0x616acc | 101 |
| expr_203 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x616acc | 102 |
| expr_205 | ExprNode | (register, 0x4048, 4) (unique, 0x10000110, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x616acc | 103 |
| expr_207 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x986b61, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x616acc | 104 |
| expr_209 | ExprNode | (unique, 0x10000110, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x616ad0 | 105 |
| expr_211 | ExprNode | None (ram, 0x616ae0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x616ad4 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x616ad8 | 107 |
| expr_215 | ExprNode | None (ram, 0x616ae0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x616adc | 108 |
| expr_217 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | store | 0x616ae0 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x616ae0 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_222 | StmtNode | assignment | 0x616ae0 | 111 |
| expr_223 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xd5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x616ae0 | 112 |
| expr_225 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0xd5, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x616ae0 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x616aec | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x616af4 | 115 |
| expr_231 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x616af8 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000054, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_234 | StmtNode | load | 0x616af8 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x616af8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x986b60, 8) | — | — |
| stmt_238 | StmtNode | store | 0x616afc | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x616afc | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x616afc | 121 |
| expr_243 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xe3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x616afc | 122 |
| expr_245 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x616afc | 123 |
| expr_247 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0xe3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x616afc | 124 |
| expr_249 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x616afc | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x616b00 | 126 |
| expr_253 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x616b00 | 127 |
| expr_255 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x616b00 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (register, 0x4040, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x616b04 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x4040, 1), (const, 0x10, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x616b08 | 130 |
| expr_261 | ExprNode | None (ram, 0x616b14, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | store | 0x616b10 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x616b10 | 132 |
| expr_265 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xf4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x616b10 | 133 |
| expr_267 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0xf4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x616b10 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_270 | StmtNode | load | 0x616b14 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x616b14 | 136 |
| expr_273 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x616b14 | 137 |
| expr_275 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x616b14 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x616b18 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x616b18 | 140 |
| expr_281 | ExprNode | None (ram, 0x616b68, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x616b20 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x4040, 1), (const, 0xb, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x616b24 | 142 |
| expr_285 | ExprNode | None (ram, 0x616b4c, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x616b2c | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4040, 1), (const, 0x8, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x616b30 | 144 |
| expr_289 | ExprNode | None (ram, 0x616b58, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x616b34 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x4040, 1), (const, 0x6, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x616b38 | 146 |
| expr_293 | ExprNode | None (ram, 0x616b68, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x616b44 | 147 |
| expr_295 | ExprNode | (ram, 0xcc2410, 1) (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x616b48 | 148 |
| expr_297 | ExprNode | None (ram, 0x616b68, 1) | — | — |
| stmt_298 | StmtNode | store | 0x616b50 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x616b50 | 150 |
| expr_301 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x144, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x616b50 | 151 |
| expr_303 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x144, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x616b50 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x616b54 | 153 |
| expr_307 | ExprNode | None (ram, 0x616b68, 1) | — | — |
| stmt_308 | StmtNode | load | 0x616b5c | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x616b5c | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19b, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x616b68 | 156 |
| expr_313 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)... | — | — |
| stmt_314 | StmtNode | assignment | 0x616b68 | 157 |
| expr_315 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)... | — | — |
| stmt_316 | StmtNode | return | 0x616b70 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x616b70 | 159 |
| expr_319 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x616b70 | 160 |
| expr_321 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x616b70 | 161 |
| expr_323 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x616b70 | 162 |
| expr_325 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1) | — | — |
| stmt_326 | StmtNode | return | 0x616b70 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6169b8 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x10, 1) | inferred |
| 1 | 0x6169c0 | if ((register, 0x108, 1)) goto (ram, 0x6169cc, 1) |  | (ram, 0x6169cc, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6169c4 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x5, 1) | inferred |
| 3 | 0x6169c8 | if ((register, 0x108, 1)) goto (ram, 0x6169fc, 1) |  | (ram, 0x6169fc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6169cc | (register, 0x4000, 1) = (ram, 0x32ff20, 8)() | (register, 0x4000, 1) | (ram, 0x32ff20, 8) | inferred |
| 5 | 0x6169cc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x2f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x2f, 4) | inferred |
| 6 | 0x6169cc | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x2f, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x2f, 4) | inferred |
| 7 | 0x6169d0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x6169d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x616b68, 1) |  | (ram, 0x616b68, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x6169d8 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x10, 1) | inferred |
| 10 | 0x6169dc | if ((register, 0x108, 1)) goto (ram, 0x6169fc, 1) |  | (ram, 0x6169fc, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6169e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x6169e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 13 | 0x6169e4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2a, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2a, 1) | inferred |
| 14 | 0x6169e8 | if ((register, 0x108, 1)) goto (ram, 0x6169fc, 1) |  | (ram, 0x6169fc, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6169f8 | (ram, 0xd1de3e, 1) = copy((const, 0x1, 1)) | (ram, 0xd1de3e, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x6169fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x6169fc | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0... | inferred |
| 18 | 0x6169fc | (ram, 0xd1de3e, 1) = phi((ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0... | inferred |
| 19 | 0x6169fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 20 | 0x616a08 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 21 | 0x616a08 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x60, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x60, 4) | inferred |
| 22 | 0x616a08 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x60, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x60, 4) | inferred |
| 23 | 0x616a08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19a, 8) | inferred |
| 24 | 0x616a0c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 25 | 0x616a0c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x67, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x67, 4) | inferred |
| 26 | 0x616a0c | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x67, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x67, 4) | inferred |
| 27 | 0x616a0c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b25, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x1b25, 8) | inferred |
| 28 | 0x616a10 | (ram, 0x330e20, 8)((register, 0x4000, 8)) |  | (ram, 0x330e20, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x616a10 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x69, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x69, 4) | inferred |
| 30 | 0x616a10 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x69, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x69, 4) | inferred |
| 31 | 0x616a14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x616a14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 33 | 0x616a18 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 34 | 0x616a1c | if ((register, 0x108, 1)) goto (ram, 0x616a30, 1) |  | (ram, 0x616a30, 1), (register, 0x108, 1) | inferred |
| 35 | 0x616a20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x616a20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 37 | 0x616a24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x616a24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 39 | 0x616a28 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x616a28 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x80, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x80, 4) | inferred |
| 41 | 0x616a28 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x80, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x80, 4) | inferred |
| 42 | 0x616a28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 43 | 0x616a2c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x616a2c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x82, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x82, 4) | inferred |
| 45 | 0x616a2c | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x82, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x82, 4) | inferred |
| 46 | 0x616a2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 47 | 0x616a30 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 48 | 0x616a30 | (ram, 0xd1de3e, 1) = phi((ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | inferred |
| 49 | 0x616a34 | (register, 0x108, 1) = int_notequal((register, 0x4008, 1), (const, 0xfe, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xfe, 1) | inferred |
| 50 | 0x616a38 | if ((register, 0x108, 1)) goto (ram, 0x616a4c, 1) |  | (ram, 0x616a4c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x616a38 | (unique, 0x1000010d, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x1000010d, 1) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x616a3c | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 53 | 0x616a3c | if ((unique, 0x31500, 1)) goto (ram, 0x616a4c, 1) |  | (ram, 0x616a4c, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x616a3c | (unique, 0x1000010e, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x1000010e, 1) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x616a44 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 56 | 0x616a44 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x95, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x95, 4) | inferred |
| 57 | 0x616a44 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x95, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x95, 4) | inferred |
| 58 | 0x616a44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 59 | 0x616a48 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 60 | 0x616a48 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x98, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x98, 4) | inferred |
| 61 | 0x616a48 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x98, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x98, 4) | inferred |
| 62 | 0x616a48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 63 | 0x616a48 | (unique, 0x1000010f, 1) = copy((register, 0x4008, 1)) | (unique, 0x1000010f, 1) | (register, 0x4008, 1) | inferred |
| 64 | 0x616a4c | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xfe, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xfe, 1) | inferred |
| 65 | 0x616a4c | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 66 | 0x616a4c | (ram, 0xd1de3e, 1) = phi((ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | inferred |
| 67 | 0x616a4c | (register, 0x4040, 1) = phi((unique, 0x1000010d, 1), (unique, 0x1000010e, 1), (unique, 0x1000010f, 1)) | (register, 0x4040, 1) | (unique, 0x1000010d, 1), (unique, 0x1000010e, 1), (unique, 0x100001... | inferred |
| 68 | 0x616a50 | if ((register, 0x108, 1)) goto (ram, 0x616a84, 1) |  | (ram, 0x616a84, 1), (register, 0x108, 1) | inferred |
| 69 | 0x616a54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x616a54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 71 | 0x616a58 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 72 | 0x616a58 | if ((unique, 0x31500, 1)) goto (ram, 0x616ab8, 1) |  | (ram, 0x616ab8, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x616a60 | (register, 0x108, 1) = int_equal((register, 0x4040, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0x23, 1) | inferred |
| 74 | 0x616a64 | if ((register, 0x108, 1)) goto (ram, 0x616ad4, 1) |  | (ram, 0x616ad4, 1), (register, 0x108, 1) | inferred |
| 75 | 0x616a6c | (register, 0x108, 1) = int_equal((register, 0x4040, 1), (const, 0x21, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0x21, 1) | inferred |
| 76 | 0x616a70 | if ((register, 0x108, 1)) goto (ram, 0x616adc, 1) |  | (ram, 0x616adc, 1), (register, 0x108, 1) | inferred |
| 77 | 0x616a74 | (register, 0x108, 1) = int_notequal((register, 0x4040, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0x1, 1) | inferred |
| 78 | 0x616a78 | if ((register, 0x108, 1)) goto (ram, 0x616ab8, 1) |  | (ram, 0x616ab8, 1), (register, 0x108, 1) | inferred |
| 79 | 0x616a7c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x616a80 | branch((ram, 0x616ae0, 1)) |  | (ram, 0x616ae0, 1) | inferred |
| 81 | 0x616a88 | (unique, 0x31300, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 82 | 0x616a88 | if ((unique, 0x31300, 1)) goto (ram, 0x616b00, 1) |  | (ram, 0x616b00, 1), (unique, 0x31300, 1) | inferred |
| 83 | 0x616a90 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x616a90 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 85 | 0x616a90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 86 | 0x616a98 | (register, 0x4040, 8) = int_sext((register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4040, 1) | inferred |
| 87 | 0x616aa4 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 88 | 0x616aa8 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x12, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x12, 8) | inferred |
| 89 | 0x616aa8 | (register, 0x4040, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 90 | 0x616aac | (unique, 0xbc00, 8) = ptradd((unique, 0x10000064, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000064, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 91 | 0x616aac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x616aac | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0x986b6c, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0x986b6c, 8) | inferred |
| 93 | 0x616ab0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 94 | 0x616ab0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x16c, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x16c, 4) | inferred |
| 95 | 0x616ab0 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x16c, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x16c, 4) | inferred |
| 96 | 0x616ab0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 97 | 0x616ab4 | branch((ram, 0x616afc, 1)) |  | (ram, 0x616afc, 1) | inferred |
| 98 | 0x616ac0 | (register, 0x4048, 8) = int_sext((register, 0x4040, 1)) | (register, 0x4048, 8) | (register, 0x4040, 1) | inferred |
| 99 | 0x616ac8 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0xe2, 8) | inferred |
| 100 | 0x616acc | (unique, 0xbc00, 8) = ptradd((unique, 0x1000005c, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005c, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 101 | 0x616acc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x616acc | (register, 0x4048, 4) = int_sext((unique, 0x10000110, 1)) | (register, 0x4048, 4) | (unique, 0x10000110, 1) | inferred |
| 103 | 0x616acc | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x986b61, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x986b61, 8) | inferred |
| 104 | 0x616acc | (unique, 0x10000110, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000110, 1) | (unique, 0x4ab00, 1) | inferred |
| 105 | 0x616ad0 | branch((ram, 0x616ae0, 1)) |  | (ram, 0x616ae0, 1) | inferred |
| 106 | 0x616ad4 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 107 | 0x616ad8 | branch((ram, 0x616ae0, 1)) |  | (ram, 0x616ae0, 1) | inferred |
| 108 | 0x616adc | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 109 | 0x616ae0 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 110 | 0x616ae0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 111 | 0x616ae0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xd5, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xd5, 4) | inferred |
| 112 | 0x616ae0 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0xd5, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0xd5, 4) | inferred |
| 113 | 0x616ae0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 114 | 0x616aec | (register, 0x4040, 8) = int_sext((register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4040, 1) | inferred |
| 115 | 0x616af4 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 116 | 0x616af8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000054, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000054, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 117 | 0x616af8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x616af8 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x986b60, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x986b60, 8) | inferred |
| 119 | 0x616afc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 120 | 0x616afc | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 121 | 0x616afc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xe3, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xe3, 4) | inferred |
| 122 | 0x616afc | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 123 | 0x616afc | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0xe3, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0xe3, 4) | inferred |
| 124 | 0x616afc | (ram, 0xd1de3e, 1) = phi((ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | inferred |
| 125 | 0x616afc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 126 | 0x616b00 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 127 | 0x616b00 | (ram, 0xd1de3e, 1) = phi((ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | inferred |
| 128 | 0x616b00 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (register, 0x4040, 1) | inferred |
| 129 | 0x616b04 | (register, 0x108, 1) = int_equal((register, 0x4040, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0x10, 1) | inferred |
| 130 | 0x616b08 | if ((register, 0x108, 1)) goto (ram, 0x616b14, 1) |  | (ram, 0x616b14, 1), (register, 0x108, 1) | inferred |
| 131 | 0x616b10 | *((unique, 0xc000, 8)) = (const, 0x9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x9, 4) | exact |
| 132 | 0x616b10 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xf4, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xf4, 4) | inferred |
| 133 | 0x616b10 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0xf4, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0xf4, 4) | inferred |
| 134 | 0x616b10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 135 | 0x616b14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x616b14 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 137 | 0x616b14 | (ram, 0xd1de3e, 1) = phi((ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | inferred |
| 138 | 0x616b14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 139 | 0x616b18 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 140 | 0x616b18 | if ((unique, 0x31500, 1)) goto (ram, 0x616b68, 1) |  | (ram, 0x616b68, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x616b20 | (register, 0x108, 1) = int_equal((register, 0x4040, 1), (const, 0xb, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0xb, 1) | inferred |
| 142 | 0x616b24 | if ((register, 0x108, 1)) goto (ram, 0x616b4c, 1) |  | (ram, 0x616b4c, 1), (register, 0x108, 1) | inferred |
| 143 | 0x616b2c | (register, 0x108, 1) = int_equal((register, 0x4040, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0x8, 1) | inferred |
| 144 | 0x616b30 | if ((register, 0x108, 1)) goto (ram, 0x616b58, 1) |  | (ram, 0x616b58, 1), (register, 0x108, 1) | inferred |
| 145 | 0x616b34 | (register, 0x108, 1) = int_equal((register, 0x4040, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0x6, 1) | inferred |
| 146 | 0x616b38 | if ((register, 0x108, 1)) goto (ram, 0x616b68, 1) |  | (ram, 0x616b68, 1), (register, 0x108, 1) | inferred |
| 147 | 0x616b44 | (ram, 0xcc2410, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2410, 1) | (const, 0x0, 1) | inferred |
| 148 | 0x616b48 | branch((ram, 0x616b68, 1)) |  | (ram, 0x616b68, 1) | inferred |
| 149 | 0x616b50 | *((unique, 0xbc00, 8)) = (const, 0xd, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd, 1) | exact |
| 150 | 0x616b50 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x144, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x144, 4) | inferred |
| 151 | 0x616b50 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x144, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x144, 4) | inferred |
| 152 | 0x616b50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 153 | 0x616b54 | branch((ram, 0x616b68, 1)) |  | (ram, 0x616b68, 1) | inferred |
| 154 | 0x616b5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x616b5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19b, 8) | inferred |
| 156 | 0x616b68 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (unique, 0x4a100, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (unique... | inferred |
| 157 | 0x616b68 | (ram, 0xd1de3e, 1) = phi((ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1), (ram, 0... | inferred |
| 158 | 0x616b70 | return  |  | (const, 0x0, 8) | inferred |
| 159 | 0x616b70 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 160 | 0x616b70 | (ram, 0xd1de3e, 1) = copy((ram, 0xd1de3e, 1)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1) | inferred |
| 161 | 0x616b70 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 162 | 0x616b70 | (ram, 0xd1de3e, 1) = copy((ram, 0xd1de3e, 1)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1) | inferred |
| 163 | 0x616b70 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x6169a4\n0x6169c0"]
    BB1["Block 1\n0x6169c4\n0x6169c8"]
    BB2["Block 2\n0x6169cc\n0x6169d0"]
    BB3["Block 3\n0x616b68\n0x616b70"]
    BB4["Block 4\n0x6169d4\n0x6169dc"]
    BB5["Block 5\n0x6169e0\n0x6169e8"]
    BB6["Block 6\n0x6169ec\n0x6169f8"]
    BB7["Block 7\n0x6169fc\n0x616a1c"]
    BB8["Block 8\n0x616a20\n0x616a2c"]
    BB9["Block 9\n0x616a30\n0x616a38"]
    BB10["Block 10\n0x616a3c\n0x616a3c"]
    BB11["Block 11\n0x616a40\n0x616a48"]
    BB12["Block 12\n0x616a4c\n0x616a50"]
    BB13["Block 13\n0x616a84\n0x616a88"]
    BB14["Block 14\n0x616a8c\n0x616ab4"]
    BB15["Block 15\n0x616a54\n0x616a58"]
    BB16["Block 16\n0x616a5c\n0x616a64"]
    BB17["Block 17\n0x616ad4\n0x616ad8"]
    BB18["Block 18\n0x616a68\n0x616a70"]
    BB19["Block 19\n0x616adc\n0x616adc"]
    BB20["Block 20\n0x616a74\n0x616a78"]
    BB21["Block 21\n0x616ab8\n0x616ad0"]
    BB22["Block 22\n0x616a7c\n0x616a80"]
    BB23["Block 23\n0x616ae0\n0x616af8"]
    BB24["Block 24\n0x616afc\n0x616afc"]
    BB25["Block 25\n0x616b00\n0x616b08"]
    BB26["Block 26\n0x616b0c\n0x616b10"]
    BB27["Block 27\n0x616b14\n0x616b18"]
    BB28["Block 28\n0x616b1c\n0x616b24"]
    BB29["Block 29\n0x616b4c\n0x616b54"]
    BB30["Block 30\n0x616b28\n0x616b30"]
    BB31["Block 31\n0x616b58\n0x616b64"]
    BB32["Block 32\n0x616b34\n0x616b38"]
    BB33["Block 33\n0x616b3c\n0x616b48"]
    BB34["Block 34\n0x616b68\n0x616b70"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB34
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB25
    BB14 -->|"fallthrough"| BB24
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6169a4 | 0x6169c0 | 0 | 2 |
| 1 | 0x6169c4 | 0x6169c8 | 1 | 2 |
| 2 | 0x6169cc | 0x6169d0 | 2 | 2 |
| 3 | 0x616b68 | 0x616b70 | 1 | 0 |
| 4 | 0x6169d4 | 0x6169dc | 1 | 2 |
| 5 | 0x6169e0 | 0x6169e8 | 1 | 2 |
| 6 | 0x6169ec | 0x6169f8 | 1 | 1 |
| 7 | 0x6169fc | 0x616a1c | 4 | 2 |
| 8 | 0x616a20 | 0x616a2c | 1 | 1 |
| 9 | 0x616a30 | 0x616a38 | 2 | 2 |
| 10 | 0x616a3c | 0x616a3c | 1 | 2 |
| 11 | 0x616a40 | 0x616a48 | 1 | 1 |
| 12 | 0x616a4c | 0x616a50 | 3 | 2 |
| 13 | 0x616a84 | 0x616a88 | 1 | 2 |
| 14 | 0x616a8c | 0x616ab4 | 1 | 1 |
| 15 | 0x616a54 | 0x616a58 | 1 | 2 |
| 16 | 0x616a5c | 0x616a64 | 1 | 2 |
| 17 | 0x616ad4 | 0x616ad8 | 1 | 1 |
| 18 | 0x616a68 | 0x616a70 | 1 | 2 |
| 19 | 0x616adc | 0x616adc | 1 | 1 |
| 20 | 0x616a74 | 0x616a78 | 1 | 2 |
| 21 | 0x616ab8 | 0x616ad0 | 2 | 1 |
| 22 | 0x616a7c | 0x616a80 | 1 | 1 |
| 23 | 0x616ae0 | 0x616af8 | 4 | 1 |
| 24 | 0x616afc | 0x616afc | 2 | 1 |
| 25 | 0x616b00 | 0x616b08 | 2 | 2 |
| 26 | 0x616b0c | 0x616b10 | 1 | 1 |
| 27 | 0x616b14 | 0x616b18 | 2 | 2 |
| 28 | 0x616b1c | 0x616b24 | 1 | 2 |
| 29 | 0x616b4c | 0x616b54 | 1 | 1 |
| 30 | 0x616b28 | 0x616b30 | 1 | 2 |
| 31 | 0x616b58 | 0x616b64 | 1 | 1 |
| 32 | 0x616b34 | 0x616b38 | 1 | 2 |
| 33 | 0x616b3c | 0x616b48 | 1 | 1 |
| 34 | 0x616b68 | 0x616b70 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x6169a4\n0x6169c3"]
    BB1["Block 1\n0x6169c4\n0x6169cb"]
    BB2["Block 2\n0x6169cc\n0x6169d3"]
    BB3["Block 3\n0x6169d4\n0x6169df"]
    BB4["Block 4\n0x6169e0\n0x6169eb"]
    BB5["Block 5\n0x6169ec\n0x6169fb"]
    BB6["Block 6\n0x6169fc\n0x616a1f"]
    BB7["Block 7\n0x616a20\n0x616a2f"]
    BB8["Block 8\n0x616a30\n0x616a3b"]
    BB9["Block 9\n0x616a3c\n0x616a3f"]
    BB10["Block 10\n0x616a40\n0x616a4b"]
    BB11["Block 11\n0x616a4c\n0x616a53"]
    BB12["Block 12\n0x616a54\n0x616a5b"]
    BB13["Block 13\n0x616a5c\n0x616a67"]
    BB14["Block 14\n0x616a68\n0x616a73"]
    BB15["Block 15\n0x616a74\n0x616a7b"]
    BB16["Block 16\n0x616a7c\n0x616a83"]
    BB17["Block 17\n0x616a84\n0x616a8b"]
    BB18["Block 18\n0x616a8c\n0x616ab7"]
    BB19["Block 19\n0x616ab8\n0x616ad3"]
    BB20["Block 20\n0x616ad4\n0x616adb"]
    BB21["Block 21\n0x616adc\n0x616adf"]
    BB22["Block 22\n0x616ae0\n0x616afb"]
    BB23["Block 23\n0x616afc\n0x616aff"]
    BB24["Block 24\n0x616b00\n0x616b0b"]
    BB25["Block 25\n0x616b0c\n0x616b13"]
    BB26["Block 26\n0x616b14\n0x616b1b"]
    BB27["Block 27\n0x616b1c\n0x616b27"]
    BB28["Block 28\n0x616b28\n0x616b33"]
    BB29["Block 29\n0x616b34\n0x616b3b"]
    BB30["Block 30\n0x616b3c\n0x616b4b"]
    BB31["Block 31\n0x616b4c\n0x616b57"]
    BB32["Block 32\n0x616b58\n0x616b67"]
    BB33["Block 33\n0x616b68\n0x616b73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB33
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6169a4 | 0x6169c3 | 8 |
| 1 | 0x6169c4 | 0x6169cb | 2 |
| 2 | 0x6169cc | 0x6169d3 | 2 |
| 3 | 0x6169d4 | 0x6169df | 3 |
| 4 | 0x6169e0 | 0x6169eb | 3 |
| 5 | 0x6169ec | 0x6169fb | 4 |
| 6 | 0x6169fc | 0x616a1f | 9 |
| 7 | 0x616a20 | 0x616a2f | 4 |
| 8 | 0x616a30 | 0x616a3b | 3 |
| 9 | 0x616a3c | 0x616a3f | 1 |
| 10 | 0x616a40 | 0x616a4b | 3 |
| 11 | 0x616a4c | 0x616a53 | 2 |
| 12 | 0x616a54 | 0x616a5b | 2 |
| 13 | 0x616a5c | 0x616a67 | 3 |
| 14 | 0x616a68 | 0x616a73 | 3 |
| 15 | 0x616a74 | 0x616a7b | 2 |
| 16 | 0x616a7c | 0x616a83 | 2 |
| 17 | 0x616a84 | 0x616a8b | 2 |
| 18 | 0x616a8c | 0x616ab7 | 11 |
| 19 | 0x616ab8 | 0x616ad3 | 7 |
| 20 | 0x616ad4 | 0x616adb | 2 |
| 21 | 0x616adc | 0x616adf | 1 |
| 22 | 0x616ae0 | 0x616afb | 7 |
| 23 | 0x616afc | 0x616aff | 1 |
| 24 | 0x616b00 | 0x616b0b | 3 |
| 25 | 0x616b0c | 0x616b13 | 2 |
| 26 | 0x616b14 | 0x616b1b | 2 |
| 27 | 0x616b1c | 0x616b27 | 3 |
| 28 | 0x616b28 | 0x616b33 | 3 |
| 29 | 0x616b34 | 0x616b3b | 2 |
| 30 | 0x616b3c | 0x616b4b | 4 |
| 31 | 0x616b4c | 0x616b57 | 3 |
| 32 | 0x616b58 | 0x616b67 | 4 |
| 33 | 0x616b68 | 0x616b73 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 15 | 21 |
| 20 | 22 |
| 15 | 23 |
| 12 | 24 |
| 12 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 0 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |
| parameter | newCurrentScreen | typedef int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ff20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x330e20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchToNewScreen["SwitchToNewScreen"]
    ProcessMenuOptions_caller["ProcessMenuOptions"]
    ProcessMenuOptions_caller --> SwitchToNewScreen
    SwitchToNewScreen_caller["SwitchToNewScreen"]
    SwitchToNewScreen_caller --> SwitchToNewScreen
    JumpToGenericMessageScreen_caller["JumpToGenericMessageScreen"]
    JumpToGenericMessageScreen_caller --> SwitchToNewScreen
    IsPlayingGame_callee["IsPlayingGame"]
    SwitchToNewScreen -->|"call"| IsPlayingGame_callee
    ResetHelperText_callee["ResetHelperText"]
    SwitchToNewScreen -->|"call"| ResetHelperText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessMenuOptions` | `CMenuManager` | `0x617504` |
| `SwitchToNewScreen` | `CMenuManager` | `0x3230c0` |
| `JumpToGenericMessageScreen` | `CMenuManager` | `0x6168e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayingGame` | `—` | `0x32ff20` | `0x6169cc` | No | Yes | IsPlayingGame |
| `ResetHelperText` | `CMenuManager` | `0x330e20` | `0x616a10` | No | Yes | ResetHelperText |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942910` | — | — | DATA | No | Yes |
| `0x3230cc` | CMenuManager::SwitchToNewScreen | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x879fa0` | — | — | INDIRECTION | No | Yes |
| `0x8d63f0` | — | — | DATA | No | Yes |
| `0x61690c` | CMenuManager::JumpToGenericMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61765c` | CMenuManager::ProcessMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMenuManager::SwitchToNewScreen | CMenuManager | WRITE | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

