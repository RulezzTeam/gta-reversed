# Function: `DeleteMatching1rstPersonControls`

> **Qualified Name:** `CControllerConfigManager::DeleteMatching1rstPersonControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c8c8c` |
| **Signature** | `void DeleteMatching1rstPersonControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x5c8c8c` .. `0x5c8d73` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:3678
DWARF DIE: 99779d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteMatching1rstPersonControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c8c8c
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void DeleteMatching1rstPersonControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSettingOrder @ 0x5c91d8 | CControllerConfigManager
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: eControllerType | eControllerType
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* ControllerConfig.cpp:3678
   DWARF DIE: 99779d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteMatching1rstPersonControls(CControllerConfigManager * this,
   e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked) */

void __thiscall
CControllerConfigManager::DeleteMatching1rstPersonControls
          (CControllerConfigManager *this,e_ControllerAction Action,RwInt32 KeyToBeChecked,
          eControllerType ControllerTypeToBeChecked)

{
                    /* Begin: inline bool GetIsKeyBlank(CControllerConfigManager * this, RwInt32
                       KeyToBeChecked, eControllerType ControllerTypeToBeChecked) */
  if (ControllerTypeToBeChecked < MOUSE) {
    if (KeyToBeChecked == 0x420) {
      return;
    }
  }
  else {
    if ((ControllerTypeToBeChecked != MOUSE) && (ControllerTypeToBeChecked != JOY_STICK)) {
      return;
    }
    if (KeyToBeChecked == 0) {
      return;
    }
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[8][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[8][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[8][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,PED_SNIPER_ZOOM_IN);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[9][ControllerTypeToBeChecked].m_uiActionInitiator !=
      KeyToBeChecked) {
    return;
  }
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
  if (ControllerTypeToBeChecked < 4) {
    this->ConfigurationForAction[9][ControllerTypeToBeChecked].m_uiActionInitiator =
         *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
    this->ConfigurationForAction[9][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
  }
  ResetSettingOrder(this,PED_SNIPER_ZOOM_OUT);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c8c9c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c8c9c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c8c9c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c8c9c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5c8ca4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 5 | `0x5c8ca4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 6 | `0x5c8cac` | **CBRANCH** | `` | `(ram, 0x5c8cc4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5c8cb0` | **CBRANCH** | `` | `(ram, 0x5c8cbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5c8cb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 9 | `0x5c8cb8` | **CBRANCH** | `` | `(ram, 0x5c8d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5c8cbc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x5c8cbc` | **CBRANCH** | `` | `(ram, 0x5c8ccc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5c8cc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| 13 | `0x5c8cc8` | **CBRANCH** | `` | `(ram, 0x5c8d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5c8ccc` | **INT_ZEXT** | `(unique, 0x10000064, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x5c8ccc` | **INT_ZEXT** | `(unique, 0x1000006c, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5c8cd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 17 | `0x5c8cd0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c8cd0` | **PTRADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5c8cd0` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c8cd0` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5c8cd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000013c, 8), (unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5c8cd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 23 | `0x5c8cdc` | **CBRANCH** | `` | `(ram, 0x5c8d14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5c8ce4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 25 | `0x5c8ce4` | **CBRANCH** | `` | `(ram, 0x5c8d08, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5c8cf0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000235, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x5c8cf0` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 28 | `0x5c8cf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000034, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5c8cf0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 30 | `0x5c8cf0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5c8cf0` | **CAST** | `(unique, 0x10000235, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 32 | `0x5c8cf0` | **CAST** | `(unique, 0x10000239, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 33 | `0x5c8cfc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5c8cfc` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5c8cfc` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5c8cfc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000154, 8), (unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5c8d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 38 | `0x5c8d00` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5c8d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x5c8d04` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5c8d04` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5c8d04` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5c8d04` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000174, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5c8d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5c8d10` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 46 | `0x5c8d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000204, 8)` | Load value from memory address |
| 47 | `0x5c8d18` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5c8d18` | **PTRADD** | `(unique, 0x10000184, 8)` | `(unique, 0x100000ec, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5c8d18` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5c8d18` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5c8d18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000018c, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5c8d1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 53 | `0x5c8d20` | **CBRANCH** | `` | `(ram, 0x5c8d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5c8d28` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 55 | `0x5c8d28` | **CBRANCH** | `` | `(ram, 0x5c8d4c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5c8d34` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000241, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x5c8d34` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 58 | `0x5c8d34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003c, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5c8d34` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000245, 8)` | Load value from memory address |
| 60 | `0x5c8d34` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5c8d34` | **CAST** | `(unique, 0x10000241, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 62 | `0x5c8d34` | **CAST** | `(unique, 0x10000245, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 63 | `0x5c8d40` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5c8d40` | **PTRADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000010c, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5c8d40` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5c8d40` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001a4, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5c8d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 68 | `0x5c8d44` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5c8d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x5c8d48` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5c8d48` | **PTRADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000124, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5c8d48` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5c8d48` | **PTRADD** | `(unique, 0x10000224, 8)` | `(unique, 0x100001c4, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5c8d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000224, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5c8d60` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x9, 4)` | Direct function call |
| 76 | `0x5c8d60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x5c8d70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x5c8d70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x5c8d70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x5c8d70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 153 | 556 | 403 |
| Action | (register, 0x4008, 4) | ? | — | — | — | — |
| ControllerTypeToBeChecked | (register, 0x4018, 4) | ? | — | 28 | 600 | 572 |
| KeyToBeChecked | (register, 0x4010, 4) | ? | — | 53 | 252 | 199 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| Action | e_ControllerAction | 1 |
| ControllerTypeToBeChecked | eControllerType | 1 |
| KeyToBeChecked | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 25

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c8c8c | — |
| block_1 | BlockNode | B1 | 0x5c8cc4 | — |
| block_2 | BlockNode | B2 | 0x5c8d64 | — |
| block_3 | BlockNode | B3 | 0x5c8cb0 | — |
| block_4 | BlockNode | B4 | 0x5c8cb4 | — |
| block_5 | BlockNode | B5 | 0x5c8d64 | — |
| block_6 | BlockNode | B6 | 0x5c8cbc | — |
| block_7 | BlockNode | B7 | 0x5c8d64 | — |
| block_8 | BlockNode | B8 | 0x5c8ccc | — |
| block_9 | BlockNode | B9 | 0x5c8ce0 | — |
| block_10 | BlockNode | B10 | 0x5c8ce8 | — |
| block_11 | BlockNode | B11 | 0x5c8d08 | — |
| block_12 | BlockNode | B12 | 0x5c8d14 | — |
| block_13 | BlockNode | B13 | 0x5c8d24 | — |
| block_14 | BlockNode | B14 | 0x5c8d2c | — |
| block_15 | BlockNode | B15 | 0x5c8d4c | — |
| block_16 | BlockNode | B16 | 0x5c8d64 | — |
| stmt_0 | StmtNode | assignment | 0x5c8c9c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c8c9c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c8c9c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c8c9c | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c8ca4 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c8ca4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5c8cac | 6 |
| expr_13 | ExprNode | None (ram, 0x5c8cc4, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5c8cb0 | 7 |
| expr_15 | ExprNode | None (ram, 0x5c8cbc, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c8cb4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5c8cb8 | 9 |
| expr_19 | ExprNode | None (ram, 0x5c8d64, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c8cbc | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5c8cbc | 11 |
| expr_23 | ExprNode | None (ram, 0x5c8ccc, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c8cc4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x420, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5c8cc8 | 13 |
| expr_27 | ExprNode | None (ram, 0x5c8d64, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c8ccc | 14 |
| expr_29 | ExprNode | (unique, 0x10000064, 8) (register, 0x4018, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c8ccc | 15 |
| expr_31 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4018, 4) | — | — |
| stmt_32 | StmtNode | load | 0x5c8cd0 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c8cd0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c8cd0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000007c, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_38 | StmtNode | assignment | 0x5c8cd0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c8cd0 | 20 |
| expr_41 | ExprNode | (unique, 0x100001d4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c8cd0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013c, 8), (unique, 0x10000064, 8), (const,... | — | — |
| stmt_44 | StmtNode | assignment | 0x5c8cd8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5c8cdc | 23 |
| expr_47 | ExprNode | None (ram, 0x5c8d14, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c8ce4 | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5c8ce4 | 25 |
| expr_51 | ExprNode | None (ram, 0x5c8d08, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c8cf0 | 26 |
| expr_53 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000235, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c8cf0 | 27 |
| expr_55 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c8cf0 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000034, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x5c8cf0 | 29 |
| expr_59 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c8cf0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c8cf0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000235, 4) (register, 0x4018, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c8cf0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000239, 8) (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c8cfc | 33 |
| expr_67 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c8cfc | 34 |
| expr_69 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000009c, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_70 | StmtNode | assignment | 0x5c8cfc | 35 |
| expr_71 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c8cfc | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000154, 8), (unique, 0x1000006c, 8), (const... | — | — |
| stmt_74 | StmtNode | store | 0x5c8d00 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ec, 8), (unique, 0x49a00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c8d00 | 38 |
| expr_77 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x5c8d04 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c8d04 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c8d04 | 41 |
| expr_83 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100000b4, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_84 | StmtNode | assignment | 0x5c8d04 | 42 |
| expr_85 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c8d04 | 43 |
| expr_87 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x10000174, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x5c8d04 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f4, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | call | 0x5c8d10 | 45 |
| expr_91 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x8, 4) | — | — |
| stmt_92 | StmtNode | load | 0x5c8d18 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000204, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c8d18 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c8d18 | 48 |
| expr_97 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000ec, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_98 | StmtNode | assignment | 0x5c8d18 | 49 |
| expr_99 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c8d18 | 50 |
| expr_101 | ExprNode | (unique, 0x10000204, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c8d18 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018c, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x5c8d1c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x5c8d20 | 53 |
| expr_107 | ExprNode | None (ram, 0x5c8d64, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c8d28 | 54 |
| expr_109 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x5c8d28 | 55 |
| expr_111 | ExprNode | None (ram, 0x5c8d4c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c8d34 | 56 |
| expr_113 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000241, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c8d34 | 57 |
| expr_115 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c8d34 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003c, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | load | 0x5c8d34 | 59 |
| expr_119 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000245, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c8d34 | 60 |
| expr_121 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c8d34 | 61 |
| expr_123 | ExprNode | (unique, 0x10000241, 4) (register, 0x4018, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c8d34 | 62 |
| expr_125 | ExprNode | (unique, 0x10000245, 8) (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c8d40 | 63 |
| expr_127 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c8d40 | 64 |
| expr_129 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000010c, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_130 | StmtNode | assignment | 0x5c8d40 | 65 |
| expr_131 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c8d40 | 66 |
| expr_133 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001a4, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_134 | StmtNode | store | 0x5c8d44 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x49a00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c8d44 | 68 |
| expr_137 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | store | 0x5c8d48 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c8d48 | 70 |
| expr_141 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c8d48 | 71 |
| expr_143 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x10000124, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_144 | StmtNode | assignment | 0x5c8d48 | 72 |
| expr_145 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c8d48 | 73 |
| expr_147 | ExprNode | (unique, 0x10000224, 8) (unique, 0x100001c4, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_148 | StmtNode | assignment | 0x5c8d48 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000224, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | call | 0x5c8d60 | 75 |
| expr_151 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x9, 4) | — | — |
| stmt_152 | StmtNode | return | 0x5c8d60 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | return | 0x5c8d70 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | return | 0x5c8d70 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | return | 0x5c8d70 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | return | 0x5c8d70 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c8c9c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 1 | 0x5c8c9c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 2 | 0x5c8c9c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 3 | 0x5c8c9c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 4 | 0x5c8ca4 | (register, 0x105, 1) = int_less((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 5 | 0x5c8ca4 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 6 | 0x5c8cac | if ((register, 0x105, 1)) goto (ram, 0x5c8cc4, 1) |  | (ram, 0x5c8cc4, 1), (register, 0x105, 1) | inferred |
| 7 | 0x5c8cb0 | if ((register, 0x108, 1)) goto (ram, 0x5c8cbc, 1) |  | (ram, 0x5c8cbc, 1), (register, 0x108, 1) | inferred |
| 8 | 0x5c8cb4 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 9 | 0x5c8cb8 | if ((register, 0x108, 1)) goto (ram, 0x5c8d64, 1) |  | (ram, 0x5c8d64, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5c8cbc | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 11 | 0x5c8cbc | if ((unique, 0x31300, 1)) goto (ram, 0x5c8ccc, 1) |  | (ram, 0x5c8ccc, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x5c8cc4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x420, 4) | inferred |
| 13 | 0x5c8cc8 | if ((register, 0x108, 1)) goto (ram, 0x5c8d64, 1) |  | (ram, 0x5c8d64, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5c8ccc | (unique, 0x10000064, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x10000064, 8) | (register, 0x4018, 4) | inferred |
| 15 | 0x5c8ccc | (unique, 0x1000006c, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x1000006c, 8) | (register, 0x4018, 4) | inferred |
| 16 | 0x5c8cd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 17 | 0x5c8cd0 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 18 | 0x5c8cd0 | (unique, 0x10000134, 8) = ptradd((unique, 0x1000007c, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 19 | 0x5c8cd0 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5c8cd0 | (unique, 0x100001d4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5c8cd0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000013c, 8), (unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013c, 8), (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5c8cd8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 23 | 0x5c8cdc | if ((register, 0x108, 1)) goto (ram, 0x5c8d14, 1) |  | (ram, 0x5c8d14, 1), (register, 0x108, 1) | inferred |
| 24 | 0x5c8ce4 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 25 | 0x5c8ce4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8d08, 1) |  | (ram, 0x5c8d08, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x5c8cf0 | (unique, 0xb700, 8) = int_sext((unique, 0x10000235, 4)) | (unique, 0xb700, 8) | (unique, 0x10000235, 4) | inferred |
| 27 | 0x5c8cf0 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 28 | 0x5c8cf0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000034, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000034, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 29 | 0x5c8cf0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 30 | 0x5c8cf0 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 31 | 0x5c8cf0 | (unique, 0x10000235, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000235, 4) | (register, 0x4018, 4) | inferred |
| 32 | 0x5c8cf0 | (unique, 0x10000239, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000239, 8) | (unique, 0xe300, 8) | inferred |
| 33 | 0x5c8cfc | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 34 | 0x5c8cfc | (unique, 0x1000014c, 8) = ptradd((unique, 0x1000009c, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 35 | 0x5c8cfc | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5c8cfc | (unique, 0x24100, 8) = ptradd((unique, 0x10000154, 8), (unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000154, 8), (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 37 | 0x5c8d00 | *((unique, 0x100001ec, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ec, 8), (unique, 0x49a00, 4) | exact |
| 38 | 0x5c8d00 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5c8d04 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 40 | 0x5c8d04 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 41 | 0x5c8d04 | (unique, 0x1000016c, 8) = ptradd((unique, 0x100000b4, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 42 | 0x5c8d04 | (unique, 0x10000174, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5c8d04 | (unique, 0x100001f4, 8) = ptradd((unique, 0x10000174, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000174, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5c8d04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f4, 8), (const, 0x4, 8) | inferred |
| 45 | 0x5c8d10 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x8, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x8, 4) | inferred |
| 46 | 0x5c8d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000204, 8) | exact |
| 47 | 0x5c8d18 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 48 | 0x5c8d18 | (unique, 0x10000184, 8) = ptradd((unique, 0x100000ec, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000ec, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 49 | 0x5c8d18 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5c8d18 | (unique, 0x10000204, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5c8d18 | (unique, 0xc000, 8) = ptradd((unique, 0x1000018c, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018c, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 52 | 0x5c8d1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 53 | 0x5c8d20 | if ((register, 0x108, 1)) goto (ram, 0x5c8d64, 1) |  | (ram, 0x5c8d64, 1), (register, 0x108, 1) | inferred |
| 54 | 0x5c8d28 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 55 | 0x5c8d28 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8d4c, 1) |  | (ram, 0x5c8d4c, 1), (unique, 0x1d00, 1) | inferred |
| 56 | 0x5c8d34 | (unique, 0xb700, 8) = int_sext((unique, 0x10000241, 4)) | (unique, 0xb700, 8) | (unique, 0x10000241, 4) | inferred |
| 57 | 0x5c8d34 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 58 | 0x5c8d34 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003c, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003c, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 59 | 0x5c8d34 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000245, 8) | exact |
| 60 | 0x5c8d34 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 61 | 0x5c8d34 | (unique, 0x10000241, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000241, 4) | (register, 0x4018, 4) | inferred |
| 62 | 0x5c8d34 | (unique, 0x10000245, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000245, 8) | (unique, 0xe300, 8) | inferred |
| 63 | 0x5c8d40 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 64 | 0x5c8d40 | (unique, 0x1000019c, 8) = ptradd((unique, 0x1000010c, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000010c, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 65 | 0x5c8d40 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5c8d40 | (unique, 0x24100, 8) = ptradd((unique, 0x100001a4, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100001a4, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 67 | 0x5c8d44 | *((unique, 0x1000021c, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x49a00, 4) | exact |
| 68 | 0x5c8d44 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5c8d48 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 70 | 0x5c8d48 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 71 | 0x5c8d48 | (unique, 0x100001bc, 8) = ptradd((unique, 0x10000124, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x100001bc, 8) | (unique, 0x10000124, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 72 | 0x5c8d48 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5c8d48 | (unique, 0x10000224, 8) = ptradd((unique, 0x100001c4, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000224, 8) | (unique, 0x100001c4, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5c8d48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000224, 8), (const, 0x4, 8) | inferred |
| 75 | 0x5c8d60 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x9, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x9, 4) | inferred |
| 76 | 0x5c8d60 | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x5c8d70 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x5c8d70 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x5c8d70 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x5c8d70 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5c8c8c\n0x5c8cac"]
    BB1["Block 1\n0x5c8cc4\n0x5c8cc8"]
    BB2["Block 2\n0x5c8d64\n0x5c8d70"]
    BB3["Block 3\n0x5c8cb0\n0x5c8cb0"]
    BB4["Block 4\n0x5c8cb4\n0x5c8cb8"]
    BB5["Block 5\n0x5c8d64\n0x5c8d70"]
    BB6["Block 6\n0x5c8cbc\n0x5c8cbc"]
    BB7["Block 7\n0x5c8d64\n0x5c8d70"]
    BB8["Block 8\n0x5c8ccc\n0x5c8cdc"]
    BB9["Block 9\n0x5c8ce0\n0x5c8ce4"]
    BB10["Block 10\n0x5c8ce8\n0x5c8d04"]
    BB11["Block 11\n0x5c8d08\n0x5c8d10"]
    BB12["Block 12\n0x5c8d14\n0x5c8d20"]
    BB13["Block 13\n0x5c8d24\n0x5c8d28"]
    BB14["Block 14\n0x5c8d2c\n0x5c8d48"]
    BB15["Block 15\n0x5c8d4c\n0x5c8d60"]
    BB16["Block 16\n0x5c8d64\n0x5c8d70"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c8c8c | 0x5c8cac | 0 | 2 |
| 1 | 0x5c8cc4 | 0x5c8cc8 | 1 | 2 |
| 2 | 0x5c8d64 | 0x5c8d70 | 1 | 0 |
| 3 | 0x5c8cb0 | 0x5c8cb0 | 1 | 2 |
| 4 | 0x5c8cb4 | 0x5c8cb8 | 1 | 2 |
| 5 | 0x5c8d64 | 0x5c8d70 | 1 | 0 |
| 6 | 0x5c8cbc | 0x5c8cbc | 2 | 2 |
| 7 | 0x5c8d64 | 0x5c8d70 | 1 | 0 |
| 8 | 0x5c8ccc | 0x5c8cdc | 2 | 2 |
| 9 | 0x5c8ce0 | 0x5c8ce4 | 1 | 2 |
| 10 | 0x5c8ce8 | 0x5c8d04 | 1 | 1 |
| 11 | 0x5c8d08 | 0x5c8d10 | 2 | 1 |
| 12 | 0x5c8d14 | 0x5c8d20 | 2 | 2 |
| 13 | 0x5c8d24 | 0x5c8d28 | 1 | 2 |
| 14 | 0x5c8d2c | 0x5c8d48 | 1 | 1 |
| 15 | 0x5c8d4c | 0x5c8d60 | 2 | 0 |
| 16 | 0x5c8d64 | 0x5c8d70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5c8c8c\n0x5c8caf"]
    BB1["Block 1\n0x5c8cb0\n0x5c8cb3"]
    BB2["Block 2\n0x5c8cb4\n0x5c8cbb"]
    BB3["Block 3\n0x5c8cbc\n0x5c8cbf"]
    BB4["Block 4\n0x5c8cc0\n0x5c8cc3"]
    BB5["Block 5\n0x5c8cc4\n0x5c8ccb"]
    BB6["Block 6\n0x5c8ccc\n0x5c8cdf"]
    BB7["Block 7\n0x5c8ce0\n0x5c8ce7"]
    BB8["Block 8\n0x5c8ce8\n0x5c8d07"]
    BB9["Block 9\n0x5c8d08\n0x5c8d13"]
    BB10["Block 10\n0x5c8d14\n0x5c8d23"]
    BB11["Block 11\n0x5c8d24\n0x5c8d2b"]
    BB12["Block 12\n0x5c8d2c\n0x5c8d4b"]
    BB13["Block 13\n0x5c8d4c\n0x5c8d63"]
    BB14["Block 14\n0x5c8d64\n0x5c8d73"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c8c8c | 0x5c8caf | 9 |
| 1 | 0x5c8cb0 | 0x5c8cb3 | 1 |
| 2 | 0x5c8cb4 | 0x5c8cbb | 2 |
| 3 | 0x5c8cbc | 0x5c8cbf | 1 |
| 4 | 0x5c8cc0 | 0x5c8cc3 | 1 |
| 5 | 0x5c8cc4 | 0x5c8ccb | 2 |
| 6 | 0x5c8ccc | 0x5c8cdf | 5 |
| 7 | 0x5c8ce0 | 0x5c8ce7 | 2 |
| 8 | 0x5c8ce8 | 0x5c8d07 | 8 |
| 9 | 0x5c8d08 | 0x5c8d13 | 3 |
| 10 | 0x5c8d14 | 0x5c8d23 | 4 |
| 11 | 0x5c8d24 | 0x5c8d2b | 2 |
| 12 | 0x5c8d2c | 0x5c8d4b | 8 |
| 13 | 0x5c8d4c | 0x5c8d63 | 6 |
| 14 | 0x5c8d64 | 0x5c8d73 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 3 | 6 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | Action | e_ControllerAction |
| parameter | ControllerTypeToBeChecked | eControllerType |
| parameter | KeyToBeChecked | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001ec, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x1000021c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteMatching1rstPersonControls["DeleteMatching1rstPersonControls"]
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching1rstPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching1rstPersonControls -->|"call"| ResetSettingOrder_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8d10` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8d60` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878120` | — | — | INDIRECTION | No | Yes |
| `0x8ce540` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CControllerConfigManager::DeleteMatching1rstPersonControls | CControllerConfigManager | WRITE | Yes | Yes |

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

