# Function: `AffectControllerStateOn_ButtonUp`

> **Qualified Name:** `CControllerConfigManager::AffectControllerStateOn_ButtonUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c73ac` |
| **Signature** | `void AffectControllerStateOn_ButtonUp(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x5c73ac` .. `0x5c74c3` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:1884
DWARF DIE: 994479
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AffectControllerStateOn_ButtonUp(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c73ac
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void AffectControllerStateOn_ButtonUp(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: eControllerType | eControllerType
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CControllerState * | CControllerState
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* ControllerConfig.cpp:1884
   DWARF DIE: 994479
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AffectControllerStateOn_ButtonUp(CControllerConfigManager * this,
   RwInt32 ButtonPress, eControllerType ControllerType) */

void __thiscall
CControllerConfigManager::AffectControllerStateOn_ButtonUp
          (CControllerConfigManager *this,RwInt32 ButtonPress,eControllerType ControllerType)

{
  bool bVar1;
  CPad *pCVar2;
  CControllerState *pCVar3;
  
                    /* Unresolved local var: bool CanUpdate@[???]
                       Unresolved local var: CControllerState * ControllerToUpdate@[???] */
  bVar1 = ButtonPress == 0;
  if (ControllerType < MOUSE) {
    pCVar2 = CPad::GetPad(0);
    pCVar3 = &pCVar2->PCTempKeyState;
    if ((ButtonPress == 0x420 && ControllerType < MOUSE || bVar1 && ControllerType == JOY_STICK) ||
        bVar1 && ControllerType == MOUSE) {
      return;
    }
  }
  else {
    if (ControllerType == MOUSE) {
      pCVar2 = CPad::GetPad(0);
      pCVar3 = &pCVar2->PCTempMouseState;
    }
    else {
      if (ControllerType != JOY_STICK) {
        pCVar3 = (CControllerState *)0x0;
        if ((ButtonPress == 0x420 && ControllerType < MOUSE || bVar1 && ControllerType == JOY_STICK)
            || bVar1 && ControllerType == MOUSE) {
          return;
        }
        goto LAB_005c7460;
      }
      pCVar2 = CPad::GetPad(0);
      pCVar3 = &pCVar2->PCTempJoyState;
    }
    if (bVar1) {
      return;
    }
  }
LAB_005c7460:
                    /* Begin: lexical_block_0
                       Unresolved local var: CPad * pPad0@[???] */
  pCVar2 = CPad::GetPad(0);
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if (((pCVar2 != (CPad *)0x0) && (gMobileMenu.screenStack.numEntries == 0)) &&
     (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) {
                    /* Begin: inline void
                       AffectControllerStateOn_ButtonUp_All_Player_States(CControllerConfigManager *
                       this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState *
                       ControllerToUpdate)
                       Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
    if (this->ConfigurationForAction[0x2e][ControllerType].m_uiActionInitiator == ButtonPress) {
      pCVar3->m_bChatIndicated = 0;
    }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
    if (this->ConfigurationForAction[0x25][ControllerType].m_uiActionInitiator == ButtonPress) {
      pCVar3->m_bVehicleMouseLook = 0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c73cc` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1 | `0x5c73d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| 2 | `0x5c73d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 3 | `0x5c73e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x5c73ec` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 5 | `0x5c73ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 6 | `0x5c7408` | **CBRANCH** | `` | `(ram, 0x5c7430, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5c740c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 8 | `0x5c7410` | **CBRANCH** | `` | `(ram, 0x5c7444, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5c7414` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 10 | `0x5c7418` | **CBRANCH** | `` | `(ram, 0x5c7458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5c7420` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 12 | `0x5c7420` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5c7420` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5c7424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5c7434` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 16 | `0x5c7434` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5c7434` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5c7438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c743c` | **CBRANCH** | `` | `(ram, 0x5c7460, 1), (unique, 0x1000006f, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5c743c` | **BOOL_OR** | `(unique, 0x1000006f, 1)` | `(unique, 0x10000070, 1), (unique, 0x10000071, 1)` | Boolean OR |
| 21 | `0x5c743c` | **BOOL_OR** | `(unique, 0x10000070, 1)` | `(unique, 0x10000072, 1), (unique, 0x10000073, 1)` | Boolean OR |
| 22 | `0x5c743c` | **BOOL_AND** | `(unique, 0x10000071, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 23 | `0x5c743c` | **BOOL_AND** | `(unique, 0x10000072, 1)` | `(register, 0x108, 1), (unique, 0x4f00, 1)` | Boolean AND |
| 24 | `0x5c743c` | **BOOL_AND** | `(unique, 0x10000073, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 25 | `0x5c7448` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 26 | `0x5c7448` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5c7448` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5c744c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5c7450` | **CBRANCH** | `` | `(ram, 0x5c7460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5c7450` | **MULTIEQUAL** | `(unique, 0x100000f2, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5c7450` | **MULTIEQUAL** | `(unique, 0x100000fa, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5c7450` | **MULTIEQUAL** | `(unique, 0x100000fe, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5c7458` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x5c745c` | **CBRANCH** | `` | `(ram, 0x5c74b0, 1), (unique, 0x1000004d, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5c745c` | **BOOL_OR** | `(unique, 0x1000004d, 1)` | `(unique, 0x1000005a, 1), (unique, 0x1000005b, 1)` | Boolean OR |
| 36 | `0x5c745c` | **BOOL_OR** | `(unique, 0x1000005a, 1)` | `(unique, 0x1000005c, 1), (unique, 0x1000005d, 1)` | Boolean OR |
| 37 | `0x5c745c` | **BOOL_AND** | `(unique, 0x1000005b, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 38 | `0x5c745c` | **BOOL_AND** | `(unique, 0x1000005c, 1)` | `(register, 0x108, 1), (unique, 0x4f00, 1)` | Boolean AND |
| 39 | `0x5c745c` | **BOOL_AND** | `(unique, 0x1000005d, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 40 | `0x5c7460` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100000f2, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5c7460` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(unique, 0x100000fa, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5c7460` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(unique, 0x100000fe, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5c7464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 44 | `0x5c7464` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5c7464` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5c7468` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x5c7468` | **CBRANCH** | `` | `(ram, 0x5c74b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5c7478` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x5c7478` | **CBRANCH** | `` | `(ram, 0x5c74b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5c7480` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x5c7480` | **CBRANCH** | `` | `(ram, 0x5c74b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5c7484` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x5c7488` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000136, 8)` | Load value from memory address |
| 54 | `0x5c7488` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5c7488` | **PTRADD** | `(unique, 0x10000106, 8)` | `(unique, 0x100000b2, 8), (const, 0x2e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5c7488` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5c7488` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5c7488` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5c748c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 60 | `0x5c7490` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x5c7494` | **CBRANCH** | `` | `(ram, 0x5c749c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5c7498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 63 | `0x5c7498` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5c7498` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5c7498` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5c749c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5c749c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5c74a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 69 | `0x5c74a0` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5c74a0` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000da, 8), (const, 0x25, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5c74a0` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5c74a0` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5c74a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000126, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5c74a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 75 | `0x5c74a8` | **CBRANCH** | `` | `(ram, 0x5c74b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5c74ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 77 | `0x5c74ac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5c74ac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5c74ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5c74b0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5c74b0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5c74c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x5c74c0` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 84 | `0x5c74c0` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 85 | `0x5c74c0` | **COPY** | `(ram, 0x9be7a4, 4)` | `(unique, 0x100000fa, 4)` | Direct copy/assignment of a value |
| 86 | `0x5c74c0` | **COPY** | `(ram, 0x9be7b0, 8)` | `(unique, 0x100000fe, 8)` | Direct copy/assignment of a value |
| 87 | `0x5c74c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x5c74c0` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 89 | `0x5c74c0` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 90 | `0x5c74c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x5c74c0` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 92 | `0x5c74c0` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 93 | `0x5c74c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 620 | 625 | 5 |
| ControllerType | (register, 0x4010, 4) | ? | — | 41 | 204 | 163 |
| ButtonPress | (register, 0x4008, 4) | ? | — | 48 | 226 | 178 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 455 | 616 | 161 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 617 | 628 | 11 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 615 | 628 | 13 |
| pCVar3 | (unique, 0x100000f2, 8) | ? | — | 455 | 628 | 173 |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 455 | 627 | 172 |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 237 | 455 | 218 |
| bVar1 | (register, 0x108, 1) | ? | — | 74 | 572 | 498 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 257 | 616 | 359 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 243 | 617 | 374 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 130 | 615 | 485 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 167 | 168 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| ControllerType | eControllerType | 1 |
| ButtonPress | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x100000f2, 8) | 0x5c7450 | MULTIEQUAL@0x5c7460 |
| pCVar3 | (register, 0x40b0, 8) | 0x5c7460 | PTRSUB@0x5c7498, PTRSUB@0x5c74ac |

### SSA Def-Use Graph

Nodes: 14 | Edges: 41

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c73ac | — |
| block_1 | BlockNode | B1 | 0x5c7430 | — |
| block_2 | BlockNode | B2 | 0x5c74b0 | — |
| block_3 | BlockNode | B3 | 0x5c740c | — |
| block_4 | BlockNode | B4 | 0x5c7444 | — |
| block_5 | BlockNode | B5 | 0x5c7414 | — |
| block_6 | BlockNode | B6 | 0x5c7458 | — |
| block_7 | BlockNode | B7 | 0x5c74b0 | — |
| block_8 | BlockNode | B8 | 0x5c741c | — |
| block_9 | BlockNode | B9 | 0x5c7450 | — |
| block_10 | BlockNode | B10 | 0x5c74b0 | — |
| block_11 | BlockNode | B11 | 0x5c7460 | — |
| block_12 | BlockNode | B12 | 0x5c746c | — |
| block_13 | BlockNode | B13 | 0x5c747c | — |
| block_14 | BlockNode | B14 | 0x5c7484 | — |
| block_15 | BlockNode | B15 | 0x5c7498 | — |
| block_16 | BlockNode | B16 | 0x5c749c | — |
| block_17 | BlockNode | B17 | 0x5c74ac | — |
| block_18 | BlockNode | B18 | 0x5c74b0 | — |
| stmt_0 | StmtNode | assignment | 0x5c73cc | 0 |
| expr_1 | ExprNode | (unique, 0x4f00, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c73d0 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x420, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c73d8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c73e4 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c73ec | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c73ec | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5c7408 | 6 |
| expr_13 | ExprNode | None (ram, 0x5c7430, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c740c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5c7410 | 8 |
| expr_17 | ExprNode | None (ram, 0x5c7444, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c7414 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5c7418 | 10 |
| expr_21 | ExprNode | None (ram, 0x5c7458, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x5c7420 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c7420 | 12 |
| expr_25 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x82, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c7420 | 13 |
| expr_27 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x82, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c7424 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5c7434 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c7434 | 16 |
| expr_33 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x101, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c7434 | 17 |
| expr_35 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x101, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c7438 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5c743c | 19 |
| expr_39 | ExprNode | None (ram, 0x5c7460, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c743c | 20 |
| expr_41 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x10000070, 1), (unique, 0x10000071, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c743c | 21 |
| expr_43 | ExprNode | (unique, 0x10000070, 1) (unique, 0x10000072, 1), (unique, 0x10000073, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c743c | 22 |
| expr_45 | ExprNode | (unique, 0x10000071, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c743c | 23 |
| expr_47 | ExprNode | (unique, 0x10000072, 1) (register, 0x108, 1), (unique, 0x4f00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c743c | 24 |
| expr_49 | ExprNode | (unique, 0x10000073, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | call | 0x5c7448 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c7448 | 26 |
| expr_53 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xf3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c7448 | 27 |
| expr_55 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xf3, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c744c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5c7450 | 29 |
| expr_59 | ExprNode | None (ram, 0x5c7460, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c7450 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c7450 | 31 |
| expr_63 | ExprNode | (unique, 0x100000fa, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c7450 | 32 |
| expr_65 | ExprNode | (unique, 0x100000fe, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c7458 | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x5c745c | 34 |
| expr_69 | ExprNode | None (ram, 0x5c74b0, 1), (unique, 0x1000004d, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c745c | 35 |
| expr_71 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x1000005a, 1), (unique, 0x1000005b, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c745c | 36 |
| expr_73 | ExprNode | (unique, 0x1000005a, 1) (unique, 0x1000005c, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c745c | 37 |
| expr_75 | ExprNode | (unique, 0x1000005b, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c745c | 38 |
| expr_77 | ExprNode | (unique, 0x1000005c, 1) (register, 0x108, 1), (unique, 0x4f00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c745c | 39 |
| expr_79 | ExprNode | (unique, 0x1000005d, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c7460 | 40 |
| expr_81 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000f2, 8), (register, 0x40b0, 8), (unique... | — | — |
| stmt_82 | StmtNode | assignment | 0x5c7460 | 41 |
| expr_83 | ExprNode | (ram, 0x9be7a4, 4) (unique, 0x100000fa, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a... | — | — |
| stmt_84 | StmtNode | assignment | 0x5c7460 | 42 |
| expr_85 | ExprNode | (ram, 0x9be7b0, 8) (unique, 0x100000fe, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b... | — | — |
| stmt_86 | StmtNode | call | 0x5c7464 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c7464 | 44 |
| expr_89 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xa7, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c7464 | 45 |
| expr_91 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa7, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c7468 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x5c7468 | 47 |
| expr_95 | ExprNode | None (ram, 0x5c74b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c7478 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5c7478 | 49 |
| expr_99 | ExprNode | None (ram, 0x5c74b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c7480 | 50 |
| expr_101 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x5c7480 | 51 |
| expr_103 | ExprNode | None (ram, 0x5c74b0, 1), (unique, 0x31400, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c7484 | 52 |
| expr_105 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_106 | StmtNode | load | 0x5c7488 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000136, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c7488 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c7488 | 55 |
| expr_111 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000b2, 8), (const, 0x2e, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | assignment | 0x5c7488 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c7488 | 57 |
| expr_115 | ExprNode | (unique, 0x10000136, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c7488 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_118 | StmtNode | assignment | 0x5c748c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c7490 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x5c7494 | 61 |
| expr_123 | ExprNode | None (ram, 0x5c749c, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | store | 0x5c7498 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c7498 | 63 |
| expr_127 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xd2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c7498 | 64 |
| expr_129 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xd2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c7498 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c749c | 66 |
| expr_133 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c749c | 67 |
| expr_135 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5c74a0 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000146, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c74a0 | 69 |
| expr_139 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c74a0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000da, 8), (const, 0x25, 8), (const, 0x... | — | — |
| stmt_142 | StmtNode | assignment | 0x5c74a0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c74a0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000146, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c74a0 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000126, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x5c74a4 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x5c74a8 | 75 |
| expr_151 | ExprNode | None (ram, 0x5c74b0, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | store | 0x5c74ac | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c74ac | 77 |
| expr_155 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xec, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c74ac | 78 |
| expr_157 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xec, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c74ac | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x2c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c74b0 | 80 |
| expr_161 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_162 | StmtNode | assignment | 0x5c74b0 | 81 |
| expr_163 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)... | — | — |
| stmt_164 | StmtNode | return | 0x5c74c0 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c74c0 | 83 |
| expr_167 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c74c0 | 84 |
| expr_169 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c74c0 | 85 |
| expr_171 | ExprNode | (ram, 0x9be7a4, 4) (unique, 0x100000fa, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c74c0 | 86 |
| expr_173 | ExprNode | (ram, 0x9be7b0, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_174 | StmtNode | return | 0x5c74c0 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5c74c0 | 88 |
| expr_177 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c74c0 | 89 |
| expr_179 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_180 | StmtNode | return | 0x5c74c0 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c74c0 | 91 |
| expr_183 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c74c0 | 92 |
| expr_185 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_186 | StmtNode | return | 0x5c74c0 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c73cc | (unique, 0x4f00, 1) = int_less((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x4f00, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x5c73d0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x420, 4) | inferred |
| 2 | 0x5c73d8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 3 | 0x5c73e4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 4 | 0x5c73ec | (register, 0x105, 1) = int_less((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 5 | 0x5c73ec | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 6 | 0x5c7408 | if ((register, 0x105, 1)) goto (ram, 0x5c7430, 1) |  | (ram, 0x5c7430, 1), (register, 0x105, 1) | inferred |
| 7 | 0x5c740c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 8 | 0x5c7410 | if ((register, 0x108, 1)) goto (ram, 0x5c7444, 1) |  | (ram, 0x5c7444, 1), (register, 0x108, 1) | inferred |
| 9 | 0x5c7414 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 10 | 0x5c7418 | if ((register, 0x108, 1)) goto (ram, 0x5c7458, 1) |  | (ram, 0x5c7458, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5c7420 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 12 | 0x5c7420 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x82, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x82, 4) | inferred |
| 13 | 0x5c7420 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x82, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x82, 4) | inferred |
| 14 | 0x5c7424 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 15 | 0x5c7434 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 16 | 0x5c7434 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x101, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x101, 4) | inferred |
| 17 | 0x5c7434 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x101, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x101, 4) | inferred |
| 18 | 0x5c7438 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 19 | 0x5c743c | if ((unique, 0x1000006f, 1)) goto (ram, 0x5c7460, 1) |  | (ram, 0x5c7460, 1), (unique, 0x1000006f, 1) | inferred |
| 20 | 0x5c743c | (unique, 0x1000006f, 1) = bool_or((unique, 0x10000070, 1), (unique, 0x10000071, 1)) | (unique, 0x1000006f, 1) | (unique, 0x10000070, 1), (unique, 0x10000071, 1) | inferred |
| 21 | 0x5c743c | (unique, 0x10000070, 1) = bool_or((unique, 0x10000072, 1), (unique, 0x10000073, 1)) | (unique, 0x10000070, 1) | (unique, 0x10000072, 1), (unique, 0x10000073, 1) | inferred |
| 22 | 0x5c743c | (unique, 0x10000071, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000071, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 23 | 0x5c743c | (unique, 0x10000072, 1) = bool_and((register, 0x108, 1), (unique, 0x4f00, 1)) | (unique, 0x10000072, 1) | (register, 0x108, 1), (unique, 0x4f00, 1) | inferred |
| 24 | 0x5c743c | (unique, 0x10000073, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000073, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 25 | 0x5c7448 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 26 | 0x5c7448 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xf3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xf3, 4) | inferred |
| 27 | 0x5c7448 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xf3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xf3, 4) | inferred |
| 28 | 0x5c744c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 29 | 0x5c7450 | if ((register, 0x108, 1)) goto (ram, 0x5c7460, 1) |  | (ram, 0x5c7460, 1), (register, 0x108, 1) | inferred |
| 30 | 0x5c7450 | (unique, 0x100000f2, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x100000f2, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x5c7450 | (unique, 0x100000fa, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (unique, 0x100000fa, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 32 | 0x5c7450 | (unique, 0x100000fe, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (unique, 0x100000fe, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 33 | 0x5c7458 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x5c745c | if ((unique, 0x1000004d, 1)) goto (ram, 0x5c74b0, 1) |  | (ram, 0x5c74b0, 1), (unique, 0x1000004d, 1) | inferred |
| 35 | 0x5c745c | (unique, 0x1000004d, 1) = bool_or((unique, 0x1000005a, 1), (unique, 0x1000005b, 1)) | (unique, 0x1000004d, 1) | (unique, 0x1000005a, 1), (unique, 0x1000005b, 1) | inferred |
| 36 | 0x5c745c | (unique, 0x1000005a, 1) = bool_or((unique, 0x1000005c, 1), (unique, 0x1000005d, 1)) | (unique, 0x1000005a, 1) | (unique, 0x1000005c, 1), (unique, 0x1000005d, 1) | inferred |
| 37 | 0x5c745c | (unique, 0x1000005b, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000005b, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 38 | 0x5c745c | (unique, 0x1000005c, 1) = bool_and((register, 0x108, 1), (unique, 0x4f00, 1)) | (unique, 0x1000005c, 1) | (register, 0x108, 1), (unique, 0x4f00, 1) | inferred |
| 39 | 0x5c745c | (unique, 0x1000005d, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000005d, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 40 | 0x5c7460 | (register, 0x40b0, 8) = phi((unique, 0x100000f2, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x100000f2, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x5c7460 | (ram, 0x9be7a4, 4) = phi((unique, 0x100000fa, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (unique, 0x100000fa, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 42 | 0x5c7460 | (ram, 0x9be7b0, 8) = phi((unique, 0x100000fe, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (unique, 0x100000fe, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 43 | 0x5c7464 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 44 | 0x5c7464 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa7, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa7, 4) | inferred |
| 45 | 0x5c7464 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa7, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa7, 4) | inferred |
| 46 | 0x5c7468 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5c7468 | if ((unique, 0x31600, 1)) goto (ram, 0x5c74b0, 1) |  | (ram, 0x5c74b0, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x5c7478 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 49 | 0x5c7478 | if ((unique, 0x31300, 1)) goto (ram, 0x5c74b0, 1) |  | (ram, 0x5c74b0, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x5c7480 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5c7480 | if ((unique, 0x31400, 1)) goto (ram, 0x5c74b0, 1) |  | (ram, 0x5c74b0, 1), (unique, 0x31400, 1) | inferred |
| 52 | 0x5c7484 | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 53 | 0x5c7488 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000136, 8) | exact |
| 54 | 0x5c7488 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 55 | 0x5c7488 | (unique, 0x10000106, 8) = ptradd((unique, 0x100000b2, 8), (const, 0x2e, 8), (const, 0x20, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000b2, 8), (const, 0x2e, 8), (const, 0x20, 8) | inferred |
| 56 | 0x5c7488 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5c7488 | (unique, 0x10000136, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5c7488 | (unique, 0xc000, 8) = ptradd((unique, 0x1000010e, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 59 | 0x5c748c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 60 | 0x5c7490 | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 61 | 0x5c7494 | if ((register, 0x108, 1)) goto (ram, 0x5c749c, 1) |  | (ram, 0x5c749c, 1), (register, 0x108, 1) | inferred |
| 62 | 0x5c7498 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 63 | 0x5c7498 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd2, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd2, 4) | inferred |
| 64 | 0x5c7498 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd2, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd2, 4) | inferred |
| 65 | 0x5c7498 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 66 | 0x5c749c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 67 | 0x5c749c | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 68 | 0x5c74a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 69 | 0x5c74a0 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 70 | 0x5c74a0 | (unique, 0x1000011e, 8) = ptradd((unique, 0x100000da, 8), (const, 0x25, 8), (const, 0x20, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000da, 8), (const, 0x25, 8), (const, 0x20, 8) | inferred |
| 71 | 0x5c74a0 | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5c74a0 | (unique, 0x10000146, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5c74a0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000126, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000126, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5c74a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 75 | 0x5c74a8 | if ((register, 0x108, 1)) goto (ram, 0x5c74b0, 1) |  | (ram, 0x5c74b0, 1), (register, 0x108, 1) | inferred |
| 76 | 0x5c74ac | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 77 | 0x5c74ac | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xec, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xec, 4) | inferred |
| 78 | 0x5c74ac | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xec, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xec, 4) | inferred |
| 79 | 0x5c74ac | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 80 | 0x5c74b0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 81 | 0x5c74b0 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 82 | 0x5c74c0 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x5c74c0 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 84 | 0x5c74c0 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 85 | 0x5c74c0 | (ram, 0x9be7a4, 4) = copy((unique, 0x100000fa, 4)) | (ram, 0x9be7a4, 4) | (unique, 0x100000fa, 4) | inferred |
| 86 | 0x5c74c0 | (ram, 0x9be7b0, 8) = copy((unique, 0x100000fe, 8)) | (ram, 0x9be7b0, 8) | (unique, 0x100000fe, 8) | inferred |
| 87 | 0x5c74c0 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x5c74c0 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 89 | 0x5c74c0 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 90 | 0x5c74c0 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x5c74c0 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 92 | 0x5c74c0 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 93 | 0x5c74c0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5c73ac\n0x5c7408"]
    BB1["Block 1\n0x5c7430\n0x5c743c"]
    BB2["Block 2\n0x5c74b0\n0x5c74c0"]
    BB3["Block 3\n0x5c740c\n0x5c7410"]
    BB4["Block 4\n0x5c7444\n0x5c7450"]
    BB5["Block 5\n0x5c7414\n0x5c7418"]
    BB6["Block 6\n0x5c7458\n0x5c745c"]
    BB7["Block 7\n0x5c74b0\n0x5c74c0"]
    BB8["Block 8\n0x5c741c\n0x5c7428"]
    BB9["Block 9\n0x5c7450\n0x5c7450"]
    BB10["Block 10\n0x5c74b0\n0x5c74c0"]
    BB11["Block 11\n0x5c7460\n0x5c7468"]
    BB12["Block 12\n0x5c746c\n0x5c7478"]
    BB13["Block 13\n0x5c747c\n0x5c7480"]
    BB14["Block 14\n0x5c7484\n0x5c7494"]
    BB15["Block 15\n0x5c7498\n0x5c7498"]
    BB16["Block 16\n0x5c749c\n0x5c74a8"]
    BB17["Block 17\n0x5c74ac\n0x5c74ac"]
    BB18["Block 18\n0x5c74b0\n0x5c74c0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB18
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c73ac | 0x5c7408 | 0 | 2 |
| 1 | 0x5c7430 | 0x5c743c | 1 | 2 |
| 2 | 0x5c74b0 | 0x5c74c0 | 1 | 0 |
| 3 | 0x5c740c | 0x5c7410 | 1 | 2 |
| 4 | 0x5c7444 | 0x5c7450 | 1 | 1 |
| 5 | 0x5c7414 | 0x5c7418 | 1 | 2 |
| 6 | 0x5c7458 | 0x5c745c | 1 | 2 |
| 7 | 0x5c74b0 | 0x5c74c0 | 1 | 0 |
| 8 | 0x5c741c | 0x5c7428 | 1 | 1 |
| 9 | 0x5c7450 | 0x5c7450 | 2 | 2 |
| 10 | 0x5c74b0 | 0x5c74c0 | 1 | 0 |
| 11 | 0x5c7460 | 0x5c7468 | 3 | 2 |
| 12 | 0x5c746c | 0x5c7478 | 1 | 2 |
| 13 | 0x5c747c | 0x5c7480 | 1 | 2 |
| 14 | 0x5c7484 | 0x5c7494 | 1 | 2 |
| 15 | 0x5c7498 | 0x5c7498 | 1 | 1 |
| 16 | 0x5c749c | 0x5c74a8 | 2 | 2 |
| 17 | 0x5c74ac | 0x5c74ac | 1 | 1 |
| 18 | 0x5c74b0 | 0x5c74c0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5c73ac\n0x5c740b"]
    BB1["Block 1\n0x5c740c\n0x5c7413"]
    BB2["Block 2\n0x5c7414\n0x5c741b"]
    BB3["Block 3\n0x5c741c\n0x5c742b"]
    BB4["Block 4\n0x5c742c\n0x5c742f"]
    BB5["Block 5\n0x5c7430\n0x5c743f"]
    BB6["Block 6\n0x5c7440\n0x5c7443"]
    BB7["Block 7\n0x5c7444\n0x5c7453"]
    BB8["Block 8\n0x5c7454\n0x5c7457"]
    BB9["Block 9\n0x5c7458\n0x5c745f"]
    BB10["Block 10\n0x5c7460\n0x5c746b"]
    BB11["Block 11\n0x5c746c\n0x5c747b"]
    BB12["Block 12\n0x5c747c\n0x5c7483"]
    BB13["Block 13\n0x5c7484\n0x5c7497"]
    BB14["Block 14\n0x5c7498\n0x5c749b"]
    BB15["Block 15\n0x5c749c\n0x5c74ab"]
    BB16["Block 16\n0x5c74ac\n0x5c74af"]
    BB17["Block 17\n0x5c74b0\n0x5c74c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB17
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB17
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c73ac | 0x5c740b | 24 |
| 1 | 0x5c740c | 0x5c7413 | 2 |
| 2 | 0x5c7414 | 0x5c741b | 2 |
| 3 | 0x5c741c | 0x5c742b | 4 |
| 4 | 0x5c742c | 0x5c742f | 1 |
| 5 | 0x5c7430 | 0x5c743f | 4 |
| 6 | 0x5c7440 | 0x5c7443 | 1 |
| 7 | 0x5c7444 | 0x5c7453 | 4 |
| 8 | 0x5c7454 | 0x5c7457 | 1 |
| 9 | 0x5c7458 | 0x5c745f | 2 |
| 10 | 0x5c7460 | 0x5c746b | 3 |
| 11 | 0x5c746c | 0x5c747b | 4 |
| 12 | 0x5c747c | 0x5c7483 | 2 |
| 13 | 0x5c7484 | 0x5c7497 | 5 |
| 14 | 0x5c7498 | 0x5c749b | 1 |
| 15 | 0x5c749c | 0x5c74ab | 4 |
| 16 | 0x5c74ac | 0x5c74af | 1 |
| 17 | 0x5c74b0 | 0x5c74c3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 8 |
| 3 | 9 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | ControllerType | eControllerType |
| parameter | ButtonPress | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AffectControllerStateOn_ButtonUp["AffectControllerStateOn_ButtonUp"]
    GetPad_callee["GetPad"]
    AffectControllerStateOn_ButtonUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    AffectControllerStateOn_ButtonUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    AffectControllerStateOn_ButtonUp -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    AffectControllerStateOn_ButtonUp -->|"call"| GetPad_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7420` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7434` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7448` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5c7464` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878098` | — | — | INDIRECTION | No | Yes |
| `0x8ce310` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CControllerConfigManager::AffectControllerStateOn_ButtonUp | CControllerConfigManager | WRITE | Yes | Yes |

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

