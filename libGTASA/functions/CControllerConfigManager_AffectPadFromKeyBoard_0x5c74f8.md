# Function: `AffectPadFromKeyBoard`

> **Qualified Name:** `CControllerConfigManager::AffectPadFromKeyBoard`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c74f8` |
| **Signature** | `void AffectPadFromKeyBoard(CControllerConfigManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x5c74f8` .. `0x5c76cb` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:2048
DWARF DIE: 9960f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AffectPadFromKeyBoard(CControllerConfigManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c74f8
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void AffectPadFromKeyBoard(CControllerConfigManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsKeyToOSWKey @ 0x32e2a0 | (global)
 * CALLEE: LIB_KeyboardIsDown @ 0x3224e0 | (global)
 * CALLEE: AffectControllerStateOn_ButtonDown @ 0x5c6720 | CControllerConfigManager
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: bool | bool
 * TYPE: RsKeyCodes | RsKeyCodes
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: CPad * | CPad
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: CControllerConfig * | CControllerConfig
 */

/* ControllerConfig.cpp:2048
   DWARF DIE: 9960f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AffectPadFromKeyBoard(CControllerConfigManager * this) */

void __thiscall CControllerConfigManager::AffectPadFromKeyBoard(CControllerConfigManager *this)

{
  bool bVar1;
  RsKeyCodes code;
  RsKeyCodes code_00;
  bool bVar2;
  bool bVar3;
  OSKeyboardKey OVar4;
  int iVar5;
  CPad *pCVar6;
  CPad *pCVar7;
  long lVar8;
  CControllerConfig *pCVar9;
  
                    /* Unresolved local var: bool ProcessKeyDown@[???]
                       Unresolved local var: RwInt32 KeyFromArrayOne@[???]
                       Unresolved local var: RwInt32 KeyFromArrayZero@[???]
                       Unresolved local var: int ActionNumber@[???]
                       Unresolved local var: RsKeyStatus ks@[???] */
                    /* Begin: inline bool GetMapPadOneToPadTwo(void) */
  bVar1 = CPad::m_bMapPadOneToPadTwo == '\0';
  bVar2 = gMobileMenu.screenStack.numEntries == 0;
  bVar3 = gMobileMenu.pendingScreen == (MenuScreen *)0x0;
  lVar8 = 0xb6;
  pCVar9 = this->ConfigurationForAction[0] + 1;
  do {
    code_00 = (*(CControllerConfig (*) [4])(pCVar9 + -1))[0].m_uiActionInitiator;
                    /* Begin: inline bool GetIsKeyboardKeyDown(CControllerConfigManager * this,
                       RsKeyCodes RwKeyCodeToCheck)
                       Unresolved local var: OSKeyboardKey key@[???] */
    OVar4 = RsKeyToOSWKey(code_00);
    if ((OVar4 != KK_MAX) &&
       (iVar5 = LIB_KeyboardIsDown(OVar4), (bVar1 && (bVar3 && bVar2)) && iVar5 != 0)) {
      AffectControllerStateOn_ButtonDown(this,code_00,KEYBOARD);
    }
    code = pCVar9->m_uiActionInitiator;
                    /* Begin: inline bool GetIsKeyboardKeyDown(CControllerConfigManager * this,
                       RsKeyCodes RwKeyCodeToCheck)
                       Unresolved local var: OSKeyboardKey key@[???] */
    OVar4 = RsKeyToOSWKey(code);
    if ((OVar4 != KK_MAX) &&
       (iVar5 = LIB_KeyboardIsDown(OVar4), (bVar1 && (bVar3 && bVar2)) && iVar5 != 0)) {
      AffectControllerStateOn_ButtonDown(this,code,OPTIONAL_EXTRA_KEY);
    }
                    /* Begin: inline bool GetIsKeyboardKeyDown(CControllerConfigManager * this,
                       RsKeyCodes RwKeyCodeToCheck)
                       Unresolved local var: OSKeyboardKey key@[???] */
    OVar4 = RsKeyToOSWKey(code_00);
    if ((OVar4 == KK_MAX) || (iVar5 = LIB_KeyboardIsDown(OVar4), iVar5 == 0)) {
                    /* Begin: inline void AffectControllerStateOn_ButtonUp(CControllerConfigManager
                       * this, RwInt32 ButtonPress, eControllerType ControllerType)
                       Unresolved local var: CControllerState * ControllerToUpdate@[???] */
      pCVar6 = CPad::GetPad(0);
                    /* Begin: lexical_block_9_0
                       Unresolved local var: CPad * pPad0@[???] */
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
      if ((code_00 != rsNULL) &&
         (((pCVar7 = CPad::GetPad(0), pCVar7 != (CPad *)0x0 &&
           (gMobileMenu.screenStack.numEntries == 0)) &&
          (gMobileMenu.pendingScreen == (MenuScreen *)0x0)))) {
                    /* Begin: inline void
                       AffectControllerStateOn_ButtonUp_All_Player_States(CControllerConfigManager *
                       this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState *
                       ControllerToUpdate) */
        if (this->ConfigurationForAction[0x2e][0].m_uiActionInitiator == code_00) {
          (pCVar6->PCTempKeyState).m_bChatIndicated = 0;
        }
        if (this->ConfigurationForAction[0x25][0].m_uiActionInitiator == code_00) {
          (pCVar6->PCTempKeyState).m_bVehicleMouseLook = 0;
        }
      }
    }
    else {
                    /* Begin: inline bool GetIsKeyboardKeyDown(CControllerConfigManager * this,
                       RsKeyCodes RwKeyCodeToCheck)
                       Unresolved local var: OSKeyboardKey key@[???] */
      OVar4 = RsKeyToOSWKey(code);
                    /* Begin: inline void AffectControllerStateOn_ButtonUp(CControllerConfigManager
                       * this, RwInt32 ButtonPress, eControllerType ControllerType)
                       Unresolved local var: CControllerState * ControllerToUpdate@[???] */
                    /* Begin: lexical_block_8_0
                       Unresolved local var: CPad * pPad0@[???] */
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
      if ((((OVar4 == KK_MAX) || (iVar5 = LIB_KeyboardIsDown(OVar4), iVar5 == 0)) &&
          ((pCVar6 = CPad::GetPad(0), code != rsNULL &&
           ((pCVar7 = CPad::GetPad(0), pCVar7 != (CPad *)0x0 &&
            (gMobileMenu.screenStack.numEntries == 0)))))) &&
         (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) {
                    /* Begin: inline void
                       AffectControllerStateOn_ButtonUp_All_Player_States(CControllerConfigManager *
                       this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState *
                       ControllerToUpdate) */
        if (this->ConfigurationForAction[0x2e][1].m_uiActionInitiator == code) {
          (pCVar6->PCTempKeyState).m_bChatIndicated = 0;
        }
        if (this->ConfigurationForAction[0x25][1].m_uiActionInitiator == code) {
          (pCVar6->PCTempKeyState).m_bVehicleMouseLook = 0;
        }
      }
    }
    lVar8 = lVar8 + -1;
    pCVar9 = pCVar9 + 4;
  } while (lVar8 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c7520` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2990, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x5c753c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x5c7544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5c755c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xb6, 8)` | Direct copy/assignment of a value |
| 4 | `0x5c7560` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5c7560` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c7560` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5c7564` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 8 | `0x5c7564` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5c7564` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5c7564` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5c7564` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5c7564` | **MULTIEQUAL** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (ram, 0xcc2990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5c7564` | **PTRADD** | `(unique, 0x10000258, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5c7564` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5c7564` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5c7564` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 17 | `0x5c756c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e2a0, 8), (unique, 0x49100, 4)` | Direct function call |
| 18 | `0x5c756c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5c756c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5c756c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5c7570` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 22 | `0x5c7574` | **CBRANCH** | `` | `(ram, 0x5c759c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5c7578` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3224e0, 8), (register, 0x4000, 4)` | Direct function call |
| 24 | `0x5c7578` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5c7578` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5c7578` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5c757c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x5c7588` | **CBRANCH** | `` | `(ram, 0x5c759c, 1), (unique, 0x100000c8, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5c7588` | **BOOL_AND** | `(unique, 0x100000c8, 1)` | `(unique, 0x100000cc, 1), (register, 0x108, 1)` | Boolean AND |
| 30 | `0x5c7588` | **BOOL_AND** | `(unique, 0x100000cc, 1)` | `(unique, 0x31500, 1), (unique, 0x100000e1, 1)` | Boolean AND |
| 31 | `0x5c7588` | **BOOL_AND** | `(unique, 0x100000e1, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 32 | `0x5c7598` | **CALL** | `` | `(ram, 0x5c6720, 8), (register, 0x4000, 8), (unique, 0x49100, 4), (con...` | Direct function call |
| 33 | `0x5c7598` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5c7598` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5c7598` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5c759c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 37 | `0x5c759c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5c759c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5c759c` | **MULTIEQUAL** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5c759c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5c75a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e2a0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 42 | `0x5c75a4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5c75a4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5c75a4` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5c75a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 46 | `0x5c75ac` | **CBRANCH** | `` | `(ram, 0x5c75d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5c75b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3224e0, 8), (register, 0x4000, 4)` | Direct function call |
| 48 | `0x5c75b0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5c75b0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5c75b0` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5c75b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x5c75c0` | **CBRANCH** | `` | `(ram, 0x5c75d4, 1), (unique, 0x100000cf, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5c75c0` | **BOOL_AND** | `(unique, 0x100000cf, 1)` | `(unique, 0x100000d0, 1), (register, 0x108, 1)` | Boolean AND |
| 54 | `0x5c75c0` | **BOOL_AND** | `(unique, 0x100000d0, 1)` | `(unique, 0x31500, 1), (unique, 0x100000e5, 1)` | Boolean AND |
| 55 | `0x5c75c0` | **BOOL_AND** | `(unique, 0x100000e5, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 56 | `0x5c75d0` | **CALL** | `` | `(ram, 0x5c6720, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 57 | `0x5c75d0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5c75d0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5c75d0` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5c75d4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5c75d4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5c75d4` | **MULTIEQUAL** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5c75d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e2a0, 8), (unique, 0x49100, 4)` | Direct function call |
| 64 | `0x5c75d8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5c75d8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5c75d8` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5c75dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x64, 4)` | Integer equality comparison (==) |
| 68 | `0x5c75e0` | **CBRANCH** | `` | `(ram, 0x5c7658, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5c75e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3224e0, 8), (register, 0x4000, 4)` | Direct function call |
| 70 | `0x5c75e4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5c75e4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5c75e4` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5c75e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x5c75e8` | **CBRANCH** | `` | `(ram, 0x5c7658, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5c75f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e2a0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 76 | `0x5c75f0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5c75f0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5c75f0` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5c75f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x64, 4)` | Integer equality comparison (==) |
| 80 | `0x5c75f8` | **CBRANCH** | `` | `(ram, 0x5c7604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5c75fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3224e0, 8), (register, 0x4000, 4)` | Direct function call |
| 82 | `0x5c75fc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5c75fc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5c75fc` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5c7600` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x5c7600` | **CBRANCH** | `` | `(ram, 0x5c76a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5c7604` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5c7604` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5c7604` | **MULTIEQUAL** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (ram, 0xcc2990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5c7608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 91 | `0x5c7608` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5c7608` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5c7608` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5c760c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 95 | `0x5c7614` | **CBRANCH** | `` | `(ram, 0x5c76a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5c761c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 97 | `0x5c761c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5c761c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5c761c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5c7620` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x5c7620` | **CBRANCH** | `` | `(ram, 0x5c76a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5c7628` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x5c7628` | **CBRANCH** | `` | `(ram, 0x5c76a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5c7630` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x5c7630` | **CBRANCH** | `` | `(ram, 0x5c76a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5c7634` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 107 | `0x5c7634` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5c7634` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5c7634` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000110, 8), (const, 0x2e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x5c7634` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5c7634` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001d8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x5c7638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 113 | `0x5c763c` | **CBRANCH** | `` | `(ram, 0x5c7644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5c7640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 115 | `0x5c7640` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5c7640` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5c7640` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5c7640` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5c7640` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000128, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5c7644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 121 | `0x5c7644` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5c7644` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5c7644` | **MULTIEQUAL** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (ram, 0xcc2990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5c7644` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5c7644` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5c7644` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000138, 8), (const, 0x25, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x5c7644` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5c7644` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x5c7648` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 130 | `0x5c764c` | **CBRANCH** | `` | `(ram, 0x5c76a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5c7650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 132 | `0x5c7650` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5c7650` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5c7650` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5c7650` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5c7650` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000150, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5c7654` | **BRANCH** | `` | `(ram, 0x5c76a8, 1)` | Unconditional jump to target address |
| 138 | `0x5c7658` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5c7658` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5c7658` | **MULTIEQUAL** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (ram, 0xcc2990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5c765c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 142 | `0x5c765c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5c765c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5c765c` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5c7660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 146 | `0x5c7668` | **CBRANCH** | `` | `(ram, 0x5c76a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x5c7670` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 148 | `0x5c7670` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5c7670` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5c7670` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5c7674` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x5c7674` | **CBRANCH** | `` | `(ram, 0x5c76a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x5c767c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 154 | `0x5c767c` | **CBRANCH** | `` | `(ram, 0x5c76a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 155 | `0x5c7684` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 156 | `0x5c7684` | **CBRANCH** | `` | `(ram, 0x5c76a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 157 | `0x5c7688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 158 | `0x5c7688` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5c7688` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5c7688` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5c7688` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000160, 8), (const, 0x2e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x5c768c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x49100, 4)` | Integer equality comparison (==) |
| 163 | `0x5c7690` | **CBRANCH** | `` | `(ram, 0x5c7698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x5c7694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 165 | `0x5c7694` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5c7694` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5c7694` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5c7694` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5c7694` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000178, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5c7698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 171 | `0x5c7698` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5c7698` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5c7698` | **MULTIEQUAL** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (ram, 0xcc2990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5c7698` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5c7698` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5c7698` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5c7698` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8), (const, 0x25, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x5c769c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x49100, 4)` | Integer equality comparison (==) |
| 179 | `0x5c76a0` | **CBRANCH** | `` | `(ram, 0x5c76a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x5c76a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 181 | `0x5c76a4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5c76a4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5c76a4` | **INDIRECT** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5c76a4` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5c76a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5c76a8` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 187 | `0x5c76a8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5c76a8` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5c76a8` | **MULTIEQUAL** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5c76ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x5c76b0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 192 | `0x5c76b0` | **CBRANCH** | `` | `(ram, 0x5c7564, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 193 | `0x5c76c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 194 | `0x5c76c8` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 195 | `0x5c76c8` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 196 | `0x5c76c8` | **COPY** | `(ram, 0xcc2990, 1)` | `(ram, 0xcc2990, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x31500, 1) | ? | — | 41 | 1153 | 1112 |
| code | (unique, 0x48f00, 4) | ? | — | 101 | 234 | 133 |
| bVar3 | (register, 0x108, 1) | ? | — | 1251 | 1258 | 7 |
| OVar4 | (register, 0x4000, 4) | ? | — | 62 | 75 | 13 |
| OVar4 | (register, 0x4000, 4) | ? | — | 105 | 118 | 13 |
| OVar4 | (register, 0x4000, 4) | ? | — | 144 | 157 | 13 |
| OVar4 | (register, 0x4000, 4) | ? | — | 162 | 175 | 13 |
| code_00 | (unique, 0x49100, 4) | ? | — | 58 | 341 | 283 |
| bVar2 | (register, 0x108, 1) | ? | — | 1250 | 1258 | 8 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 304 | 305 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 197 | 198 | 1 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 246 | 899 | 653 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 49 | 899 | 850 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 246 | 899 | 653 |
| iVar5 | (register, 0x4000, 4) | ? | — | 75 | 81 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 118 | 124 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 157 | 158 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 175 | 176 | 1 |
| this | (register, 0x4000, 8) | ? | — | 99 | 1281 | 1182 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 288 | 1284 | 996 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 181 | 1274 | 1093 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 900 | 1286 | 386 |
| pCVar9 | (unique, 0x24100, 8) | ? | — | 900 | 1304 | 404 |
| pCVar9 | (register, 0x40c0, 8) | ? | — | 900 | 1286 | 386 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x40b8, 8) | 0x5c7564 | INT_ADD@0x5c76a8 |
| pCVar9 | (register, 0x40c0, 8) | 0x5c7564 | PTRADD@0x5c7564, PTRSUB@0x5c759c, PTRADD@0x5c76ac |

### SSA Def-Use Graph

Nodes: 24 | Edges: 75

## Decompiler AST

Nodes: 424 | Edges: 423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c74f8 | — |
| block_1 | BlockNode | B1 | 0x5c7564 | — |
| block_2 | BlockNode | B2 | 0x5c7578 | — |
| block_3 | BlockNode | B3 | 0x5c758c | — |
| block_4 | BlockNode | B4 | 0x5c759c | — |
| block_5 | BlockNode | B5 | 0x5c75b0 | — |
| block_6 | BlockNode | B6 | 0x5c75c4 | — |
| block_7 | BlockNode | B7 | 0x5c75d4 | — |
| block_8 | BlockNode | B8 | 0x5c75e4 | — |
| block_9 | BlockNode | B9 | 0x5c7658 | — |
| block_10 | BlockNode | B10 | 0x5c766c | — |
| block_11 | BlockNode | B11 | 0x5c7678 | — |
| block_12 | BlockNode | B12 | 0x5c7680 | — |
| block_13 | BlockNode | B13 | 0x5c7688 | — |
| block_14 | BlockNode | B14 | 0x5c7694 | — |
| block_15 | BlockNode | B15 | 0x5c7698 | — |
| block_16 | BlockNode | B16 | 0x5c76a4 | — |
| block_17 | BlockNode | B17 | 0x5c75ec | — |
| block_18 | BlockNode | B18 | 0x5c75fc | — |
| block_19 | BlockNode | B19 | 0x5c7604 | — |
| block_20 | BlockNode | B20 | 0x5c7618 | — |
| block_21 | BlockNode | B21 | 0x5c7624 | — |
| block_22 | BlockNode | B22 | 0x5c762c | — |
| block_23 | BlockNode | B23 | 0x5c7634 | — |
| block_24 | BlockNode | B24 | 0x5c7640 | — |
| block_25 | BlockNode | B25 | 0x5c7644 | — |
| block_26 | BlockNode | B26 | 0x5c7650 | — |
| block_27 | BlockNode | B27 | 0x5c76a8 | — |
| block_28 | BlockNode | B28 | 0x5c76b4 | — |
| stmt_0 | StmtNode | assignment | 0x5c7520 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2990, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c753c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c7544 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c755c | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 8) (const, 0xb6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c7560 | 4 |
| expr_9 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c7560 | 5 |
| expr_11 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c7560 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5c7564 | 7 |
| expr_15 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c7564 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c7564 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c7564 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c7564 | 11 |
| expr_23 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c7564 | 12 |
| expr_25 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c7564 | 13 |
| expr_27 | ExprNode | (unique, 0x10000258, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_28 | StmtNode | assignment | 0x5c7564 | 14 |
| expr_29 | ExprNode | (unique, 0x10000100, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c7564 | 15 |
| expr_31 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c7564 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000258, 8) | — | — |
| stmt_34 | StmtNode | call | 0x5c756c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x32e2a0, 8), (unique, 0x49100, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c756c | 18 |
| expr_37 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c756c | 19 |
| expr_39 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c756c | 20 |
| expr_41 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c7570 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x64, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5c7574 | 22 |
| expr_45 | ExprNode | None (ram, 0x5c759c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | call | 0x5c7578 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x3224e0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c7578 | 24 |
| expr_49 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c7578 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c7578 | 26 |
| expr_53 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c757c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5c7588 | 28 |
| expr_57 | ExprNode | None (ram, 0x5c759c, 1), (unique, 0x100000c8, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c7588 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c8, 1) (unique, 0x100000cc, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c7588 | 30 |
| expr_61 | ExprNode | (unique, 0x100000cc, 1) (unique, 0x31500, 1), (unique, 0x100000e1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c7588 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e1, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | call | 0x5c7598 | 32 |
| expr_65 | ExprNode | None (ram, 0x5c6720, 8), (register, 0x4000, 8), (unique, 0x49100, 4), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x5c7598 | 33 |
| expr_67 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x63, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c7598 | 34 |
| expr_69 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x63, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c7598 | 35 |
| expr_71 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x63, 4) | — | — |
| stmt_72 | StmtNode | load | 0x5c759c | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c759c | 37 |
| expr_75 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c759c | 38 |
| expr_77 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c759c | 39 |
| expr_79 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c759c | 40 |
| expr_81 | ExprNode | (unique, 0x10000108, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x5c75a4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x32e2a0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c75a4 | 42 |
| expr_85 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x69, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c75a4 | 43 |
| expr_87 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x69, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c75a4 | 44 |
| expr_89 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x69, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c75a8 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x64, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x5c75ac | 46 |
| expr_93 | ExprNode | None (ram, 0x5c75d4, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | call | 0x5c75b0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x3224e0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c75b0 | 48 |
| expr_97 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x76, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c75b0 | 49 |
| expr_99 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x76, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c75b0 | 50 |
| expr_101 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x76, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c75b4 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x5c75c0 | 52 |
| expr_105 | ExprNode | None (ram, 0x5c75d4, 1), (unique, 0x100000cf, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c75c0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000cf, 1) (unique, 0x100000d0, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c75c0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d0, 1) (unique, 0x31500, 1), (unique, 0x100000e5, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c75c0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e5, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | call | 0x5c75d0 | 56 |
| expr_113 | ExprNode | None (ram, 0x5c6720, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x5c75d0 | 57 |
| expr_115 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x8d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c75d0 | 58 |
| expr_117 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x8d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c75d0 | 59 |
| expr_119 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x8d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c75d4 | 60 |
| expr_121 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c75d4 | 61 |
| expr_123 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c75d4 | 62 |
| expr_125 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | — | — |
| stmt_126 | StmtNode | call | 0x5c75d8 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (ram, 0x32e2a0, 8), (unique, 0x49100, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c75d8 | 64 |
| expr_129 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x90, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c75d8 | 65 |
| expr_131 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x90, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c75d8 | 66 |
| expr_133 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x90, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c75dc | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x64, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5c75e0 | 68 |
| expr_137 | ExprNode | None (ram, 0x5c7658, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | call | 0x5c75e4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x3224e0, 8), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c75e4 | 70 |
| expr_141 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x9d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c75e4 | 71 |
| expr_143 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x9d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c75e4 | 72 |
| expr_145 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x9d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c75e8 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x5c75e8 | 74 |
| expr_149 | ExprNode | None (ram, 0x5c7658, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | call | 0x5c75f0 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (ram, 0x32e2a0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c75f0 | 76 |
| expr_153 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xa2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c75f0 | 77 |
| expr_155 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c75f0 | 78 |
| expr_157 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0xa2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c75f4 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x64, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x5c75f8 | 80 |
| expr_161 | ExprNode | None (ram, 0x5c7604, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | call | 0x5c75fc | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (ram, 0x3224e0, 8), (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c75fc | 82 |
| expr_165 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xaf, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c75fc | 83 |
| expr_167 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xaf, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c75fc | 84 |
| expr_169 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0xaf, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c7600 | 85 |
| expr_171 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5c7600 | 86 |
| expr_173 | ExprNode | None (ram, 0x5c76a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c7604 | 87 |
| expr_175 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5c7604 | 88 |
| expr_177 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c7604 | 89 |
| expr_179 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | — | — |
| stmt_180 | StmtNode | call | 0x5c7608 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c7608 | 91 |
| expr_183 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xb5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c7608 | 92 |
| expr_185 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xb5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c7608 | 93 |
| expr_187 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0xb5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c760c | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x420, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x5c7614 | 95 |
| expr_191 | ExprNode | None (ram, 0x5c76a8, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | call | 0x5c761c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c761c | 97 |
| expr_195 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xc5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c761c | 98 |
| expr_197 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xc5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c761c | 99 |
| expr_199 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0xc5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c7620 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x5c7620 | 101 |
| expr_203 | ExprNode | None (ram, 0x5c76a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c7628 | 102 |
| expr_205 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x5c7628 | 103 |
| expr_207 | ExprNode | None (ram, 0x5c76a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5c7630 | 104 |
| expr_209 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x5c7630 | 105 |
| expr_211 | ExprNode | None (ram, 0x5c76a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_212 | StmtNode | load | 0x5c7634 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c7634 | 107 |
| expr_215 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c7634 | 108 |
| expr_217 | ExprNode | (unique, 0x10000120, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5c7634 | 109 |
| expr_219 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000110, 8), (const, 0x2e, 8), (const, 0x... | — | — |
| stmt_220 | StmtNode | assignment | 0x5c7634 | 110 |
| expr_221 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c7634 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5c7638 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x5c763c | 113 |
| expr_227 | ExprNode | None (ram, 0x5c7644, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | store | 0x5c7640 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c7640 | 115 |
| expr_231 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xe2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5c7640 | 116 |
| expr_233 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xe2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5c7640 | 117 |
| expr_235 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0xe2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5c7640 | 118 |
| expr_237 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5c7640 | 119 |
| expr_239 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000128, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | load | 0x5c7644 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c7644 | 121 |
| expr_243 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5c7644 | 122 |
| expr_245 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5c7644 | 123 |
| expr_247 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5c7644 | 124 |
| expr_249 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5c7644 | 125 |
| expr_251 | ExprNode | (unique, 0x10000148, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c7644 | 126 |
| expr_253 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000138, 8), (const, 0x25, 8), (const, 0x... | — | — |
| stmt_254 | StmtNode | assignment | 0x5c7644 | 127 |
| expr_255 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5c7644 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5c7648 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x5c764c | 130 |
| expr_261 | ExprNode | None (ram, 0x5c76a8, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | store | 0x5c7650 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x5c7650 | 132 |
| expr_265 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xf4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c7650 | 133 |
| expr_267 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xf4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5c7650 | 134 |
| expr_269 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0xf4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5c7650 | 135 |
| expr_271 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5c7650 | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000150, 8), (const, 0x2c, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x5c7654 | 137 |
| expr_275 | ExprNode | None (ram, 0x5c76a8, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5c7658 | 138 |
| expr_277 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c7658 | 139 |
| expr_279 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5c7658 | 140 |
| expr_281 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | — | — |
| stmt_282 | StmtNode | call | 0x5c765c | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5c765c | 142 |
| expr_285 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x120, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5c765c | 143 |
| expr_287 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x120, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5c765c | 144 |
| expr_289 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x120, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5c7660 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0x420, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x5c7668 | 146 |
| expr_293 | ExprNode | None (ram, 0x5c76a8, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | call | 0x5c7670 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c7670 | 148 |
| expr_297 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x130, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5c7670 | 149 |
| expr_299 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x130, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5c7670 | 150 |
| expr_301 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x130, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5c7674 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x5c7674 | 152 |
| expr_305 | ExprNode | None (ram, 0x5c76a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x5c767c | 153 |
| expr_307 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x5c767c | 154 |
| expr_309 | ExprNode | None (ram, 0x5c76a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5c7684 | 155 |
| expr_311 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x5c7684 | 156 |
| expr_313 | ExprNode | None (ram, 0x5c76a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_314 | StmtNode | load | 0x5c7688 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000210, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5c7688 | 158 |
| expr_317 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5c7688 | 159 |
| expr_319 | ExprNode | (unique, 0x10000170, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c7688 | 160 |
| expr_321 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c7688 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000160, 8), (const, 0x2e, 8), (const, 0x20, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5c768c | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x49100, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x5c7690 | 163 |
| expr_327 | ExprNode | None (ram, 0x5c7698, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | store | 0x5c7694 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x5c7694 | 165 |
| expr_331 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x14d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5c7694 | 166 |
| expr_333 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x14d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5c7694 | 167 |
| expr_335 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x14d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5c7694 | 168 |
| expr_337 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5c7694 | 169 |
| expr_339 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000178, 8), (const, 0x28, 8) | — | — |
| stmt_340 | StmtNode | load | 0x5c7698 | 170 |
| expr_341 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000228, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5c7698 | 171 |
| expr_343 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c7698 | 172 |
| expr_345 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5c7698 | 173 |
| expr_347 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5c7698 | 174 |
| expr_349 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5c7698 | 175 |
| expr_351 | ExprNode | (unique, 0x10000198, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5c7698 | 176 |
| expr_353 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5c7698 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8), (const, 0x25, 8), (const, 0x20, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c769c | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x49100, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x5c76a0 | 179 |
| expr_359 | ExprNode | None (ram, 0x5c76a8, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | store | 0x5c76a4 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x5c76a4 | 181 |
| expr_363 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x15f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5c76a4 | 182 |
| expr_365 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x15f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5c76a4 | 183 |
| expr_367 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (const, 0x15f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5c76a4 | 184 |
| expr_369 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5c76a4 | 185 |
| expr_371 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a0, 8), (const, 0x2c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5c76a8 | 186 |
| expr_373 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5c76a8 | 187 |
| expr_375 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_376 | StmtNode | assignment | 0x5c76a8 | 188 |
| expr_377 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)... | — | — |
| stmt_378 | StmtNode | assignment | 0x5c76a8 | 189 |
| expr_379 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1)... | — | — |
| stmt_380 | StmtNode | assignment | 0x5c76ac | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5c76b0 | 191 |
| expr_383 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x5c76b0 | 192 |
| expr_385 | ExprNode | None (ram, 0x5c7564, 1), (unique, 0x31400, 1) | — | — |
| stmt_386 | StmtNode | return | 0x5c76c8 | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5c76c8 | 194 |
| expr_389 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5c76c8 | 195 |
| expr_391 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5c76c8 | 196 |
| expr_393 | ExprNode | (ram, 0xcc2990, 1) (ram, 0xcc2990, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c7520 | (unique, 0x31500, 1) = int_equal((ram, 0xcc2990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc2990, 1), (const, 0x0, 1) | inferred |
| 1 | 0x5c753c | (register, 0x108, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 2 | 0x5c7544 | (register, 0x108, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5c755c | (register, 0x40b8, 8) = copy((const, 0xb6, 8)) | (register, 0x40b8, 8) | (const, 0xb6, 8) | inferred |
| 4 | 0x5c7560 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 5 | 0x5c7560 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5c7560 | (unique, 0x24100, 8) = ptradd((unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5c7564 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 8 | 0x5c7564 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 9 | 0x5c7564 | (register, 0x40c0, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x5c7564 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 11 | 0x5c7564 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 12 | 0x5c7564 | (ram, 0xcc2990, 1) = phi((ram, 0xcc2990, 1), (ram, 0xcc2990, 1)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | inferred |
| 13 | 0x5c7564 | (unique, 0x10000258, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000258, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5c7564 | (unique, 0x10000100, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5c7564 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5c7564 | (unique, 0xcb00, 8) = cast((unique, 0x10000258, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000258, 8) | inferred |
| 17 | 0x5c756c | (register, 0x4000, 4) = (ram, 0x32e2a0, 8)((unique, 0x49100, 4)) | (register, 0x4000, 4) | (ram, 0x32e2a0, 8), (unique, 0x49100, 4) | inferred |
| 18 | 0x5c756c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3e, 4) | inferred |
| 19 | 0x5c756c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3e, 4) | inferred |
| 20 | 0x5c756c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x3e, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x3e, 4) | inferred |
| 21 | 0x5c7570 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x64, 4) | inferred |
| 22 | 0x5c7574 | if ((register, 0x108, 1)) goto (ram, 0x5c759c, 1) |  | (ram, 0x5c759c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x5c7578 | (register, 0x4000, 4) = (ram, 0x3224e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x3224e0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x5c7578 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x4b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x4b, 4) | inferred |
| 25 | 0x5c7578 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x4b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x4b, 4) | inferred |
| 26 | 0x5c7578 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x4b, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x4b, 4) | inferred |
| 27 | 0x5c757c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x5c7588 | if ((unique, 0x100000c8, 1)) goto (ram, 0x5c759c, 1) |  | (ram, 0x5c759c, 1), (unique, 0x100000c8, 1) | inferred |
| 29 | 0x5c7588 | (unique, 0x100000c8, 1) = bool_and((unique, 0x100000cc, 1), (register, 0x108, 1)) | (unique, 0x100000c8, 1) | (unique, 0x100000cc, 1), (register, 0x108, 1) | inferred |
| 30 | 0x5c7588 | (unique, 0x100000cc, 1) = bool_and((unique, 0x31500, 1), (unique, 0x100000e1, 1)) | (unique, 0x100000cc, 1) | (unique, 0x31500, 1), (unique, 0x100000e1, 1) | inferred |
| 31 | 0x5c7588 | (unique, 0x100000e1, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000e1, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 32 | 0x5c7598 | (ram, 0x5c6720, 8)((register, 0x4000, 8), (unique, 0x49100, 4), (const, 0x0, 4)) |  | (ram, 0x5c6720, 8), (register, 0x4000, 8), (unique, 0x49100, 4), (c... | inferred |
| 33 | 0x5c7598 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x63, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x63, 4) | inferred |
| 34 | 0x5c7598 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x63, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x63, 4) | inferred |
| 35 | 0x5c7598 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x63, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x63, 4) | inferred |
| 36 | 0x5c759c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 37 | 0x5c759c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 38 | 0x5c759c | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 39 | 0x5c759c | (ram, 0xcc2990, 1) = phi((ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | inferred |
| 40 | 0x5c759c | (unique, 0x10000108, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5c75a4 | (register, 0x4000, 4) = (ram, 0x32e2a0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x32e2a0, 8), (unique, 0x48f00, 4) | inferred |
| 42 | 0x5c75a4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x69, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x69, 4) | inferred |
| 43 | 0x5c75a4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x69, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x69, 4) | inferred |
| 44 | 0x5c75a4 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x69, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x69, 4) | inferred |
| 45 | 0x5c75a8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x64, 4) | inferred |
| 46 | 0x5c75ac | if ((register, 0x108, 1)) goto (ram, 0x5c75d4, 1) |  | (ram, 0x5c75d4, 1), (register, 0x108, 1) | inferred |
| 47 | 0x5c75b0 | (register, 0x4000, 4) = (ram, 0x3224e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x3224e0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x5c75b0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x76, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x76, 4) | inferred |
| 49 | 0x5c75b0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x76, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x76, 4) | inferred |
| 50 | 0x5c75b0 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x76, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x76, 4) | inferred |
| 51 | 0x5c75b4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 52 | 0x5c75c0 | if ((unique, 0x100000cf, 1)) goto (ram, 0x5c75d4, 1) |  | (ram, 0x5c75d4, 1), (unique, 0x100000cf, 1) | inferred |
| 53 | 0x5c75c0 | (unique, 0x100000cf, 1) = bool_and((unique, 0x100000d0, 1), (register, 0x108, 1)) | (unique, 0x100000cf, 1) | (unique, 0x100000d0, 1), (register, 0x108, 1) | inferred |
| 54 | 0x5c75c0 | (unique, 0x100000d0, 1) = bool_and((unique, 0x31500, 1), (unique, 0x100000e5, 1)) | (unique, 0x100000d0, 1) | (unique, 0x31500, 1), (unique, 0x100000e5, 1) | inferred |
| 55 | 0x5c75c0 | (unique, 0x100000e5, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000e5, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 56 | 0x5c75d0 | (ram, 0x5c6720, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x1, 4)) |  | (ram, 0x5c6720, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 57 | 0x5c75d0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8d, 4) | inferred |
| 58 | 0x5c75d0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8d, 4) | inferred |
| 59 | 0x5c75d0 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x8d, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x8d, 4) | inferred |
| 60 | 0x5c75d4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 61 | 0x5c75d4 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 62 | 0x5c75d4 | (ram, 0xcc2990, 1) = phi((ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | inferred |
| 63 | 0x5c75d8 | (register, 0x4000, 4) = (ram, 0x32e2a0, 8)((unique, 0x49100, 4)) | (register, 0x4000, 4) | (ram, 0x32e2a0, 8), (unique, 0x49100, 4) | inferred |
| 64 | 0x5c75d8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x90, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x90, 4) | inferred |
| 65 | 0x5c75d8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x90, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x90, 4) | inferred |
| 66 | 0x5c75d8 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x90, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x90, 4) | inferred |
| 67 | 0x5c75dc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x64, 4) | inferred |
| 68 | 0x5c75e0 | if ((register, 0x108, 1)) goto (ram, 0x5c7658, 1) |  | (ram, 0x5c7658, 1), (register, 0x108, 1) | inferred |
| 69 | 0x5c75e4 | (register, 0x4000, 4) = (ram, 0x3224e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x3224e0, 8), (register, 0x4000, 4) | inferred |
| 70 | 0x5c75e4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x9d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x9d, 4) | inferred |
| 71 | 0x5c75e4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x9d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x9d, 4) | inferred |
| 72 | 0x5c75e4 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x9d, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x9d, 4) | inferred |
| 73 | 0x5c75e8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 74 | 0x5c75e8 | if ((unique, 0x31500, 1)) goto (ram, 0x5c7658, 1) |  | (ram, 0x5c7658, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x5c75f0 | (register, 0x4000, 4) = (ram, 0x32e2a0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x32e2a0, 8), (unique, 0x48f00, 4) | inferred |
| 76 | 0x5c75f0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa2, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa2, 4) | inferred |
| 77 | 0x5c75f0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa2, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa2, 4) | inferred |
| 78 | 0x5c75f0 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0xa2, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0xa2, 4) | inferred |
| 79 | 0x5c75f4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x64, 4) | inferred |
| 80 | 0x5c75f8 | if ((register, 0x108, 1)) goto (ram, 0x5c7604, 1) |  | (ram, 0x5c7604, 1), (register, 0x108, 1) | inferred |
| 81 | 0x5c75fc | (register, 0x4000, 4) = (ram, 0x3224e0, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x3224e0, 8), (register, 0x4000, 4) | inferred |
| 82 | 0x5c75fc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xaf, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xaf, 4) | inferred |
| 83 | 0x5c75fc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xaf, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xaf, 4) | inferred |
| 84 | 0x5c75fc | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0xaf, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0xaf, 4) | inferred |
| 85 | 0x5c7600 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 86 | 0x5c7600 | if ((unique, 0x31300, 1)) goto (ram, 0x5c76a8, 1) |  | (ram, 0x5c76a8, 1), (unique, 0x31300, 1) | inferred |
| 87 | 0x5c7604 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 88 | 0x5c7604 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 89 | 0x5c7604 | (ram, 0xcc2990, 1) = phi((ram, 0xcc2990, 1), (ram, 0xcc2990, 1)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | inferred |
| 90 | 0x5c7608 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 91 | 0x5c7608 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb5, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb5, 4) | inferred |
| 92 | 0x5c7608 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb5, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb5, 4) | inferred |
| 93 | 0x5c7608 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0xb5, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0xb5, 4) | inferred |
| 94 | 0x5c760c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 95 | 0x5c7614 | if ((register, 0x108, 1)) goto (ram, 0x5c76a8, 1) |  | (ram, 0x5c76a8, 1), (register, 0x108, 1) | inferred |
| 96 | 0x5c761c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 97 | 0x5c761c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xc5, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xc5, 4) | inferred |
| 98 | 0x5c761c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xc5, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xc5, 4) | inferred |
| 99 | 0x5c761c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0xc5, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0xc5, 4) | inferred |
| 100 | 0x5c7620 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5c7620 | if ((unique, 0x31600, 1)) goto (ram, 0x5c76a8, 1) |  | (ram, 0x5c76a8, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x5c7628 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 103 | 0x5c7628 | if ((unique, 0x31300, 1)) goto (ram, 0x5c76a8, 1) |  | (ram, 0x5c76a8, 1), (unique, 0x31300, 1) | inferred |
| 104 | 0x5c7630 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5c7630 | if ((unique, 0x31400, 1)) goto (ram, 0x5c76a8, 1) |  | (ram, 0x5c76a8, 1), (unique, 0x31400, 1) | inferred |
| 106 | 0x5c7634 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 107 | 0x5c7634 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 108 | 0x5c7634 | (unique, 0x10000120, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5c7634 | (unique, 0x100001d0, 8) = ptradd((unique, 0x10000110, 8), (const, 0x2e, 8), (const, 0x20, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000110, 8), (const, 0x2e, 8), (const, 0x20, 8) | inferred |
| 110 | 0x5c7634 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5c7634 | (unique, 0xc000, 8) = ptradd((unique, 0x100001d8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 112 | 0x5c7638 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 113 | 0x5c763c | if ((register, 0x108, 1)) goto (ram, 0x5c7644, 1) |  | (ram, 0x5c7644, 1), (register, 0x108, 1) | inferred |
| 114 | 0x5c7640 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 115 | 0x5c7640 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xe2, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xe2, 4) | inferred |
| 116 | 0x5c7640 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xe2, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xe2, 4) | inferred |
| 117 | 0x5c7640 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0xe2, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0xe2, 4) | inferred |
| 118 | 0x5c7640 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 119 | 0x5c7640 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000128, 8), (const, 0x28, 8) | inferred |
| 120 | 0x5c7644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 121 | 0x5c7644 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 122 | 0x5c7644 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 123 | 0x5c7644 | (ram, 0xcc2990, 1) = phi((ram, 0xcc2990, 1), (ram, 0xcc2990, 1)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | inferred |
| 124 | 0x5c7644 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 125 | 0x5c7644 | (unique, 0x10000148, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5c7644 | (unique, 0x100001f0, 8) = ptradd((unique, 0x10000138, 8), (const, 0x25, 8), (const, 0x20, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000138, 8), (const, 0x25, 8), (const, 0x20, 8) | inferred |
| 127 | 0x5c7644 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5c7644 | (unique, 0xc000, 8) = ptradd((unique, 0x100001f8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 129 | 0x5c7648 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 130 | 0x5c764c | if ((register, 0x108, 1)) goto (ram, 0x5c76a8, 1) |  | (ram, 0x5c76a8, 1), (register, 0x108, 1) | inferred |
| 131 | 0x5c7650 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 132 | 0x5c7650 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xf4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xf4, 4) | inferred |
| 133 | 0x5c7650 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xf4, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xf4, 4) | inferred |
| 134 | 0x5c7650 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0xf4, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0xf4, 4) | inferred |
| 135 | 0x5c7650 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 136 | 0x5c7650 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000150, 8), (const, 0x2c, 8) | inferred |
| 137 | 0x5c7654 | branch((ram, 0x5c76a8, 1)) |  | (ram, 0x5c76a8, 1) | inferred |
| 138 | 0x5c7658 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 139 | 0x5c7658 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 140 | 0x5c7658 | (ram, 0xcc2990, 1) = phi((ram, 0xcc2990, 1), (ram, 0xcc2990, 1)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | inferred |
| 141 | 0x5c765c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 142 | 0x5c765c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x120, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x120, 4) | inferred |
| 143 | 0x5c765c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x120, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x120, 4) | inferred |
| 144 | 0x5c765c | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x120, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x120, 4) | inferred |
| 145 | 0x5c7660 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x420, 4) | inferred |
| 146 | 0x5c7668 | if ((register, 0x108, 1)) goto (ram, 0x5c76a8, 1) |  | (ram, 0x5c76a8, 1), (register, 0x108, 1) | inferred |
| 147 | 0x5c7670 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 148 | 0x5c7670 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x130, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x130, 4) | inferred |
| 149 | 0x5c7670 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x130, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x130, 4) | inferred |
| 150 | 0x5c7670 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x130, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x130, 4) | inferred |
| 151 | 0x5c7674 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5c7674 | if ((unique, 0x31600, 1)) goto (ram, 0x5c76a8, 1) |  | (ram, 0x5c76a8, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x5c767c | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 154 | 0x5c767c | if ((unique, 0x31300, 1)) goto (ram, 0x5c76a8, 1) |  | (ram, 0x5c76a8, 1), (unique, 0x31300, 1) | inferred |
| 155 | 0x5c7684 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5c7684 | if ((unique, 0x31400, 1)) goto (ram, 0x5c76a8, 1) |  | (ram, 0x5c76a8, 1), (unique, 0x31400, 1) | inferred |
| 157 | 0x5c7688 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 158 | 0x5c7688 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 159 | 0x5c7688 | (unique, 0x10000170, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5c7688 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5c7688 | (unique, 0xc000, 8) = ptradd((unique, 0x10000160, 8), (const, 0x2e, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000160, 8), (const, 0x2e, 8), (const, 0x20, 8) | inferred |
| 162 | 0x5c768c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x49100, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x49100, 4) | inferred |
| 163 | 0x5c7690 | if ((register, 0x108, 1)) goto (ram, 0x5c7698, 1) |  | (ram, 0x5c7698, 1), (register, 0x108, 1) | inferred |
| 164 | 0x5c7694 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 165 | 0x5c7694 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x14d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x14d, 4) | inferred |
| 166 | 0x5c7694 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x14d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x14d, 4) | inferred |
| 167 | 0x5c7694 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x14d, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x14d, 4) | inferred |
| 168 | 0x5c7694 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 169 | 0x5c7694 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000178, 8), (const, 0x28, 8) | inferred |
| 170 | 0x5c7698 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 171 | 0x5c7698 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 172 | 0x5c7698 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 173 | 0x5c7698 | (ram, 0xcc2990, 1) = phi((ram, 0xcc2990, 1), (ram, 0xcc2990, 1)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (ram, 0xcc2990, 1) | inferred |
| 174 | 0x5c7698 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 175 | 0x5c7698 | (unique, 0x10000198, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x5c7698 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 177 | 0x5c7698 | (unique, 0xc000, 8) = ptradd((unique, 0x10000188, 8), (const, 0x25, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8), (const, 0x25, 8), (const, 0x20, 8) | inferred |
| 178 | 0x5c769c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x49100, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x49100, 4) | inferred |
| 179 | 0x5c76a0 | if ((register, 0x108, 1)) goto (ram, 0x5c76a8, 1) |  | (ram, 0x5c76a8, 1), (register, 0x108, 1) | inferred |
| 180 | 0x5c76a4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 181 | 0x5c76a4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x15f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x15f, 4) | inferred |
| 182 | 0x5c76a4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x15f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x15f, 4) | inferred |
| 183 | 0x5c76a4 | (ram, 0xcc2990, 1) = indirect((ram, 0xcc2990, 1), (const, 0x15f, 4)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (const, 0x15f, 4) | inferred |
| 184 | 0x5c76a4 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 185 | 0x5c76a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a0, 8), (const, 0x2c, 8) | inferred |
| 186 | 0x5c76a8 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 187 | 0x5c76a8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 188 | 0x5c76a8 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 189 | 0x5c76a8 | (ram, 0xcc2990, 1) = phi((ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0xcc2990, 1), (ram, 0... | inferred |
| 190 | 0x5c76ac | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 191 | 0x5c76b0 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 192 | 0x5c76b0 | if ((unique, 0x31400, 1)) goto (ram, 0x5c7564, 1) |  | (ram, 0x5c7564, 1), (unique, 0x31400, 1) | inferred |
| 193 | 0x5c76c8 | return  |  | (const, 0x0, 8) | inferred |
| 194 | 0x5c76c8 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 195 | 0x5c76c8 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 196 | 0x5c76c8 | (ram, 0xcc2990, 1) = copy((ram, 0xcc2990, 1)) | (ram, 0xcc2990, 1) | (ram, 0xcc2990, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x5c74f8\n0x5c7560"]
    BB1["Block 1\n0x5c7564\n0x5c7574"]
    BB2["Block 2\n0x5c7578\n0x5c7588"]
    BB3["Block 3\n0x5c758c\n0x5c7598"]
    BB4["Block 4\n0x5c759c\n0x5c75ac"]
    BB5["Block 5\n0x5c75b0\n0x5c75c0"]
    BB6["Block 6\n0x5c75c4\n0x5c75d0"]
    BB7["Block 7\n0x5c75d4\n0x5c75e0"]
    BB8["Block 8\n0x5c75e4\n0x5c75e8"]
    BB9["Block 9\n0x5c7658\n0x5c7668"]
    BB10["Block 10\n0x5c766c\n0x5c7674"]
    BB11["Block 11\n0x5c7678\n0x5c767c"]
    BB12["Block 12\n0x5c7680\n0x5c7684"]
    BB13["Block 13\n0x5c7688\n0x5c7690"]
    BB14["Block 14\n0x5c7694\n0x5c7694"]
    BB15["Block 15\n0x5c7698\n0x5c76a0"]
    BB16["Block 16\n0x5c76a4\n0x5c76a4"]
    BB17["Block 17\n0x5c75ec\n0x5c75f8"]
    BB18["Block 18\n0x5c75fc\n0x5c7600"]
    BB19["Block 19\n0x5c7604\n0x5c7614"]
    BB20["Block 20\n0x5c7618\n0x5c7620"]
    BB21["Block 21\n0x5c7624\n0x5c7628"]
    BB22["Block 22\n0x5c762c\n0x5c7630"]
    BB23["Block 23\n0x5c7634\n0x5c763c"]
    BB24["Block 24\n0x5c7640\n0x5c7640"]
    BB25["Block 25\n0x5c7644\n0x5c764c"]
    BB26["Block 26\n0x5c7650\n0x5c7654"]
    BB27["Block 27\n0x5c76a8\n0x5c76b0"]
    BB28["Block 28\n0x5c76b4\n0x5c76c8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB27
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB27
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB27
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c74f8 | 0x5c7560 | 0 | 1 |
| 1 | 0x5c7564 | 0x5c7574 | 2 | 2 |
| 2 | 0x5c7578 | 0x5c7588 | 1 | 2 |
| 3 | 0x5c758c | 0x5c7598 | 1 | 1 |
| 4 | 0x5c759c | 0x5c75ac | 3 | 2 |
| 5 | 0x5c75b0 | 0x5c75c0 | 1 | 2 |
| 6 | 0x5c75c4 | 0x5c75d0 | 1 | 1 |
| 7 | 0x5c75d4 | 0x5c75e0 | 3 | 2 |
| 8 | 0x5c75e4 | 0x5c75e8 | 1 | 2 |
| 9 | 0x5c7658 | 0x5c7668 | 2 | 2 |
| 10 | 0x5c766c | 0x5c7674 | 1 | 2 |
| 11 | 0x5c7678 | 0x5c767c | 1 | 2 |
| 12 | 0x5c7680 | 0x5c7684 | 1 | 2 |
| 13 | 0x5c7688 | 0x5c7690 | 1 | 2 |
| 14 | 0x5c7694 | 0x5c7694 | 1 | 1 |
| 15 | 0x5c7698 | 0x5c76a0 | 2 | 2 |
| 16 | 0x5c76a4 | 0x5c76a4 | 1 | 1 |
| 17 | 0x5c75ec | 0x5c75f8 | 1 | 2 |
| 18 | 0x5c75fc | 0x5c7600 | 1 | 2 |
| 19 | 0x5c7604 | 0x5c7614 | 2 | 2 |
| 20 | 0x5c7618 | 0x5c7620 | 1 | 2 |
| 21 | 0x5c7624 | 0x5c7628 | 1 | 2 |
| 22 | 0x5c762c | 0x5c7630 | 1 | 2 |
| 23 | 0x5c7634 | 0x5c763c | 1 | 2 |
| 24 | 0x5c7640 | 0x5c7640 | 1 | 1 |
| 25 | 0x5c7644 | 0x5c764c | 2 | 2 |
| 26 | 0x5c7650 | 0x5c7654 | 1 | 1 |
| 27 | 0x5c76a8 | 0x5c76b0 | 13 | 2 |
| 28 | 0x5c76b4 | 0x5c76c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x5c74f8\n0x5c7523"]
    BB1["Block 1\n0x5c7524\n0x5c752b"]
    BB2["Block 2\n0x5c752c\n0x5c754f"]
    BB3["Block 3\n0x5c7550\n0x5c7563"]
    BB4["Block 4\n0x5c7564\n0x5c7577"]
    BB5["Block 5\n0x5c7578\n0x5c758b"]
    BB6["Block 6\n0x5c758c\n0x5c759b"]
    BB7["Block 7\n0x5c759c\n0x5c75af"]
    BB8["Block 8\n0x5c75b0\n0x5c75c3"]
    BB9["Block 9\n0x5c75c4\n0x5c75d3"]
    BB10["Block 10\n0x5c75d4\n0x5c75e3"]
    BB11["Block 11\n0x5c75e4\n0x5c75eb"]
    BB12["Block 12\n0x5c75ec\n0x5c75fb"]
    BB13["Block 13\n0x5c75fc\n0x5c7603"]
    BB14["Block 14\n0x5c7604\n0x5c7617"]
    BB15["Block 15\n0x5c7618\n0x5c7623"]
    BB16["Block 16\n0x5c7624\n0x5c762b"]
    BB17["Block 17\n0x5c762c\n0x5c7633"]
    BB18["Block 18\n0x5c7634\n0x5c763f"]
    BB19["Block 19\n0x5c7640\n0x5c7643"]
    BB20["Block 20\n0x5c7644\n0x5c764f"]
    BB21["Block 21\n0x5c7650\n0x5c7657"]
    BB22["Block 22\n0x5c7658\n0x5c766b"]
    BB23["Block 23\n0x5c766c\n0x5c7677"]
    BB24["Block 24\n0x5c7678\n0x5c767f"]
    BB25["Block 25\n0x5c7680\n0x5c7687"]
    BB26["Block 26\n0x5c7688\n0x5c7693"]
    BB27["Block 27\n0x5c7694\n0x5c7697"]
    BB28["Block 28\n0x5c7698\n0x5c76a3"]
    BB29["Block 29\n0x5c76a4\n0x5c76a7"]
    BB30["Block 30\n0x5c76a8\n0x5c76b3"]
    BB31["Block 31\n0x5c76b4\n0x5c76cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB30
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB30
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB30
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB4
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c74f8 | 0x5c7523 | 11 |
| 1 | 0x5c7524 | 0x5c752b | 2 |
| 2 | 0x5c752c | 0x5c754f | 9 |
| 3 | 0x5c7550 | 0x5c7563 | 5 |
| 4 | 0x5c7564 | 0x5c7577 | 5 |
| 5 | 0x5c7578 | 0x5c758b | 5 |
| 6 | 0x5c758c | 0x5c759b | 4 |
| 7 | 0x5c759c | 0x5c75af | 5 |
| 8 | 0x5c75b0 | 0x5c75c3 | 5 |
| 9 | 0x5c75c4 | 0x5c75d3 | 4 |
| 10 | 0x5c75d4 | 0x5c75e3 | 4 |
| 11 | 0x5c75e4 | 0x5c75eb | 2 |
| 12 | 0x5c75ec | 0x5c75fb | 4 |
| 13 | 0x5c75fc | 0x5c7603 | 2 |
| 14 | 0x5c7604 | 0x5c7617 | 5 |
| 15 | 0x5c7618 | 0x5c7623 | 3 |
| 16 | 0x5c7624 | 0x5c762b | 2 |
| 17 | 0x5c762c | 0x5c7633 | 2 |
| 18 | 0x5c7634 | 0x5c763f | 3 |
| 19 | 0x5c7640 | 0x5c7643 | 1 |
| 20 | 0x5c7644 | 0x5c764f | 3 |
| 21 | 0x5c7650 | 0x5c7657 | 2 |
| 22 | 0x5c7658 | 0x5c766b | 5 |
| 23 | 0x5c766c | 0x5c7677 | 3 |
| 24 | 0x5c7678 | 0x5c767f | 2 |
| 25 | 0x5c7680 | 0x5c7687 | 2 |
| 26 | 0x5c7688 | 0x5c7693 | 3 |
| 27 | 0x5c7694 | 0x5c7697 | 1 |
| 28 | 0x5c7698 | 0x5c76a3 | 3 |
| 29 | 0x5c76a4 | 0x5c76a7 | 1 |
| 30 | 0x5c76a8 | 0x5c76b3 | 3 |
| 31 | 0x5c76b4 | 0x5c76cb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 8 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 7 | 27 |
| 27 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e2a0, 8) |
| call_arg | callee: (ram, 0x3224e0, 8) |
| call_arg | callee: (ram, 0x5c6720, 8) |
| call_arg | callee: (ram, 0x32e2a0, 8) |
| call_arg | callee: (ram, 0x3224e0, 8) |
| call_arg | callee: (ram, 0x5c6720, 8) |
| call_arg | callee: (ram, 0x32e2a0, 8) |
| call_arg | callee: (ram, 0x3224e0, 8) |
| call_arg | callee: (ram, 0x32e2a0, 8) |
| call_arg | callee: (ram, 0x3224e0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AffectPadFromKeyBoard["AffectPadFromKeyBoard"]
    AffectPadFromKeyBoard_caller["AffectPadFromKeyBoard"]
    AffectPadFromKeyBoard_caller --> AffectPadFromKeyBoard
    RsKeyToOSWKey_callee["RsKeyToOSWKey"]
    AffectPadFromKeyBoard -->|"call"| RsKeyToOSWKey_callee
    LIB_KeyboardIsDown_callee["LIB_KeyboardIsDown"]
    AffectPadFromKeyBoard -->|"call"| LIB_KeyboardIsDown_callee
    AffectControllerStateOn_ButtonDown_callee["AffectControllerStateOn_ButtonDown"]
    AffectPadFromKeyBoard -->|"call"| AffectControllerStateOn_ButtonDown_callee
    RsKeyToOSWKey_callee["RsKeyToOSWKey"]
    AffectPadFromKeyBoard -->|"call"| RsKeyToOSWKey_callee
    LIB_KeyboardIsDown_callee["LIB_KeyboardIsDown"]
    AffectPadFromKeyBoard -->|"call"| LIB_KeyboardIsDown_callee
    AffectControllerStateOn_ButtonDown_callee["AffectControllerStateOn_ButtonDown"]
    AffectPadFromKeyBoard -->|"call"| AffectControllerStateOn_ButtonDown_callee
    RsKeyToOSWKey_callee["RsKeyToOSWKey"]
    AffectPadFromKeyBoard -->|"call"| RsKeyToOSWKey_callee
    LIB_KeyboardIsDown_callee["LIB_KeyboardIsDown"]
    AffectPadFromKeyBoard -->|"call"| LIB_KeyboardIsDown_callee
    RsKeyToOSWKey_callee["RsKeyToOSWKey"]
    AffectPadFromKeyBoard -->|"call"| RsKeyToOSWKey_callee
    LIB_KeyboardIsDown_callee["LIB_KeyboardIsDown"]
    AffectPadFromKeyBoard -->|"call"| LIB_KeyboardIsDown_callee
    GetPad_callee["GetPad"]
    AffectPadFromKeyBoard -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    AffectPadFromKeyBoard -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    AffectPadFromKeyBoard -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    AffectPadFromKeyBoard -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectPadFromKeyBoard` | `CControllerConfigManager` | `0x32efa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsKeyToOSWKey` | `—` | `0x32e2a0` | `0x5c756c` | No | Yes | RsKeyToOSWKey |
| `LIB_KeyboardIsDown` | `—` | `0x3224e0` | `0x5c7578` | No | Yes | LIB_KeyboardIsDown |
| `AffectControllerStateOn_ButtonDown` | `CControllerConfigManager` | `0x5c6720` | `0x5c7598` | No | No |  |
| `RsKeyToOSWKey` | `—` | `0x32e2a0` | `0x5c75a4` | No | Yes | RsKeyToOSWKey |
| `LIB_KeyboardIsDown` | `—` | `0x3224e0` | `0x5c75b0` | No | Yes | LIB_KeyboardIsDown |
| `AffectControllerStateOn_ButtonDown` | `CControllerConfigManager` | `0x5c6720` | `0x5c75d0` | No | No |  |
| `RsKeyToOSWKey` | `—` | `0x32e2a0` | `0x5c75d8` | No | Yes | RsKeyToOSWKey |
| `LIB_KeyboardIsDown` | `—` | `0x3224e0` | `0x5c75e4` | No | Yes | LIB_KeyboardIsDown |
| `RsKeyToOSWKey` | `—` | `0x32e2a0` | `0x5c75f0` | No | Yes | RsKeyToOSWKey |
| `LIB_KeyboardIsDown` | `—` | `0x3224e0` | `0x5c75fc` | No | Yes | LIB_KeyboardIsDown |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7608` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c761c` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c765c` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7670` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948880` | — | — | DATA | No | Yes |
| `0x32efac` | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x8780b0` | — | — | INDIRECTION | No | Yes |
| `0x8ce368` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | WRITE | Yes | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

