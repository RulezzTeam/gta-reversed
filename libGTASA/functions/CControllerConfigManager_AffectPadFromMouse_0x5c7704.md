# Function: `AffectPadFromMouse`

> **Qualified Name:** `CControllerConfigManager::AffectPadFromMouse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c7704` |
| **Signature** | `void AffectPadFromMouse(CControllerConfigManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x5c7704` .. `0x5c77b3` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:2129
DWARF DIE: 9964c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AffectPadFromMouse(CControllerConfigManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c7704
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void AffectPadFromMouse(CControllerConfigManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsMouseButtonDown @ 0x5c77b4 | CControllerConfigManager
 * CALLEE: GetIsMouseButtonUp @ 0x5c78e4 | CControllerConfigManager
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: long | long
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: bool | bool
 * TYPE: RsKeyCodes | RsKeyCodes
 */

/* ControllerConfig.cpp:2129
   DWARF DIE: 9964c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AffectPadFromMouse(CControllerConfigManager * this) */

void __thiscall CControllerConfigManager::AffectPadFromMouse(CControllerConfigManager *this)

{
  RsKeyCodes RwKeyCodeToCheck;
  bool bVar1;
  CControllerConfigManager *pCVar2;
  CControllerConfigManager *this_00;
  long lVar3;
  
                    /* Unresolved local var: bool ProcessMouseDown@[???]
                       Unresolved local var: RwInt32 KeyFromArrayMouse@[???]
                       Unresolved local var: int ActionNumber@[???] */
  lVar3 = -0x16c0;
  this_00 = this;
  do {
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
    RwKeyCodeToCheck = *(RsKeyCodes *)(this->m_bStickR_Up_Dwn_MovementBothDown + lVar3 + 4);
    bVar1 = GetIsMouseButtonDown(this_00,RwKeyCodeToCheck);
    bVar1 = GetIsMouseButtonUp((CControllerConfigManager *)(ulong)bVar1,RwKeyCodeToCheck);
    this_00 = (CControllerConfigManager *)(ulong)bVar1;
                    /* Begin: inline void AffectControllerStateOn_ButtonUp(CControllerConfigManager
                       * this, RwInt32 ButtonPress, eControllerType ControllerType)
                       Unresolved local var: CControllerState * ControllerToUpdate@[???] */
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CPad * pPad0@[???] */
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
    if ((((bVar1) &&
         (pCVar2 = (CControllerConfigManager *)CPad::GetPad(0), this_00 = pCVar2,
         RwKeyCodeToCheck != 0)) &&
        (this_00 = (CControllerConfigManager *)CPad::GetPad(0),
        this_00 != (CControllerConfigManager *)0x0)) &&
       ((gMobileMenu.screenStack.numEntries == 0 && (gMobileMenu.pendingScreen == (MenuScreen *)0x0)
        ))) {
                    /* Begin: inline void
                       AffectControllerStateOn_ButtonUp_All_Player_States(CControllerConfigManager *
                       this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState *
                       ControllerToUpdate) */
      if (this->ConfigurationForAction[0x2e][2].m_uiActionInitiator == RwKeyCodeToCheck) {
        pCVar2->m_arrControllerActionName[3][4] = 0;
      }
      if (this->ConfigurationForAction[0x25][2].m_uiActionInitiator == RwKeyCodeToCheck) {
        pCVar2->m_arrControllerActionName[3][6] = 0;
      }
    }
    lVar3 = lVar3 + 0x20;
  } while (lVar3 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c7728` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xffffffffffffe940, 8)` | Direct copy/assignment of a value |
| 1 | `0x5c772c` | **COPY** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x5c7730` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000133, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5c7730` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x5c7730` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5c7730` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5c7734` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8)` | Load value from memory address |
| 7 | `0x5c7734` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer addition |
| 8 | `0x5c7734` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x4fdc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5c7734` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000043, 8), (unique, 0x1000003b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5c7734` | **CAST** | `(unique, 0x1000013b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 11 | `0x5c773c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5c77b4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 12 | `0x5c773c` | **INT_ZEXT** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5c773c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5c773c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5c773c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 16 | `0x5c7744` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5c78e4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 17 | `0x5c7744` | **INT_ZEXT** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5c7744` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5c7744` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5c7744` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 21 | `0x5c7748` | **CBRANCH** | `` | `(ram, 0x5c7798, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5c7748` | **COPY** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x5c7750` | **CALL** | `(unique, 0x10000153, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 24 | `0x5c7750` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5c7750` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5c7750` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 27 | `0x5c7758` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x5c7758` | **CBRANCH** | `` | `(ram, 0x5c7798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5c7758` | **COPY** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 30 | `0x5c7760` | **CALL** | `(unique, 0x1000015b, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 31 | `0x5c7760` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5c7760` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5c7760` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 34 | `0x5c7764` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x5c7764` | **CBRANCH** | `` | `(ram, 0x5c7798, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5c776c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x5c776c` | **CBRANCH** | `` | `(ram, 0x5c7798, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5c7774` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x5c7774` | **CBRANCH** | `` | `(ram, 0x5c7798, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5c7778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 41 | `0x5c7778` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5c7778` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5c7778` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000053, 8), (const, 0x2e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5c7778` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5c7778` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ab, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5c777c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 47 | `0x5c7780` | **CBRANCH** | `` | `(ram, 0x5c7788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5c7784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 49 | `0x5c7784` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5c7784` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5c7784` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5c7784` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000006b, 8), (const, 0x3, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5c7784` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5c7784` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c3, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5c7788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 56 | `0x5c7788` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5c7788` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5c7788` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5c7788` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5c7788` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(unique, 0x1000007b, 8), (const, 0x25, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5c7788` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5c7788` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5c778c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 64 | `0x5c7790` | **CBRANCH** | `` | `(ram, 0x5c7798, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5c7794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 66 | `0x5c7794` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5c7794` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5c7794` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5c7794` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(unique, 0x10000093, 8), (const, 0x3, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5c7794` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5c7794` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f3, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5c7798` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer addition |
| 73 | `0x5c7798` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000123, 8), (unique, 0x1000012b, 8), (register, 0x4000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5c7798` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5c7798` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5c779c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x5c779c` | **CBRANCH** | `` | `(ram, 0x5c7730, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5c77b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x5c77b0` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 80 | `0x5c77b0` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 126 | 308 | 182 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 126 | 395 | 269 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 36 | 308 | 272 |
| this_00 | (unique, 0x10000123, 8) | ? | — | 273 | 424 | 151 |
| this_00 | (unique, 0x1000012b, 8) | ? | — | 273 | 425 | 152 |
| this_00 | (unique, 0x10000133, 8) | ? | — | 274 | 426 | 152 |
| this_00 | (register, 0x4000, 8) | ? | — | 56 | 274 | 218 |
| this_00 | (register, 0x4000, 8) | ? | — | 273 | 274 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 76 | 431 | 355 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 401 | 430 | 29 |
| bVar1 | (register, 0x4000, 1) | ? | — | 56 | 268 | 212 |
| bVar1 | (register, 0x4000, 1) | ? | — | 59 | 270 | 211 |
| RwKeyCodeToCheck | (unique, 0x48f00, 4) | ? | — | 52 | 112 | 60 |
| this | (register, 0x4000, 8) | ? | — | 396 | 426 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x5c7730 | INT_ADD@0x5c7734, INT_ADD@0x5c7798 |
| this_00 | (register, 0x4000, 8) | 0x5c7730 | CALL@0x5c773c |
| this_00 | (register, 0x4000, 8) | 0x5c7798 | MULTIEQUAL@0x5c7730 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 44

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c7704 | — |
| block_1 | BlockNode | B1 | 0x5c7730 | — |
| block_2 | BlockNode | B2 | 0x5c774c | — |
| block_3 | BlockNode | B3 | 0x5c775c | — |
| block_4 | BlockNode | B4 | 0x5c7768 | — |
| block_5 | BlockNode | B5 | 0x5c7770 | — |
| block_6 | BlockNode | B6 | 0x5c7778 | — |
| block_7 | BlockNode | B7 | 0x5c7784 | — |
| block_8 | BlockNode | B8 | 0x5c7788 | — |
| block_9 | BlockNode | B9 | 0x5c7794 | — |
| block_10 | BlockNode | B10 | 0x5c7798 | — |
| block_11 | BlockNode | B11 | 0x5c77a0 | — |
| stmt_0 | StmtNode | assignment | 0x5c7728 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0xffffffffffffe940, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c772c | 1 |
| expr_3 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c7730 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000133, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c7730 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c7730 | 4 |
| expr_9 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c7730 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5c7734 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c7734 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c7734 | 8 |
| expr_17 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x4fdc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c7734 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000043, 8), (unique, 0x1000003b, 8), (const,... | — | — |
| stmt_20 | StmtNode | assignment | 0x5c7734 | 10 |
| expr_21 | ExprNode | (unique, 0x1000013b, 8) (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5c773c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x5c77b4, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_24 | StmtNode | assignment | 0x5c773c | 12 |
| expr_25 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c773c | 13 |
| expr_27 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c773c | 14 |
| expr_29 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c773c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x10000143, 8) | — | — |
| stmt_32 | StmtNode | call | 0x5c7744 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x5c78e4, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_34 | StmtNode | assignment | 0x5c7744 | 17 |
| expr_35 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c7744 | 18 |
| expr_37 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c7744 | 19 |
| expr_39 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c7744 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5c7748 | 21 |
| expr_43 | ExprNode | None (ram, 0x5c7798, 1), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c7748 | 22 |
| expr_45 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5c7750 | 23 |
| expr_47 | ExprNode | (unique, 0x10000153, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c7750 | 24 |
| expr_49 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x44, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c7750 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c7750 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x10000153, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c7758 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5c7758 | 28 |
| expr_57 | ExprNode | None (ram, 0x5c7798, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c7758 | 29 |
| expr_59 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | call | 0x5c7760 | 30 |
| expr_61 | ExprNode | (unique, 0x1000015b, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c7760 | 31 |
| expr_63 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x4b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c7760 | 32 |
| expr_65 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x4b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c7760 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c7764 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5c7764 | 35 |
| expr_71 | ExprNode | None (ram, 0x5c7798, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c776c | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5c776c | 37 |
| expr_75 | ExprNode | None (ram, 0x5c7798, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c7774 | 38 |
| expr_77 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x5c7774 | 39 |
| expr_79 | ExprNode | None (ram, 0x5c7798, 1), (unique, 0x31400, 1) | — | — |
| stmt_80 | StmtNode | load | 0x5c7778 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c7778 | 41 |
| expr_83 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c7778 | 42 |
| expr_85 | ExprNode | (unique, 0x10000063, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c7778 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000053, 8), (const, 0x2e, 8), (const, 0x... | — | — |
| stmt_88 | StmtNode | assignment | 0x5c7778 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c7778 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ab, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c777c | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5c7780 | 47 |
| expr_95 | ExprNode | None (ram, 0x5c7788, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | store | 0x5c7784 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c7784 | 49 |
| expr_99 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x68, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c7784 | 50 |
| expr_101 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x68, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c7784 | 51 |
| expr_103 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c7784 | 52 |
| expr_105 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000006b, 8), (const, 0x3, 8), (const, 0x5... | — | — |
| stmt_106 | StmtNode | assignment | 0x5c7784 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c7784 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c3, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5c7788 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c7788 | 56 |
| expr_113 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c7788 | 57 |
| expr_115 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c7788 | 58 |
| expr_117 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c7788 | 59 |
| expr_119 | ExprNode | (unique, 0x1000008b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c7788 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x1000007b, 8), (const, 0x25, 8), (const, 0x... | — | — |
| stmt_122 | StmtNode | assignment | 0x5c7788 | 61 |
| expr_123 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c7788 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c778c | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5c7790 | 64 |
| expr_129 | ExprNode | None (ram, 0x5c7798, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | store | 0x5c7794 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c7794 | 66 |
| expr_133 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x7a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c7794 | 67 |
| expr_135 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x7a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c7794 | 68 |
| expr_137 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c7794 | 69 |
| expr_139 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x10000093, 8), (const, 0x3, 8), (const, 0x5... | — | — |
| stmt_140 | StmtNode | assignment | 0x5c7794 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c7794 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f3, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c7798 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c7798 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (unique, 0x10000123, 8), (unique, 0x1000012b, 8), (regi... | — | — |
| stmt_148 | StmtNode | assignment | 0x5c7798 | 74 |
| expr_149 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_150 | StmtNode | assignment | 0x5c7798 | 75 |
| expr_151 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)... | — | — |
| stmt_152 | StmtNode | assignment | 0x5c779c | 76 |
| expr_153 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x5c779c | 77 |
| expr_155 | ExprNode | None (ram, 0x5c7730, 1), (unique, 0x31400, 1) | — | — |
| stmt_156 | StmtNode | return | 0x5c77b0 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c77b0 | 79 |
| expr_159 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c77b0 | 80 |
| expr_161 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c7728 | (register, 0x40b0, 8) = copy((const, 0xffffffffffffe940, 8)) | (register, 0x40b0, 8) | (const, 0xffffffffffffe940, 8) | inferred |
| 1 | 0x5c772c | (unique, 0x10000133, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x5c7730 | (register, 0x4000, 8) = phi((unique, 0x10000133, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000133, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x5c7730 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x5c7730 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 5 | 0x5c7730 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 6 | 0x5c7734 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013b, 8) | exact |
| 7 | 0x5c7734 | (unique, 0x1000003b, 8) = (register, 0x40b0, 8) + (const, 0x4, 8) | (unique, 0x1000003b, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | exact |
| 8 | 0x5c7734 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x4fdc, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x4fdc, 8) | inferred |
| 9 | 0x5c7734 | (unique, 0xc000, 8) = ptradd((unique, 0x10000043, 8), (unique, 0x1000003b, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000043, 8), (unique, 0x1000003b, 8), (const, 0x1, 8) | inferred |
| 10 | 0x5c7734 | (unique, 0x1000013b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000013b, 8) | (unique, 0xc000, 8) | inferred |
| 11 | 0x5c773c | (register, 0x4000, 1) = (ram, 0x5c77b4, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x5c77b4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 12 | 0x5c773c | (unique, 0x10000143, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000143, 8) | (register, 0x4000, 1) | inferred |
| 13 | 0x5c773c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x38, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x38, 4) | inferred |
| 14 | 0x5c773c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x38, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x38, 4) | inferred |
| 15 | 0x5c773c | (register, 0x4000, 8) = cast((unique, 0x10000143, 8)) | (register, 0x4000, 8) | (unique, 0x10000143, 8) | inferred |
| 16 | 0x5c7744 | (register, 0x4000, 1) = (ram, 0x5c78e4, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x5c78e4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 17 | 0x5c7744 | (unique, 0x1000014b, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x1000014b, 8) | (register, 0x4000, 1) | inferred |
| 18 | 0x5c7744 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3b, 4) | inferred |
| 19 | 0x5c7744 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3b, 4) | inferred |
| 20 | 0x5c7744 | (register, 0x4000, 8) = cast((unique, 0x1000014b, 8)) | (register, 0x4000, 8) | (unique, 0x1000014b, 8) | inferred |
| 21 | 0x5c7748 | if ((register, 0x4000, 1)) goto (ram, 0x5c7798, 1) |  | (ram, 0x5c7798, 1), (register, 0x4000, 1) | inferred |
| 22 | 0x5c7748 | (unique, 0x10000123, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x5c7750 | (unique, 0x10000153, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (unique, 0x10000153, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 24 | 0x5c7750 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x44, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x44, 4) | inferred |
| 25 | 0x5c7750 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x44, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x44, 4) | inferred |
| 26 | 0x5c7750 | (register, 0x4000, 8) = cast((unique, 0x10000153, 8)) | (register, 0x4000, 8) | (unique, 0x10000153, 8) | inferred |
| 27 | 0x5c7758 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x5c7758 | if ((unique, 0x31500, 1)) goto (ram, 0x5c7798, 1) |  | (ram, 0x5c7798, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x5c7758 | (unique, 0x1000012b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x5c7760 | (unique, 0x1000015b, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (unique, 0x1000015b, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 31 | 0x5c7760 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x4b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x4b, 4) | inferred |
| 32 | 0x5c7760 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x4b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x4b, 4) | inferred |
| 33 | 0x5c7760 | (register, 0x4000, 8) = cast((unique, 0x1000015b, 8)) | (register, 0x4000, 8) | (unique, 0x1000015b, 8) | inferred |
| 34 | 0x5c7764 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5c7764 | if ((unique, 0x31600, 1)) goto (ram, 0x5c7798, 1) |  | (ram, 0x5c7798, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x5c776c | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 37 | 0x5c776c | if ((unique, 0x31300, 1)) goto (ram, 0x5c7798, 1) |  | (ram, 0x5c7798, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x5c7774 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5c7774 | if ((unique, 0x31400, 1)) goto (ram, 0x5c7798, 1) |  | (ram, 0x5c7798, 1), (unique, 0x31400, 1) | inferred |
| 40 | 0x5c7778 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 41 | 0x5c7778 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 42 | 0x5c7778 | (unique, 0x10000063, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5c7778 | (unique, 0x100000a3, 8) = ptradd((unique, 0x10000053, 8), (const, 0x2e, 8), (const, 0x20, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000053, 8), (const, 0x2e, 8), (const, 0x20, 8) | inferred |
| 44 | 0x5c7778 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5c7778 | (unique, 0xc000, 8) = ptradd((unique, 0x100000ab, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ab, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 46 | 0x5c777c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 47 | 0x5c7780 | if ((register, 0x108, 1)) goto (ram, 0x5c7788, 1) |  | (ram, 0x5c7788, 1), (register, 0x108, 1) | inferred |
| 48 | 0x5c7784 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 49 | 0x5c7784 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x68, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x68, 4) | inferred |
| 50 | 0x5c7784 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x68, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x68, 4) | inferred |
| 51 | 0x5c7784 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 52 | 0x5c7784 | (unique, 0x100000bb, 8) = ptradd((unique, 0x1000006b, 8), (const, 0x3, 8), (const, 0x50, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000006b, 8), (const, 0x3, 8), (const, 0x50, 8) | inferred |
| 53 | 0x5c7784 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5c7784 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000c3, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c3, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 55 | 0x5c7788 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 56 | 0x5c7788 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 57 | 0x5c7788 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 58 | 0x5c7788 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 59 | 0x5c7788 | (unique, 0x1000008b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5c7788 | (unique, 0x100000d3, 8) = ptradd((unique, 0x1000007b, 8), (const, 0x25, 8), (const, 0x20, 8)) | (unique, 0x100000d3, 8) | (unique, 0x1000007b, 8), (const, 0x25, 8), (const, 0x20, 8) | inferred |
| 61 | 0x5c7788 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5c7788 | (unique, 0xc000, 8) = ptradd((unique, 0x100000db, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 63 | 0x5c778c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 64 | 0x5c7790 | if ((register, 0x108, 1)) goto (ram, 0x5c7798, 1) |  | (ram, 0x5c7798, 1), (register, 0x108, 1) | inferred |
| 65 | 0x5c7794 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 66 | 0x5c7794 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x7a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x7a, 4) | inferred |
| 67 | 0x5c7794 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x7a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x7a, 4) | inferred |
| 68 | 0x5c7794 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 69 | 0x5c7794 | (unique, 0x100000eb, 8) = ptradd((unique, 0x10000093, 8), (const, 0x3, 8), (const, 0x50, 8)) | (unique, 0x100000eb, 8) | (unique, 0x10000093, 8), (const, 0x3, 8), (const, 0x50, 8) | inferred |
| 70 | 0x5c7794 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5c7794 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f3, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 72 | 0x5c7798 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | exact |
| 73 | 0x5c7798 | (register, 0x4000, 8) = phi((unique, 0x10000123, 8), (unique, 0x1000012b, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000123, 8), (unique, 0x1000012b, 8), (register, 0x4000... | inferred |
| 74 | 0x5c7798 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 75 | 0x5c7798 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 76 | 0x5c779c | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5c779c | if ((unique, 0x31400, 1)) goto (ram, 0x5c7730, 1) |  | (ram, 0x5c7730, 1), (unique, 0x31400, 1) | inferred |
| 78 | 0x5c77b0 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x5c77b0 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 80 | 0x5c77b0 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7704\n0x5c772c"]
    BB1["Block 1\n0x5c7730\n0x5c7748"]
    BB2["Block 2\n0x5c774c\n0x5c7758"]
    BB3["Block 3\n0x5c775c\n0x5c7764"]
    BB4["Block 4\n0x5c7768\n0x5c776c"]
    BB5["Block 5\n0x5c7770\n0x5c7774"]
    BB6["Block 6\n0x5c7778\n0x5c7780"]
    BB7["Block 7\n0x5c7784\n0x5c7784"]
    BB8["Block 8\n0x5c7788\n0x5c7790"]
    BB9["Block 9\n0x5c7794\n0x5c7794"]
    BB10["Block 10\n0x5c7798\n0x5c779c"]
    BB11["Block 11\n0x5c77a0\n0x5c77b0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c7704 | 0x5c772c | 0 | 1 |
| 1 | 0x5c7730 | 0x5c7748 | 2 | 2 |
| 2 | 0x5c774c | 0x5c7758 | 1 | 2 |
| 3 | 0x5c775c | 0x5c7764 | 1 | 2 |
| 4 | 0x5c7768 | 0x5c776c | 1 | 2 |
| 5 | 0x5c7770 | 0x5c7774 | 1 | 2 |
| 6 | 0x5c7778 | 0x5c7780 | 1 | 2 |
| 7 | 0x5c7784 | 0x5c7784 | 1 | 1 |
| 8 | 0x5c7788 | 0x5c7790 | 2 | 2 |
| 9 | 0x5c7794 | 0x5c7794 | 1 | 1 |
| 10 | 0x5c7798 | 0x5c779c | 7 | 2 |
| 11 | 0x5c77a0 | 0x5c77b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7704\n0x5c772f"]
    BB1["Block 1\n0x5c7730\n0x5c774b"]
    BB2["Block 2\n0x5c774c\n0x5c775b"]
    BB3["Block 3\n0x5c775c\n0x5c7767"]
    BB4["Block 4\n0x5c7768\n0x5c776f"]
    BB5["Block 5\n0x5c7770\n0x5c7777"]
    BB6["Block 6\n0x5c7778\n0x5c7783"]
    BB7["Block 7\n0x5c7784\n0x5c7787"]
    BB8["Block 8\n0x5c7788\n0x5c7793"]
    BB9["Block 9\n0x5c7794\n0x5c7797"]
    BB10["Block 10\n0x5c7798\n0x5c779f"]
    BB11["Block 11\n0x5c77a0\n0x5c77b3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c7704 | 0x5c772f | 11 |
| 1 | 0x5c7730 | 0x5c774b | 7 |
| 2 | 0x5c774c | 0x5c775b | 4 |
| 3 | 0x5c775c | 0x5c7767 | 3 |
| 4 | 0x5c7768 | 0x5c776f | 2 |
| 5 | 0x5c7770 | 0x5c7777 | 2 |
| 6 | 0x5c7778 | 0x5c7783 | 3 |
| 7 | 0x5c7784 | 0x5c7787 | 1 |
| 8 | 0x5c7788 | 0x5c7793 | 3 |
| 9 | 0x5c7794 | 0x5c7797 | 1 |
| 10 | 0x5c7798 | 0x5c779f | 2 |
| 11 | 0x5c77a0 | 0x5c77b3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 1 | 10 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c77b4, 8) |
| call_arg | callee: (ram, 0x5c78e4, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AffectPadFromMouse["AffectPadFromMouse"]
    AffectPadFromMouse_caller["AffectPadFromMouse"]
    AffectPadFromMouse_caller --> AffectPadFromMouse
    GetIsMouseButtonDown_callee["GetIsMouseButtonDown"]
    AffectPadFromMouse -->|"call"| GetIsMouseButtonDown_callee
    GetIsMouseButtonUp_callee["GetIsMouseButtonUp"]
    AffectPadFromMouse -->|"call"| GetIsMouseButtonUp_callee
    GetPad_callee["GetPad"]
    AffectPadFromMouse -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    AffectPadFromMouse -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectPadFromMouse` | `CControllerConfigManager` | `0x31b800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsMouseButtonDown` | `CControllerConfigManager` | `0x5c77b4` | `0x5c773c` | No | No |  |
| `GetIsMouseButtonUp` | `CControllerConfigManager` | `0x5c78e4` | `0x5c7744` | No | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7750` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7760` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ecb0` | — | — | DATA | No | Yes |
| `0x31b80c` | CControllerConfigManager::AffectPadFromMouse | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x8780c0` | — | — | INDIRECTION | No | Yes |
| `0x8ce3b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CControllerConfigManager::AffectPadFromMouse | CControllerConfigManager | WRITE | Yes | Yes |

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

