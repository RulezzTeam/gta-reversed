# Function: `InitialiseChangedLanguageSettings`

> **Qualified Name:** `CMenuManager::InitialiseChangedLanguageSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x613f7c` |
| **Signature** | `void InitialiseChangedLanguageSettings(CMenuManager * this, bool ReInitControls)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x613f7c` .. `0x6140b7` |

## Function Metadata

**Comment:**

Frontend.cpp:573
DWARF DIE: aeaba1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitialiseChangedLanguageSettings(CMenuManager * this, bool ReInitControls)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x613f7c
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void InitialiseChangedLanguageSettings(CMenuManager * this, bool ReInitControls)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: Stop @ 0x31f1d0 | CTimer
 * CALLEE: GetNameOfLoadedMissionText @ 0x3248a0 | CText
 * CALLEE: Load @ 0x32fce0 | CText
 * CALLEE: LoadMissionText @ 0x32a6a0 | CText
 * CALLEE: Update @ 0x321fd0 | CTimer
 * CALLEE: SetNormalGame @ 0x31bf20 | CLocalisation
 * CALLEE: SetFrenchGame @ 0x3300f0 | CLocalisation
 * CALLEE: AddRussianTexture @ 0x326e00 | CFont
 * CALLEE: AddJapaneseTexture @ 0x31b530 | CFont
 * CALLEE: AddEFIGSFont @ 0x32a0c0 | CFont
 * CALLEE: ReinitControls @ 0x325b20 | CControllerConfigManager
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: char[8] | char[8
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend.cpp:573
   DWARF DIE: aeaba1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitialiseChangedLanguageSettings(CMenuManager * this, bool
   ReInitControls) */

void __thiscall
CMenuManager::InitialiseChangedLanguageSettings(CMenuManager *this,bool ReInitControls)

{
  long lVar1;
  char local_40 [8];
  long local_38;
  
                    /* Unresolved local var: Char[8] MissionTextToReload@[DW_OP_breg31(sp): 0] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (this->bFrontEnd_ReloadObrTxtGxt != '\0') {
    this->bFrontEnd_ReloadObrTxtGxt = '\0';
    CTimer::Stop();
    CText::GetNameOfLoadedMissionText(&TheText,local_40);
    CText::Load(&TheText,CGame::bMissionPackGame != '\0');
    if (local_40[0] != '\0') {
      CText::LoadMissionText(&TheText,local_40);
    }
    CTimer::Update();
    if (1 < this->m_SystemLanguage - LANGUAGE_FRENCH) {
      switch(this->m_PrefsLanguage) {
      case '\0':
      case '\x02':
      case '\x03':
      case '\x04':
        CLocalisation::SetNormalGame();
        break;
      case '\x01':
        CLocalisation::SetFrenchGame();
        break;
      case '\x05':
        CFont::AddRussianTexture();
        break;
      case '\x06':
        CFont::AddJapaneseTexture();
      }
    }
    if (2 < (byte)this->m_PrefsLanguage - 5) {
      CFont::AddEFIGSFont();
    }
    if (this->m_SystemLanguage == LANGUAGE_FRENCH) {
      CLocalisation::SetFrenchGame();
    }
    if (ReInitControls) {
      CControllerConfigManager::ReinitControls(&ControlsManager);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x613f7c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x613f7c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x613f90` | **CALLOTHER** | `(unique, 0x10000075, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x613f94` | **INT_ADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000075, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x613f94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x613f94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 6 | `0x613fa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x613fa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x613fa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x613fa8` | **CBRANCH** | `` | `(ram, 0x614090, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x613fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x613fac` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x613fac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x613fb0` | **CALL** | `` | `(ram, 0x31f1d0, 8)` | Direct function call |
| 14 | `0x613fb0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x613fb0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x613fb0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x613fc0` | **CALL** | `` | `(ram, 0x3248a0, 8), (unique, 0x100000b7, 8), (register, 0x8, 8)` | Direct function call |
| 18 | `0x613fc0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x613fc0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x613fc0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x613fc0` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x613fd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2410, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x613ff0` | **CALL** | `` | `(ram, 0x32fce0, 8), (unique, 0x100000c7, 8), (unique, 0x31500, 1)` | Direct function call |
| 24 | `0x613ff0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x613ff0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x613ff0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x613ff0` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x613ff8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x613ff8` | **CBRANCH** | `` | `(ram, 0x61400c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x614008` | **CALL** | `` | `(ram, 0x32a6a0, 8), (unique, 0x100000bf, 8), (register, 0x8, 8)` | Direct function call |
| 31 | `0x614008` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x614008` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x614008` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x61400c` | **CALL** | `` | `(ram, 0x321fd0, 8)` | Direct function call |
| 35 | `0x61400c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x61400c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x61400c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x61400c` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x614010` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x614010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x614014` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 42 | `0x614018` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 43 | `0x61401c` | **CBRANCH** | `` | `(ram, 0x61405c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x614020` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x614020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x61403c` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 47 | `0x614040` | **CALL** | `` | `(ram, 0x31bf20, 8)` | Direct function call |
| 48 | `0x614040` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x614040` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x614044` | **BRANCH** | `` | `(ram, 0x61405c, 1)` | Unconditional jump to target address |
| 51 | `0x614048` | **CALL** | `` | `(ram, 0x3300f0, 8)` | Direct function call |
| 52 | `0x614048` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x614048` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x61404c` | **BRANCH** | `` | `(ram, 0x61405c, 1)` | Unconditional jump to target address |
| 55 | `0x614050` | **CALL** | `` | `(ram, 0x326e00, 8)` | Direct function call |
| 56 | `0x614050` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x614050` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x614054` | **BRANCH** | `` | `(ram, 0x61405c, 1)` | Unconditional jump to target address |
| 59 | `0x614058` | **CALL** | `` | `(ram, 0x31b530, 8)` | Direct function call |
| 60 | `0x614058` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x614058` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x61405c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x61405c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x61405c` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x61405c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x614060` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Integer subtraction |
| 67 | `0x614060` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000118, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x614060` | **CAST** | `(unique, 0x10000118, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 69 | `0x614064` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 70 | `0x614068` | **CBRANCH** | `` | `(ram, 0x614070, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 71 | `0x61406c` | **CALL** | `` | `(ram, 0x32a0c0, 8)` | Direct function call |
| 72 | `0x61406c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x61406c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x614070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x614070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x614070` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x614070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x614074` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 79 | `0x614078` | **CBRANCH** | `` | `(ram, 0x614080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x61407c` | **CALL** | `` | `(ram, 0x3300f0, 8)` | Direct function call |
| 81 | `0x61407c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x61407c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x614080` | **CBRANCH** | `` | `(ram, 0x614090, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 84 | `0x614080` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x614080` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x61408c` | **CALL** | `` | `(ram, 0x325b20, 8), (unique, 0x100000af, 8)` | Direct function call |
| 87 | `0x61408c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x61408c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x61408c` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x614090` | **INT_ADD** | `(unique, 0x10000119, 8)` | `(unique, 0x10000075, 8), (const, 0x28, 8)` | Integer addition |
| 91 | `0x614090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x614090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x614090` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x614090` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 95 | `0x614098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer inequality comparison (!=) |
| 96 | `0x61409c` | **CBRANCH** | `` | `(ram, 0x6140b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6140b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x6140b0` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 99 | `0x6140b4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 100 | `0x6140b4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 101 | `0x6140b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6140b4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6140b4` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ReInitControls | (register, 0x4008, 1) | ? | — | 170 | 170 | 0 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 620 | 596 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 607 | 608 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 608 | 609 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 609 | 624 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 610 | 624 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 611 | 622 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 611 | 624 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 615 | 622 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 614 | 622 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 613 | 622 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 612 | 622 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 616 | 623 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 616 | 623 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 617 | 623 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 617 | 621 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 618 | 621 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 618 | 620 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 184 | 620 | 436 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 619 | 619 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 589 | 589 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 589 | 590 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 590 | 591 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 64 | 591 | 527 |
| this | (register, 0x4000, 8) | ? | — | 752 | 757 | 5 |
| lVar1 | (unique, 0x10000075, 8) | ? | — | 23 | 261 | 238 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ReInitControls | bool | 1 |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x61400c | INDIRECT@0x61400c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x61405c | INDIRECT@0x61406c, MULTIEQUAL@0x614070 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x614070 | INDIRECT@0x61407c, MULTIEQUAL@0x614080 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x614080 | INDIRECT@0x61408c, MULTIEQUAL@0x614090 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x614090 | INT_NOTEQUAL@0x614098, INDIRECT@0x6140b4 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 65

## Decompiler AST

Nodes: 227 | Edges: 226

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x613f7c | — |
| block_1 | BlockNode | B1 | 0x613fac | — |
| block_2 | BlockNode | B2 | 0x613ffc | — |
| block_3 | BlockNode | B3 | 0x61400c | — |
| block_4 | BlockNode | B4 | 0x614020 | — |
| block_5 | BlockNode | B5 | 0x614058 | — |
| block_6 | BlockNode | B6 | 0x614050 | — |
| block_7 | BlockNode | B7 | 0x614048 | — |
| block_8 | BlockNode | B8 | 0x614040 | — |
| block_9 | BlockNode | B9 | 0x61405c | — |
| block_10 | BlockNode | B10 | 0x61406c | — |
| block_11 | BlockNode | B11 | 0x614070 | — |
| block_12 | BlockNode | B12 | 0x61407c | — |
| block_13 | BlockNode | B13 | 0x614080 | — |
| block_14 | BlockNode | B14 | 0x614084 | — |
| block_15 | BlockNode | B15 | 0x614090 | — |
| block_16 | BlockNode | B16 | 0x6140a0 | — |
| block_17 | BlockNode | B17 | 0x6140b4 | — |
| stmt_0 | StmtNode | assignment | 0x613f7c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x613f7c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x613f90 | 2 |
| expr_5 | ExprNode | (unique, 0x10000075, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x613f94 | 3 |
| expr_7 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000075, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x613f94 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x613f94 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000110, 8) | — | — |
| stmt_12 | StmtNode | load | 0x613fa4 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x613fa4 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc3, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x613fa8 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x613fa8 | 9 |
| expr_19 | ExprNode | None (ram, 0x614090, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | store | 0x613fac | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x613fac | 11 |
| expr_23 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x613fac | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc3, 8) | — | — |
| stmt_26 | StmtNode | call | 0x613fb0 | 13 |
| expr_27 | ExprNode | None (ram, 0x31f1d0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x613fb0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x613fb0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x613fb0 | 16 |
| expr_33 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | call | 0x613fc0 | 17 |
| expr_35 | ExprNode | None (ram, 0x3248a0, 8), (unique, 0x100000b7, 8), (register, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x613fc0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x613fc0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x613fc0 | 20 |
| expr_41 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x613fc0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x613fd0 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2410, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | call | 0x613ff0 | 23 |
| expr_47 | ExprNode | None (ram, 0x32fce0, 8), (unique, 0x100000c7, 8), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x613ff0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x613ff0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x613ff0 | 26 |
| expr_53 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x3c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x613ff0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x613ff8 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x613ff8 | 29 |
| expr_59 | ExprNode | None (ram, 0x61400c, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x614008 | 30 |
| expr_61 | ExprNode | None (ram, 0x32a6a0, 8), (unique, 0x100000bf, 8), (register, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x614008 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x47, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x614008 | 32 |
| expr_65 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x47, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x614008 | 33 |
| expr_67 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_68 | StmtNode | call | 0x61400c | 34 |
| expr_69 | ExprNode | None (ram, 0x321fd0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x61400c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x49, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x61400c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x61400c | 37 |
| expr_75 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x49, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61400c | 38 |
| expr_77 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_78 | StmtNode | load | 0x614010 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x614010 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x614014 | 41 |
| expr_83 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x614018 | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x61401c | 43 |
| expr_87 | ExprNode | None (ram, 0x61405c, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | load | 0x614020 | 44 |
| expr_89 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x614020 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x61403c | 46 |
| expr_93 | ExprNode | None (unique, 0x4ab00, 1) | — | — |
| stmt_94 | StmtNode | call | 0x614040 | 47 |
| expr_95 | ExprNode | None (ram, 0x31bf20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x614040 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x614040 | 49 |
| expr_99 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xe5, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x614044 | 50 |
| expr_101 | ExprNode | None (ram, 0x61405c, 1) | — | — |
| stmt_102 | StmtNode | call | 0x614048 | 51 |
| expr_103 | ExprNode | None (ram, 0x3300f0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x614048 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x614048 | 53 |
| expr_107 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xe8, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x61404c | 54 |
| expr_109 | ExprNode | None (ram, 0x61405c, 1) | — | — |
| stmt_110 | StmtNode | call | 0x614050 | 55 |
| expr_111 | ExprNode | None (ram, 0x326e00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x614050 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x614050 | 57 |
| expr_115 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xe2, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x614054 | 58 |
| expr_117 | ExprNode | None (ram, 0x61405c, 1) | — | — |
| stmt_118 | StmtNode | call | 0x614058 | 59 |
| expr_119 | ExprNode | None (ram, 0x31b530, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x614058 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x614058 | 61 |
| expr_123 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xe0, 4) | — | — |
| stmt_124 | StmtNode | load | 0x61405c | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x61405c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x61405c | 64 |
| expr_129 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)... | — | — |
| stmt_130 | StmtNode | assignment | 0x61405c | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x614060 | 66 |
| expr_133 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x614060 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 4) (unique, 0x10000118, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x614060 | 68 |
| expr_137 | ExprNode | (unique, 0x10000118, 1) (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x614064 | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x614068 | 70 |
| expr_141 | ExprNode | None (ram, 0x614070, 1), (register, 0x105, 1) | — | — |
| stmt_142 | StmtNode | call | 0x61406c | 71 |
| expr_143 | ExprNode | None (ram, 0x32a0c0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x61406c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x94, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x61406c | 73 |
| expr_147 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x94, 4) | — | — |
| stmt_148 | StmtNode | load | 0x614070 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x614070 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x614070 | 76 |
| expr_153 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x614070 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x614074 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x614078 | 79 |
| expr_159 | ExprNode | None (ram, 0x614080, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | call | 0x61407c | 80 |
| expr_161 | ExprNode | None (ram, 0x3300f0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x61407c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61407c | 82 |
| expr_165 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xa5, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x614080 | 83 |
| expr_167 | ExprNode | None (ram, 0x614090, 1), (register, 0x4008, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x614080 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x614080 | 85 |
| expr_171 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_172 | StmtNode | call | 0x61408c | 86 |
| expr_173 | ExprNode | None (ram, 0x325b20, 8), (unique, 0x100000af, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x61408c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xaf, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61408c | 88 |
| expr_177 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xaf, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x61408c | 89 |
| expr_179 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x614090 | 90 |
| expr_181 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000075, 8), (const, 0x28, 8) | — | — |
| stmt_182 | StmtNode | load | 0x614090 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x614090 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x614090 | 93 |
| expr_187 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x614090 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000119, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x614098 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x61409c | 96 |
| expr_193 | ExprNode | None (ram, 0x6140b4, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | return | 0x6140b0 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6140b0 | 98 |
| expr_197 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_198 | StmtNode | call | 0x6140b4 | 99 |
| expr_199 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_200 | StmtNode | return | 0x6140b4 | 100 |
| expr_201 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6140b4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xd7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6140b4 | 102 |
| expr_205 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xd7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6140b4 | 103 |
| expr_207 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x613f7c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x613f7c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x613f90 | (unique, 0x10000075, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000075, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x613f94 | (unique, 0x10000110, 8) = (unique, 0x10000075, 8) + (const, 0x28, 8) | (unique, 0x10000110, 8) | (unique, 0x10000075, 8), (const, 0x28, 8) | exact |
| 4 | 0x613f94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x613f94 | (unique, 0xc200, 8) = cast((unique, 0x10000110, 8)) | (unique, 0xc200, 8) | (unique, 0x10000110, 8) | inferred |
| 6 | 0x613fa4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x613fa4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc3, 8) | inferred |
| 8 | 0x613fa8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x613fa8 | if ((unique, 0x31500, 1)) goto (ram, 0x614090, 1) |  | (ram, 0x614090, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x613fac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x613fac | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x25, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x25, 4) | inferred |
| 12 | 0x613fac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc3, 8) | inferred |
| 13 | 0x613fb0 | (ram, 0x31f1d0, 8)() |  | (ram, 0x31f1d0, 8) | inferred |
| 14 | 0x613fb0 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x27, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x27, 4) | inferred |
| 15 | 0x613fb0 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x27, 4) | inferred |
| 16 | 0x613fb0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x27, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x27, 4) | inferred |
| 17 | 0x613fc0 | (ram, 0x3248a0, 8)((unique, 0x100000b7, 8), (register, 0x8, 8)) |  | (ram, 0x3248a0, 8), (unique, 0x100000b7, 8), (register, 0x8, 8) | inferred |
| 18 | 0x613fc0 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x2d, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x2d, 4) | inferred |
| 19 | 0x613fc0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2d, 4) | inferred |
| 20 | 0x613fc0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x2d, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x2d, 4) | inferred |
| 21 | 0x613fc0 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 22 | 0x613fd0 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc2410, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc2410, 1), (const, 0x0, 1) | inferred |
| 23 | 0x613ff0 | (ram, 0x32fce0, 8)((unique, 0x100000c7, 8), (unique, 0x31500, 1)) |  | (ram, 0x32fce0, 8), (unique, 0x100000c7, 8), (unique, 0x31500, 1) | inferred |
| 24 | 0x613ff0 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x3c, 4) | inferred |
| 25 | 0x613ff0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3c, 4) | inferred |
| 26 | 0x613ff0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x3c, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x3c, 4) | inferred |
| 27 | 0x613ff0 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 28 | 0x613ff8 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffc0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x0, 1) | inferred |
| 29 | 0x613ff8 | if ((unique, 0x31500, 1)) goto (ram, 0x61400c, 1) |  | (ram, 0x61400c, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x614008 | (ram, 0x32a6a0, 8)((unique, 0x100000bf, 8), (register, 0x8, 8)) |  | (ram, 0x32a6a0, 8), (unique, 0x100000bf, 8), (register, 0x8, 8) | inferred |
| 31 | 0x614008 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x47, 4) | inferred |
| 32 | 0x614008 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x47, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x47, 4) | inferred |
| 33 | 0x614008 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 34 | 0x61400c | (ram, 0x321fd0, 8)() |  | (ram, 0x321fd0, 8) | inferred |
| 35 | 0x61400c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x49, 4) | inferred |
| 36 | 0x61400c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 37 | 0x61400c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x49, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x49, 4) | inferred |
| 38 | 0x61400c | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 39 | 0x614010 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x614010 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 41 | 0x614014 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 42 | 0x614018 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 43 | 0x61401c | if ((register, 0x105, 1)) goto (ram, 0x61405c, 1) |  | (ram, 0x61405c, 1), (register, 0x105, 1) | inferred |
| 44 | 0x614020 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x614020 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 46 | 0x61403c | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 47 | 0x614040 | (ram, 0x31bf20, 8)() |  | (ram, 0x31bf20, 8) | inferred |
| 48 | 0x614040 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe5, 4) | inferred |
| 49 | 0x614040 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xe5, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xe5, 4) | inferred |
| 50 | 0x614044 | branch((ram, 0x61405c, 1)) |  | (ram, 0x61405c, 1) | inferred |
| 51 | 0x614048 | (ram, 0x3300f0, 8)() |  | (ram, 0x3300f0, 8) | inferred |
| 52 | 0x614048 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe8, 4) | inferred |
| 53 | 0x614048 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xe8, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xe8, 4) | inferred |
| 54 | 0x61404c | branch((ram, 0x61405c, 1)) |  | (ram, 0x61405c, 1) | inferred |
| 55 | 0x614050 | (ram, 0x326e00, 8)() |  | (ram, 0x326e00, 8) | inferred |
| 56 | 0x614050 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe2, 4) | inferred |
| 57 | 0x614050 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xe2, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xe2, 4) | inferred |
| 58 | 0x614054 | branch((ram, 0x61405c, 1)) |  | (ram, 0x61405c, 1) | inferred |
| 59 | 0x614058 | (ram, 0x31b530, 8)() |  | (ram, 0x31b530, 8) | inferred |
| 60 | 0x614058 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe0, 4) | inferred |
| 61 | 0x614058 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xe0, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xe0, 4) | inferred |
| 62 | 0x61405c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x61405c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 64 | 0x61405c | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0... | inferred |
| 65 | 0x61405c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 66 | 0x614060 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x5, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x5, 4) | exact |
| 67 | 0x614060 | (register, 0x4040, 4) = int_zext((unique, 0x10000118, 1)) | (register, 0x4040, 4) | (unique, 0x10000118, 1) | inferred |
| 68 | 0x614060 | (unique, 0x10000118, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000118, 1) | (unique, 0x4a100, 1) | inferred |
| 69 | 0x614064 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 70 | 0x614068 | if ((register, 0x105, 1)) goto (ram, 0x614070, 1) |  | (ram, 0x614070, 1), (register, 0x105, 1) | inferred |
| 71 | 0x61406c | (ram, 0x32a0c0, 8)() |  | (ram, 0x32a0c0, 8) | inferred |
| 72 | 0x61406c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x94, 4) | inferred |
| 73 | 0x61406c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x94, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x94, 4) | inferred |
| 74 | 0x614070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x614070 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 76 | 0x614070 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 77 | 0x614070 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 78 | 0x614074 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 79 | 0x614078 | if ((register, 0x108, 1)) goto (ram, 0x614080, 1) |  | (ram, 0x614080, 1), (register, 0x108, 1) | inferred |
| 80 | 0x61407c | (ram, 0x3300f0, 8)() |  | (ram, 0x3300f0, 8) | inferred |
| 81 | 0x61407c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa5, 4) | inferred |
| 82 | 0x61407c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xa5, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xa5, 4) | inferred |
| 83 | 0x614080 | if ((register, 0x4008, 1)) goto (ram, 0x614090, 1) |  | (ram, 0x614090, 1), (register, 0x4008, 1) | inferred |
| 84 | 0x614080 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 85 | 0x614080 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 86 | 0x61408c | (ram, 0x325b20, 8)((unique, 0x100000af, 8)) |  | (ram, 0x325b20, 8), (unique, 0x100000af, 8) | inferred |
| 87 | 0x61408c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xaf, 4) | inferred |
| 88 | 0x61408c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xaf, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xaf, 4) | inferred |
| 89 | 0x61408c | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 90 | 0x614090 | (unique, 0x10000119, 8) = (unique, 0x10000075, 8) + (const, 0x28, 8) | (unique, 0x10000119, 8) | (unique, 0x10000075, 8), (const, 0x28, 8) | exact |
| 91 | 0x614090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x614090 | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xff... | inferred |
| 93 | 0x614090 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 94 | 0x614090 | (unique, 0xc200, 8) = cast((unique, 0x10000119, 8)) | (unique, 0xc200, 8) | (unique, 0x10000119, 8) | inferred |
| 95 | 0x614098 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 96 | 0x61409c | if ((register, 0x108, 1)) goto (ram, 0x6140b4, 1) |  | (ram, 0x6140b4, 1), (register, 0x108, 1) | inferred |
| 97 | 0x6140b0 | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x6140b0 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 99 | 0x6140b4 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 100 | 0x6140b4 | return  |  | (const, 0x1, 4) | inferred |
| 101 | 0x6140b4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd7, 4) | inferred |
| 102 | 0x6140b4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xd7, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xd7, 4) | inferred |
| 103 | 0x6140b4 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x613f7c\n0x613fa8"]
    BB1["Block 1\n0x613fac\n0x613ff8"]
    BB2["Block 2\n0x613ffc\n0x614008"]
    BB3["Block 3\n0x61400c\n0x61401c"]
    BB4["Block 4\n0x614020\n0x61403c"]
    BB5["Block 5\n0x614058\n0x614058"]
    BB6["Block 6\n0x614050\n0x614054"]
    BB7["Block 7\n0x614048\n0x61404c"]
    BB8["Block 8\n0x614040\n0x614044"]
    BB9["Block 9\n0x61405c\n0x614068"]
    BB10["Block 10\n0x61406c\n0x61406c"]
    BB11["Block 11\n0x614070\n0x614078"]
    BB12["Block 12\n0x61407c\n0x61407c"]
    BB13["Block 13\n0x614080\n0x614080"]
    BB14["Block 14\n0x614084\n0x61408c"]
    BB15["Block 15\n0x614090\n0x61409c"]
    BB16["Block 16\n0x6140a0\n0x6140b0"]
    BB17["Block 17\n0x6140b4\n0x6140b4"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x613f7c | 0x613fa8 | 0 | 2 |
| 1 | 0x613fac | 0x613ff8 | 1 | 2 |
| 2 | 0x613ffc | 0x614008 | 1 | 1 |
| 3 | 0x61400c | 0x61401c | 2 | 2 |
| 4 | 0x614020 | 0x61403c | 1 | 5 |
| 5 | 0x614058 | 0x614058 | 1 | 1 |
| 6 | 0x614050 | 0x614054 | 1 | 1 |
| 7 | 0x614048 | 0x61404c | 1 | 1 |
| 8 | 0x614040 | 0x614044 | 1 | 1 |
| 9 | 0x61405c | 0x614068 | 6 | 2 |
| 10 | 0x61406c | 0x61406c | 1 | 1 |
| 11 | 0x614070 | 0x614078 | 2 | 2 |
| 12 | 0x61407c | 0x61407c | 1 | 1 |
| 13 | 0x614080 | 0x614080 | 2 | 2 |
| 14 | 0x614084 | 0x61408c | 1 | 1 |
| 15 | 0x614090 | 0x61409c | 3 | 2 |
| 16 | 0x6140a0 | 0x6140b0 | 1 | 0 |
| 17 | 0x6140b4 | 0x6140b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x613f7c\n0x613fab"]
    BB1["Block 1\n0x613fac\n0x613fd3"]
    BB2["Block 2\n0x613fd4\n0x613fe3"]
    BB3["Block 3\n0x613fe4\n0x613fef"]
    BB4["Block 4\n0x613ff0\n0x613ffb"]
    BB5["Block 5\n0x613ffc\n0x61400b"]
    BB6["Block 6\n0x61400c\n0x61401f"]
    BB7["Block 7\n0x614020\n0x61402b"]
    BB8["Block 8\n0x61402c\n0x61403b"]
    BB9["Block 9\n0x61403c\n0x61403f"]
    BB10["Block 10\n0x614040\n0x614047"]
    BB11["Block 11\n0x614048\n0x61404f"]
    BB12["Block 12\n0x614050\n0x614057"]
    BB13["Block 13\n0x614058\n0x61405b"]
    BB14["Block 14\n0x61405c\n0x61406b"]
    BB15["Block 15\n0x61406c\n0x61406f"]
    BB16["Block 16\n0x614070\n0x61407b"]
    BB17["Block 17\n0x61407c\n0x61407f"]
    BB18["Block 18\n0x614080\n0x614083"]
    BB19["Block 19\n0x614084\n0x61408f"]
    BB20["Block 20\n0x614090\n0x61409f"]
    BB21["Block 21\n0x6140a0\n0x6140b3"]
    BB22["Block 22\n0x6140b4\n0x6140b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB11
    BB9 -->|"COMPUTED JUMP"| BB12
    BB9 -->|"COMPUTED JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x613f7c | 0x613fab | 12 |
| 1 | 0x613fac | 0x613fd3 | 10 |
| 2 | 0x613fd4 | 0x613fe3 | 4 |
| 3 | 0x613fe4 | 0x613fef | 3 |
| 4 | 0x613ff0 | 0x613ffb | 3 |
| 5 | 0x613ffc | 0x61400b | 4 |
| 6 | 0x61400c | 0x61401f | 5 |
| 7 | 0x614020 | 0x61402b | 3 |
| 8 | 0x61402c | 0x61403b | 4 |
| 9 | 0x61403c | 0x61403f | 1 |
| 10 | 0x614040 | 0x614047 | 2 |
| 11 | 0x614048 | 0x61404f | 2 |
| 12 | 0x614050 | 0x614057 | 2 |
| 13 | 0x614058 | 0x61405b | 1 |
| 14 | 0x61405c | 0x61406b | 4 |
| 15 | 0x61406c | 0x61406f | 1 |
| 16 | 0x614070 | 0x61407b | 3 |
| 17 | 0x61407c | 0x61407f | 1 |
| 18 | 0x614080 | 0x614083 | 1 |
| 19 | 0x614084 | 0x61408f | 3 |
| 20 | 0x614090 | 0x61409f | 4 |
| 21 | 0x6140a0 | 0x6140b3 | 5 |
| 22 | 0x6140b4 | 0x6140b7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 0 | 15 |
| 15 | 16 |
| 15 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 5 | 0..4 | 8, 7, 6, 5, 9 | out_edges=5 |
| jump_table_candidate | 4 | 0x61403c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ReInitControls | bool |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31f1d0, 8) |
| call_arg | callee: (ram, 0x3248a0, 8) |
| call_arg | callee: (ram, 0x32fce0, 8) |
| call_arg | callee: (ram, 0x32a6a0, 8) |
| call_arg | callee: (ram, 0x321fd0, 8) |
| call_arg | callee: (ram, 0x31bf20, 8) |
| call_arg | callee: (ram, 0x3300f0, 8) |
| call_arg | callee: (ram, 0x326e00, 8) |
| call_arg | callee: (ram, 0x31b530, 8) |
| call_arg | callee: (ram, 0x32a0c0, 8) |
| call_arg | callee: (ram, 0x3300f0, 8) |
| call_arg | callee: (ram, 0x325b20, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    InitialiseChangedLanguageSettings["InitialiseChangedLanguageSettings"]
    ProcessMenuOptions_caller["ProcessMenuOptions"]
    ProcessMenuOptions_caller --> InitialiseChangedLanguageSettings
    InitialiseChangedLanguageSettings_caller["InitialiseChangedLanguageSettings"]
    InitialiseChangedLanguageSettings_caller --> InitialiseChangedLanguageSettings
    Process_caller["Process"]
    Process_caller --> InitialiseChangedLanguageSettings
    None_callee[""]
    InitialiseChangedLanguageSettings -->|"call"| None_callee
    Stop_callee["Stop"]
    InitialiseChangedLanguageSettings -->|"call"| Stop_callee
    GetNameOfLoadedMissionText_callee["GetNameOfLoadedMissionText"]
    InitialiseChangedLanguageSettings -->|"call"| GetNameOfLoadedMissionText_callee
    Load_callee["Load"]
    InitialiseChangedLanguageSettings -->|"call"| Load_callee
    LoadMissionText_callee["LoadMissionText"]
    InitialiseChangedLanguageSettings -->|"call"| LoadMissionText_callee
    Update_callee["Update"]
    InitialiseChangedLanguageSettings -->|"call"| Update_callee
    SetNormalGame_callee["SetNormalGame"]
    InitialiseChangedLanguageSettings -->|"call"| SetNormalGame_callee
    SetFrenchGame_callee["SetFrenchGame"]
    InitialiseChangedLanguageSettings -->|"call"| SetFrenchGame_callee
    AddRussianTexture_callee["AddRussianTexture"]
    InitialiseChangedLanguageSettings -->|"call"| AddRussianTexture_callee
    AddJapaneseTexture_callee["AddJapaneseTexture"]
    InitialiseChangedLanguageSettings -->|"call"| AddJapaneseTexture_callee
    AddEFIGSFont_callee["AddEFIGSFont"]
    InitialiseChangedLanguageSettings -->|"call"| AddEFIGSFont_callee
    SetFrenchGame_callee["SetFrenchGame"]
    InitialiseChangedLanguageSettings -->|"call"| SetFrenchGame_callee
    ReinitControls_callee["ReinitControls"]
    InitialiseChangedLanguageSettings -->|"call"| ReinitControls_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    InitialiseChangedLanguageSettings -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessMenuOptions` | `CMenuManager` | `0x617504` |
| `InitialiseChangedLanguageSettings` | `CMenuManager` | `0x329d60` |
| `Process` | `CMenuManager` | `0x616b84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x613f90` | No | No |  |
| `Stop` | `CTimer` | `0x31f1d0` | `0x613fb0` | No | Yes | Stop |
| `GetNameOfLoadedMissionText` | `CText` | `0x3248a0` | `0x613fc0` | No | Yes | GetNameOfLoadedMissionText |
| `Load` | `CText` | `0x32fce0` | `0x613ff0` | No | Yes | Load |
| `LoadMissionText` | `CText` | `0x32a6a0` | `0x614008` | No | Yes | LoadMissionText |
| `Update` | `CTimer` | `0x321fd0` | `0x61400c` | No | Yes | Update |
| `SetNormalGame` | `CLocalisation` | `0x31bf20` | `0x614040` | No | Yes | SetNormalGame |
| `SetFrenchGame` | `CLocalisation` | `0x3300f0` | `0x614048` | No | Yes | SetFrenchGame |
| `AddRussianTexture` | `CFont` | `0x326e00` | `0x614050` | No | Yes | AddRussianTexture |
| `AddJapaneseTexture` | `CFont` | `0x31b530` | `0x614058` | No | Yes | AddJapaneseTexture |
| `AddEFIGSFont` | `CFont` | `0x32a0c0` | `0x61406c` | No | Yes | AddEFIGSFont |
| `SetFrenchGame` | `CLocalisation` | `0x3300f0` | `0x61407c` | No | Yes | SetFrenchGame |
| `ReinitControls` | `CControllerConfigManager` | `0x325b20` | `0x61408c` | No | Yes | ReinitControls |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6140b4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f60` | — | — | DATA | No | Yes |
| `0x329d6c` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x879f30` | — | — | INDIRECTION | No | Yes |
| `0x8d61e0` | — | — | DATA | No | Yes |
| `0x616b98` | CMenuManager::Process | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61770c` | CMenuManager::ProcessMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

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

