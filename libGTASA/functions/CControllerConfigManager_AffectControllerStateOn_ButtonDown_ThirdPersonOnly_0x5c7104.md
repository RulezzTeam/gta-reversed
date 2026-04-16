# Function: `AffectControllerStateOn_ButtonDown_ThirdPersonOnly`

> **Qualified Name:** `CControllerConfigManager::AffectControllerStateOn_ButtonDown_ThirdPersonOnly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c7104` |
| **Signature** | `void AffectControllerStateOn_ButtonDown_ThirdPersonOnly(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x5c7104` .. `0x5c71d3` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:1401
DWARF DIE: 993506
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AffectControllerStateOn_ButtonDown_ThirdPersonOnly(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c7104
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void AffectControllerStateOn_ButtonDown_ThirdPersonOnly(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: eControllerType | eControllerType
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: CControllerState * | CControllerState
 */

/* ControllerConfig.cpp:1401
   DWARF DIE: 993506
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void
   AffectControllerStateOn_ButtonDown_ThirdPersonOnly(CControllerConfigManager * this, RwInt32
   ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate) */

void __thiscall
CControllerConfigManager::AffectControllerStateOn_ButtonDown_ThirdPersonOnly
          (CControllerConfigManager *this,RwInt32 ButtonPress,eControllerType ControllerType,
          CControllerState *ControllerToUpdate)

{
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0xe][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->ShockButtonR = 0xff;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0xc][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->ButtonSquare = 0xff;
  }
  if (this->ConfigurationForAction[0x10][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->LeftShoulder1 = 0xff;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[3][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->LeftShoulder2 = 0xff;
  }
  if (this->ConfigurationForAction[2][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->RightShoulder2 = 0xff;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0xd][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->ButtonCross = 0xff;
  }
  if (this->ConfigurationForAction[0xf][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->ShockButtonL = 0xff;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if ((FrontEndMenuManager.m_ControlMethod == '\x01') &&
     (this->ConfigurationForAction[0x2c][ControllerType].m_uiActionInitiator == ButtonPress)) {
    ControllerToUpdate->LeftShoulder1 = 0xff;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c7104` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c7104` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c7104` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c7104` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5c7104` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5c7104` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5c7104` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5c7104` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5c7108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8)` | Load value from memory address |
| 9 | `0x5c7108` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5c7108` | **PTRADD** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000003d, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5c7108` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5c7108` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c7108` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001a5, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5c710c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 15 | `0x5c7114` | **CBRANCH** | `` | `(ram, 0x5c7120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5c711c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 17 | `0x5c711c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5c711c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c7120` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5c7124` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8)` | Load value from memory address |
| 21 | `0x5c7124` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5c7124` | **PTRADD** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000007d, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5c7124` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5c7124` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c7124` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001bd, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5c7128` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 27 | `0x5c712c` | **CBRANCH** | `` | `(ram, 0x5c7138, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5c7134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 29 | `0x5c7134` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5c7134` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5c7138` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8)` | Load value from memory address |
| 32 | `0x5c7138` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5c7138` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5c7138` | **PTRADD** | `(unique, 0x100001cd, 8)` | `(unique, 0x1000009d, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5c7138` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5c7138` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5c7138` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5c713c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 39 | `0x5c7140` | **CBRANCH** | `` | `(ram, 0x5c714c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5c7148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 41 | `0x5c7148` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5c7148` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5c714c` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5c7150` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 45 | `0x5c7150` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5c7150` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5c7150` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5c7150` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5c7150` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5c7154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 51 | `0x5c7158` | **CBRANCH** | `` | `(ram, 0x5c7164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5c7160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 53 | `0x5c7160` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5c7160` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5c7164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8)` | Load value from memory address |
| 56 | `0x5c7164` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5c7164` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5c7164` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(unique, 0x100000fd, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5c7164` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5c7164` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5c7164` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000205, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5c7168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 63 | `0x5c716c` | **CBRANCH** | `` | `(ram, 0x5c7178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5c7174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 65 | `0x5c7174` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5c7174` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5c7178` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5c717c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8)` | Load value from memory address |
| 69 | `0x5c717c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5c717c` | **PTRADD** | `(unique, 0x10000215, 8)` | `(unique, 0x1000013d, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5c717c` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5c717c` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5c717c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000021d, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5c7180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 75 | `0x5c7184` | **CBRANCH** | `` | `(ram, 0x5c7190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5c718c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 77 | `0x5c718c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5c718c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5c7190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8)` | Load value from memory address |
| 80 | `0x5c7190` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5c7190` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5c7190` | **PTRADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000015d, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5c7190` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5c7190` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5c7190` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000235, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5c7194` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 87 | `0x5c7198` | **CBRANCH** | `` | `(ram, 0x5c71a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5c71a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 89 | `0x5c71a0` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5c71a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5c71a4` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5c71b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 93 | `0x5c71b4` | **CBRANCH** | `` | `(ram, 0x5c71d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5c71bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8)` | Load value from memory address |
| 95 | `0x5c71bc` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5c71bc` | **PTRADD** | `(unique, 0x10000245, 8)` | `(unique, 0x10000185, 8), (const, 0x2c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5c71bc` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5c71bc` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5c71bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000024d, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x5c71c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 101 | `0x5c71c4` | **CBRANCH** | `` | `(ram, 0x5c71d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5c71cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 103 | `0x5c71cc` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5c71cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5c71d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 106 | `0x5c71d0` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 107 | `0x5c71d0` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ControllerType | (register, 0x4010, 4) | ? | — | 489 | 496 | 7 |
| ButtonPress | (register, 0x4008, 4) | ? | — | 17 | 208 | 191 |
| this | (register, 0x4000, 8) | ? | — | 405 | 446 | 41 |
| ControllerToUpdate | (register, 0x4018, 8) | ? | — | 407 | 448 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ControllerType | eControllerType | 1 |
| ButtonPress | typedef RwInt32 sdword | 1 |
| this | CControllerConfigManager * | 1 |
| ControllerToUpdate | CControllerState * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 32

## Decompiler AST

Nodes: 235 | Edges: 234

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c7104 | — |
| block_1 | BlockNode | B1 | 0x5c7118 | — |
| block_2 | BlockNode | B2 | 0x5c7120 | — |
| block_3 | BlockNode | B3 | 0x5c7130 | — |
| block_4 | BlockNode | B4 | 0x5c7138 | — |
| block_5 | BlockNode | B5 | 0x5c7144 | — |
| block_6 | BlockNode | B6 | 0x5c714c | — |
| block_7 | BlockNode | B7 | 0x5c715c | — |
| block_8 | BlockNode | B8 | 0x5c7164 | — |
| block_9 | BlockNode | B9 | 0x5c7170 | — |
| block_10 | BlockNode | B10 | 0x5c7178 | — |
| block_11 | BlockNode | B11 | 0x5c7188 | — |
| block_12 | BlockNode | B12 | 0x5c7190 | — |
| block_13 | BlockNode | B13 | 0x5c719c | — |
| block_14 | BlockNode | B14 | 0x5c71a4 | — |
| block_15 | BlockNode | B15 | 0x5c71b8 | — |
| block_16 | BlockNode | B16 | 0x5c71c8 | — |
| block_17 | BlockNode | B17 | 0x5c71d0 | — |
| stmt_0 | StmtNode | assignment | 0x5c7104 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c7104 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c7104 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c7104 | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c7104 | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c7104 | 5 |
| expr_11 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c7104 | 6 |
| expr_13 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c7104 | 7 |
| expr_15 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | load | 0x5c7108 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000025d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c7108 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c7108 | 10 |
| expr_21 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000003d, 8), (const, 0xe, 8), (const, 0x2... | — | — |
| stmt_22 | StmtNode | assignment | 0x5c7108 | 11 |
| expr_23 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c7108 | 12 |
| expr_25 | ExprNode | (unique, 0x1000025d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c7108 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a5, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x5c710c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5c7114 | 15 |
| expr_31 | ExprNode | None (ram, 0x5c7120, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | store | 0x5c711c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c711c | 17 |
| expr_35 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x1e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c711c | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x26, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c7120 | 19 |
| expr_39 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_40 | StmtNode | load | 0x5c7124 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000026d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c7124 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c7124 | 22 |
| expr_45 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000007d, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_46 | StmtNode | assignment | 0x5c7124 | 23 |
| expr_47 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c7124 | 24 |
| expr_49 | ExprNode | (unique, 0x1000026d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c7124 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bd, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x5c7128 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5c712c | 27 |
| expr_55 | ExprNode | None (ram, 0x5c7138, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | store | 0x5c7134 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c7134 | 29 |
| expr_59 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x3a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c7134 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x1c, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5c7138 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000027d, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c7138 | 32 |
| expr_65 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c7138 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c7138 | 34 |
| expr_69 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x1000009d, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x5c7138 | 35 |
| expr_71 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c7138 | 36 |
| expr_73 | ExprNode | (unique, 0x1000027d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c7138 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x5c713c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5c7140 | 39 |
| expr_79 | ExprNode | None (ram, 0x5c714c, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | store | 0x5c7148 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c7148 | 41 |
| expr_83 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x4e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c7148 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c714c | 43 |
| expr_87 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_88 | StmtNode | load | 0x5c7150 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000028d, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c7150 | 45 |
| expr_91 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c7150 | 46 |
| expr_93 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100000dd, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_94 | StmtNode | assignment | 0x5c7150 | 47 |
| expr_95 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c7150 | 48 |
| expr_97 | ExprNode | (unique, 0x1000028d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c7150 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x5c7154 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x5c7158 | 51 |
| expr_103 | ExprNode | None (ram, 0x5c7164, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | store | 0x5c7160 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c7160 | 53 |
| expr_107 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x6a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c7160 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0xa, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5c7164 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000029d, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c7164 | 56 |
| expr_113 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c7164 | 57 |
| expr_115 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c7164 | 58 |
| expr_117 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100000fd, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_118 | StmtNode | assignment | 0x5c7164 | 59 |
| expr_119 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c7164 | 60 |
| expr_121 | ExprNode | (unique, 0x1000029d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c7164 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000205, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x5c7168 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x5c716c | 63 |
| expr_127 | ExprNode | None (ram, 0x5c7178, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | store | 0x5c7174 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c7174 | 65 |
| expr_131 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x7e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c7174 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0xe, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c7178 | 67 |
| expr_135 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_136 | StmtNode | load | 0x5c717c | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002ad, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c717c | 69 |
| expr_139 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c717c | 70 |
| expr_141 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000013d, 8), (const, 0xd, 8), (const, 0x2... | — | — |
| stmt_142 | StmtNode | assignment | 0x5c717c | 71 |
| expr_143 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c717c | 72 |
| expr_145 | ExprNode | (unique, 0x100002ad, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c717c | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021d, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x5c7180 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x5c7184 | 75 |
| expr_151 | ExprNode | None (ram, 0x5c7190, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | store | 0x5c718c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c718c | 77 |
| expr_155 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x9a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c718c | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | load | 0x5c7190 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002bd, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c7190 | 80 |
| expr_161 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c7190 | 81 |
| expr_163 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c7190 | 82 |
| expr_165 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000015d, 8), (const, 0xf, 8), (const, 0x2... | — | — |
| stmt_166 | StmtNode | assignment | 0x5c7190 | 83 |
| expr_167 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c7190 | 84 |
| expr_169 | ExprNode | (unique, 0x100002bd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c7190 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000235, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_172 | StmtNode | assignment | 0x5c7194 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x5c7198 | 87 |
| expr_175 | ExprNode | None (ram, 0x5c71a4, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | store | 0x5c71a0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c71a0 | 89 |
| expr_179 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xae, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c71a0 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x24, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c71a4 | 91 |
| expr_183 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c71b0 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (ram, 0xd1dee0, 1), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x5c71b4 | 93 |
| expr_187 | ExprNode | None (ram, 0x5c71d0, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x5c71bc | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002cd, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c71bc | 95 |
| expr_191 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c71bc | 96 |
| expr_193 | ExprNode | (unique, 0x10000245, 8) (unique, 0x10000185, 8), (const, 0x2c, 8), (const, 0x... | — | — |
| stmt_194 | StmtNode | assignment | 0x5c71bc | 97 |
| expr_195 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c71bc | 98 |
| expr_197 | ExprNode | (unique, 0x100002cd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c71bc | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024d, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_200 | StmtNode | assignment | 0x5c71c0 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x5c71c4 | 101 |
| expr_203 | ExprNode | None (ram, 0x5c71d0, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | store | 0x5c71cc | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c71cc | 103 |
| expr_207 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xdc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5c71cc | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | return | 0x5c71d0 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c71d0 | 106 |
| expr_213 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c71d0 | 107 |
| expr_215 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c7104 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x5c7104 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x5c7104 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x5c7104 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 4 | 0x5c7104 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 5 | 0x5c7104 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 6 | 0x5c7104 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 7 | 0x5c7104 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 8 | 0x5c7108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000025d, 8) | exact |
| 9 | 0x5c7108 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 10 | 0x5c7108 | (unique, 0x1000019d, 8) = ptradd((unique, 0x1000003d, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000003d, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 11 | 0x5c7108 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5c7108 | (unique, 0x1000025d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5c7108 | (unique, 0xc000, 8) = ptradd((unique, 0x100001a5, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a5, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5c710c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x5c7114 | if ((register, 0x108, 1)) goto (ram, 0x5c7120, 1) |  | (ram, 0x5c7120, 1), (register, 0x108, 1) | inferred |
| 16 | 0x5c711c | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 17 | 0x5c711c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x1e, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x1e, 4) | inferred |
| 18 | 0x5c711c | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x26, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x26, 8) | inferred |
| 19 | 0x5c7120 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 20 | 0x5c7124 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000026d, 8) | exact |
| 21 | 0x5c7124 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 22 | 0x5c7124 | (unique, 0x100001b5, 8) = ptradd((unique, 0x1000007d, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000007d, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 23 | 0x5c7124 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5c7124 | (unique, 0x1000026d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5c7124 | (unique, 0xc000, 8) = ptradd((unique, 0x100001bd, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bd, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5c7128 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 27 | 0x5c712c | if ((register, 0x108, 1)) goto (ram, 0x5c7138, 1) |  | (ram, 0x5c7138, 1), (register, 0x108, 1) | inferred |
| 28 | 0x5c7134 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 29 | 0x5c7134 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x3a, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x3a, 4) | inferred |
| 30 | 0x5c7134 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x1c, 8) | inferred |
| 31 | 0x5c7138 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000027d, 8) | exact |
| 32 | 0x5c7138 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 33 | 0x5c7138 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 34 | 0x5c7138 | (unique, 0x100001cd, 8) = ptradd((unique, 0x1000009d, 8), (const, 0x10, 8), (const, 0x20, 8)) | (unique, 0x100001cd, 8) | (unique, 0x1000009d, 8), (const, 0x10, 8), (const, 0x20, 8) | inferred |
| 35 | 0x5c7138 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5c7138 | (unique, 0x1000027d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5c7138 | (unique, 0xc000, 8) = ptradd((unique, 0x100001d5, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 38 | 0x5c713c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 39 | 0x5c7140 | if ((register, 0x108, 1)) goto (ram, 0x5c714c, 1) |  | (ram, 0x5c714c, 1), (register, 0x108, 1) | inferred |
| 40 | 0x5c7148 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 41 | 0x5c7148 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x4e, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x4e, 4) | inferred |
| 42 | 0x5c7148 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5c714c | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 44 | 0x5c7150 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 45 | 0x5c7150 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 46 | 0x5c7150 | (unique, 0x100001e5, 8) = ptradd((unique, 0x100000dd, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100000dd, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 47 | 0x5c7150 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5c7150 | (unique, 0x1000028d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5c7150 | (unique, 0xc000, 8) = ptradd((unique, 0x100001ed, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5c7154 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 51 | 0x5c7158 | if ((register, 0x108, 1)) goto (ram, 0x5c7164, 1) |  | (ram, 0x5c7164, 1), (register, 0x108, 1) | inferred |
| 52 | 0x5c7160 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 53 | 0x5c7160 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x6a, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x6a, 4) | inferred |
| 54 | 0x5c7160 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0xa, 8) | inferred |
| 55 | 0x5c7164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000029d, 8) | exact |
| 56 | 0x5c7164 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 57 | 0x5c7164 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 58 | 0x5c7164 | (unique, 0x100001fd, 8) = ptradd((unique, 0x100000fd, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100000fd, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 59 | 0x5c7164 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5c7164 | (unique, 0x1000029d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5c7164 | (unique, 0xc000, 8) = ptradd((unique, 0x10000205, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000205, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 62 | 0x5c7168 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 63 | 0x5c716c | if ((register, 0x108, 1)) goto (ram, 0x5c7178, 1) |  | (ram, 0x5c7178, 1), (register, 0x108, 1) | inferred |
| 64 | 0x5c7174 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 65 | 0x5c7174 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x7e, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x7e, 4) | inferred |
| 66 | 0x5c7174 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0xe, 8) | inferred |
| 67 | 0x5c7178 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 68 | 0x5c717c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002ad, 8) | exact |
| 69 | 0x5c717c | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 70 | 0x5c717c | (unique, 0x10000215, 8) = ptradd((unique, 0x1000013d, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000013d, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 71 | 0x5c717c | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5c717c | (unique, 0x100002ad, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5c717c | (unique, 0xc000, 8) = ptradd((unique, 0x1000021d, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021d, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5c7180 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 75 | 0x5c7184 | if ((register, 0x108, 1)) goto (ram, 0x5c7190, 1) |  | (ram, 0x5c7190, 1), (register, 0x108, 1) | inferred |
| 76 | 0x5c718c | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 77 | 0x5c718c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x9a, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x9a, 4) | inferred |
| 78 | 0x5c718c | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 79 | 0x5c7190 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002bd, 8) | exact |
| 80 | 0x5c7190 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 81 | 0x5c7190 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 82 | 0x5c7190 | (unique, 0x1000022d, 8) = ptradd((unique, 0x1000015d, 8), (const, 0xf, 8), (const, 0x20, 8)) | (unique, 0x1000022d, 8) | (unique, 0x1000015d, 8), (const, 0xf, 8), (const, 0x20, 8) | inferred |
| 83 | 0x5c7190 | (unique, 0x10000235, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5c7190 | (unique, 0x100002bd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5c7190 | (unique, 0xc000, 8) = ptradd((unique, 0x10000235, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000235, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 86 | 0x5c7194 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 87 | 0x5c7198 | if ((register, 0x108, 1)) goto (ram, 0x5c71a4, 1) |  | (ram, 0x5c71a4, 1), (register, 0x108, 1) | inferred |
| 88 | 0x5c71a0 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 89 | 0x5c71a0 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xae, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xae, 4) | inferred |
| 90 | 0x5c71a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x24, 8) | inferred |
| 91 | 0x5c71a4 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 92 | 0x5c71b0 | (register, 0x108, 1) = int_equal((ram, 0xd1dee0, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xd1dee0, 1), (const, 0x1, 1) | inferred |
| 93 | 0x5c71b4 | if ((register, 0x108, 1)) goto (ram, 0x5c71d0, 1) |  | (ram, 0x5c71d0, 1), (register, 0x108, 1) | inferred |
| 94 | 0x5c71bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002cd, 8) | exact |
| 95 | 0x5c71bc | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 96 | 0x5c71bc | (unique, 0x10000245, 8) = ptradd((unique, 0x10000185, 8), (const, 0x2c, 8), (const, 0x20, 8)) | (unique, 0x10000245, 8) | (unique, 0x10000185, 8), (const, 0x2c, 8), (const, 0x20, 8) | inferred |
| 97 | 0x5c71bc | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5c71bc | (unique, 0x100002cd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5c71bc | (unique, 0xc000, 8) = ptradd((unique, 0x1000024d, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024d, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 100 | 0x5c71c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 101 | 0x5c71c4 | if ((register, 0x108, 1)) goto (ram, 0x5c71d0, 1) |  | (ram, 0x5c71d0, 1), (register, 0x108, 1) | inferred |
| 102 | 0x5c71cc | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 103 | 0x5c71cc | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xdc, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xdc, 4) | inferred |
| 104 | 0x5c71cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 105 | 0x5c71d0 | return  |  | (const, 0x0, 8) | inferred |
| 106 | 0x5c71d0 | (ram, 0xd1dee0, 1) = copy((ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1) | inferred |
| 107 | 0x5c71d0 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7104\n0x5c7114"]
    BB1["Block 1\n0x5c7118\n0x5c711c"]
    BB2["Block 2\n0x5c7120\n0x5c712c"]
    BB3["Block 3\n0x5c7130\n0x5c7134"]
    BB4["Block 4\n0x5c7138\n0x5c7140"]
    BB5["Block 5\n0x5c7144\n0x5c7148"]
    BB6["Block 6\n0x5c714c\n0x5c7158"]
    BB7["Block 7\n0x5c715c\n0x5c7160"]
    BB8["Block 8\n0x5c7164\n0x5c716c"]
    BB9["Block 9\n0x5c7170\n0x5c7174"]
    BB10["Block 10\n0x5c7178\n0x5c7184"]
    BB11["Block 11\n0x5c7188\n0x5c718c"]
    BB12["Block 12\n0x5c7190\n0x5c7198"]
    BB13["Block 13\n0x5c719c\n0x5c71a0"]
    BB14["Block 14\n0x5c71a4\n0x5c71b4"]
    BB15["Block 15\n0x5c71b8\n0x5c71c4"]
    BB16["Block 16\n0x5c71c8\n0x5c71cc"]
    BB17["Block 17\n0x5c71d0\n0x5c71d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c7104 | 0x5c7114 | 0 | 2 |
| 1 | 0x5c7118 | 0x5c711c | 1 | 1 |
| 2 | 0x5c7120 | 0x5c712c | 2 | 2 |
| 3 | 0x5c7130 | 0x5c7134 | 1 | 1 |
| 4 | 0x5c7138 | 0x5c7140 | 2 | 2 |
| 5 | 0x5c7144 | 0x5c7148 | 1 | 1 |
| 6 | 0x5c714c | 0x5c7158 | 2 | 2 |
| 7 | 0x5c715c | 0x5c7160 | 1 | 1 |
| 8 | 0x5c7164 | 0x5c716c | 2 | 2 |
| 9 | 0x5c7170 | 0x5c7174 | 1 | 1 |
| 10 | 0x5c7178 | 0x5c7184 | 2 | 2 |
| 11 | 0x5c7188 | 0x5c718c | 1 | 1 |
| 12 | 0x5c7190 | 0x5c7198 | 2 | 2 |
| 13 | 0x5c719c | 0x5c71a0 | 1 | 1 |
| 14 | 0x5c71a4 | 0x5c71b4 | 2 | 2 |
| 15 | 0x5c71b8 | 0x5c71c4 | 1 | 2 |
| 16 | 0x5c71c8 | 0x5c71cc | 1 | 1 |
| 17 | 0x5c71d0 | 0x5c71d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7104\n0x5c7117"]
    BB1["Block 1\n0x5c7118\n0x5c711f"]
    BB2["Block 2\n0x5c7120\n0x5c712f"]
    BB3["Block 3\n0x5c7130\n0x5c7137"]
    BB4["Block 4\n0x5c7138\n0x5c7143"]
    BB5["Block 5\n0x5c7144\n0x5c714b"]
    BB6["Block 6\n0x5c714c\n0x5c715b"]
    BB7["Block 7\n0x5c715c\n0x5c7163"]
    BB8["Block 8\n0x5c7164\n0x5c716f"]
    BB9["Block 9\n0x5c7170\n0x5c7177"]
    BB10["Block 10\n0x5c7178\n0x5c7187"]
    BB11["Block 11\n0x5c7188\n0x5c718f"]
    BB12["Block 12\n0x5c7190\n0x5c719b"]
    BB13["Block 13\n0x5c719c\n0x5c71a3"]
    BB14["Block 14\n0x5c71a4\n0x5c71b7"]
    BB15["Block 15\n0x5c71b8\n0x5c71c7"]
    BB16["Block 16\n0x5c71c8\n0x5c71cf"]
    BB17["Block 17\n0x5c71d0\n0x5c71d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c7104 | 0x5c7117 | 5 |
| 1 | 0x5c7118 | 0x5c711f | 2 |
| 2 | 0x5c7120 | 0x5c712f | 4 |
| 3 | 0x5c7130 | 0x5c7137 | 2 |
| 4 | 0x5c7138 | 0x5c7143 | 3 |
| 5 | 0x5c7144 | 0x5c714b | 2 |
| 6 | 0x5c714c | 0x5c715b | 4 |
| 7 | 0x5c715c | 0x5c7163 | 2 |
| 8 | 0x5c7164 | 0x5c716f | 3 |
| 9 | 0x5c7170 | 0x5c7177 | 2 |
| 10 | 0x5c7178 | 0x5c7187 | 4 |
| 11 | 0x5c7188 | 0x5c718f | 2 |
| 12 | 0x5c7190 | 0x5c719b | 3 |
| 13 | 0x5c719c | 0x5c71a3 | 2 |
| 14 | 0x5c71a4 | 0x5c71b7 | 5 |
| 15 | 0x5c71b8 | 0x5c71c7 | 4 |
| 16 | 0x5c71c8 | 0x5c71cf | 2 |
| 17 | 0x5c71d0 | 0x5c71d3 | 1 |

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
| 15 | 16 |
| 14 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ControllerType | eControllerType |
| parameter | ButtonPress | typedef RwInt32 sdword |
| parameter | this | CControllerConfigManager * |
| parameter | ControllerToUpdate | CControllerState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878070` | — | — | INDIRECTION | No | Yes |
| `0x8ce290` | — | — | DATA | No | Yes |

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

