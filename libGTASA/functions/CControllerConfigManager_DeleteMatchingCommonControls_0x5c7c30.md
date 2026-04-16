# Function: `DeleteMatchingCommonControls`

> **Qualified Name:** `CControllerConfigManager::DeleteMatchingCommonControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c7c30` |
| **Signature** | `void DeleteMatchingCommonControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x5c7c30` .. `0x5c7e33` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:3401
DWARF DIE: 996782
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteMatchingCommonControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c7c30
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void DeleteMatchingCommonControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSettingOrder @ 0x5c91d8 | CControllerConfigManager
 * TYPE: CControllerConfig * | CControllerConfig
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: eControllerType | eControllerType
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:3401
   DWARF DIE: 996782
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteMatchingCommonControls(CControllerConfigManager * this,
   e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked) */

void __thiscall
CControllerConfigManager::DeleteMatchingCommonControls
          (CControllerConfigManager *this,e_ControllerAction Action,RwInt32 KeyToBeChecked,
          eControllerType ControllerTypeToBeChecked)

{
  CControllerConfig *pCVar1;
  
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
  if (this->ConfigurationForAction[0xb][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0xb][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0xb][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,CAMERA_CHANGE_VIEW_ALL_SITUATIONS);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x2e][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x2e][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x2e][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,NETWORK_TALK);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x37][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x37][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x37][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,SWITCH_DEBUG_CAM_ON);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x36][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x36][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x36][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,TOGGLE_DPAD);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  pCVar1 = this->ConfigurationForAction[0x38] + ControllerTypeToBeChecked;
  if (pCVar1->m_uiActionInitiator == KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      pCVar1->m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x38][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,TAKE_SCREEN_SHOT);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  pCVar1 = this->ConfigurationForAction[0x39] + ControllerTypeToBeChecked;
  if (pCVar1->m_uiActionInitiator != KeyToBeChecked) {
    return;
  }
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
  if (ControllerTypeToBeChecked < 4) {
    pCVar1->m_uiActionInitiator =
         *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
    this->ConfigurationForAction[0x39][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
  }
  ResetSettingOrder(this,SHOW_MOUSE_POINTER_TOGGLE);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c7c44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c7c44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c7c44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c7c44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5c7c44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5c7c44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5c7c44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5c7c44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5c7c44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5c7c44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5c7c44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5c7c44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5c7c44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5c7c44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5c7c4c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 15 | `0x5c7c4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 16 | `0x5c7c54` | **CBRANCH** | `` | `(ram, 0x5c7c6c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5c7c58` | **CBRANCH** | `` | `(ram, 0x5c7c64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5c7c5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 19 | `0x5c7c60` | **CBRANCH** | `` | `(ram, 0x5c7e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5c7c64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x5c7c64` | **CBRANCH** | `` | `(ram, 0x5c7c74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5c7c6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| 23 | `0x5c7c70` | **CBRANCH** | `` | `(ram, 0x5c7e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5c7c74` | **INT_ZEXT** | `(unique, 0x100000d0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x5c7c74` | **INT_ZEXT** | `(unique, 0x100000d8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x5c7c78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b8, 8)` | Load value from memory address |
| 27 | `0x5c7c78` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5c7c78` | **PTRADD** | `(unique, 0x10000308, 8)` | `(unique, 0x100000e8, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5c7c78` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5c7c78` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5c7c78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000310, 8), (unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5c7c80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 33 | `0x5c7c84` | **CBRANCH** | `` | `(ram, 0x5c7cbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5c7c8c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 35 | `0x5c7c8c` | **CBRANCH** | `` | `(ram, 0x5c7cb0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5c7c98` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100005c9, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x5c7c98` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 38 | `0x5c7c98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000080, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5c7c98` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cd, 8)` | Load value from memory address |
| 40 | `0x5c7c98` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5c7c98` | **CAST** | `(unique, 0x100005c9, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 42 | `0x5c7c98` | **CAST** | `(unique, 0x100005cd, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 43 | `0x5c7ca4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5c7ca4` | **PTRADD** | `(unique, 0x10000320, 8)` | `(unique, 0x10000108, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5c7ca4` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5c7ca4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000328, 8), (unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5c7ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d0, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 48 | `0x5c7ca8` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5c7cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x5c7cac` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5c7cac` | **PTRADD** | `(unique, 0x10000340, 8)` | `(unique, 0x10000120, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5c7cac` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5c7cac` | **PTRADD** | `(unique, 0x100004d8, 8)` | `(unique, 0x10000348, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5c7cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5c7cb8` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xb, 4)` | Direct function call |
| 56 | `0x5c7cc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e8, 8)` | Load value from memory address |
| 57 | `0x5c7cc0` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5c7cc0` | **PTRADD** | `(unique, 0x10000358, 8)` | `(unique, 0x10000178, 8), (const, 0x2e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5c7cc0` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5c7cc0` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5c7cc0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000360, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5c7cc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 63 | `0x5c7cc8` | **CBRANCH** | `` | `(ram, 0x5c7d00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5c7cd0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 65 | `0x5c7cd0` | **CBRANCH** | `` | `(ram, 0x5c7cf4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5c7cdc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100005d5, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x5c7cdc` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 68 | `0x5c7cdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000088, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5c7cdc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d9, 8)` | Load value from memory address |
| 70 | `0x5c7cdc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5c7cdc` | **CAST** | `(unique, 0x100005d5, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 72 | `0x5c7cdc` | **CAST** | `(unique, 0x100005d9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 73 | `0x5c7ce8` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5c7ce8` | **PTRADD** | `(unique, 0x10000370, 8)` | `(unique, 0x10000198, 8), (const, 0x2e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5c7ce8` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5c7ce8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000378, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5c7cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000500, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 78 | `0x5c7cec` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5c7cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x5c7cf0` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5c7cf0` | **PTRADD** | `(unique, 0x10000390, 8)` | `(unique, 0x100001b0, 8), (const, 0x2e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5c7cf0` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5c7cf0` | **PTRADD** | `(unique, 0x10000508, 8)` | `(unique, 0x10000398, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5c7cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000508, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5c7cfc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2e, 4)` | Direct function call |
| 86 | `0x5c7d00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000518, 8)` | Load value from memory address |
| 87 | `0x5c7d00` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5c7d00` | **PTRADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x100001c8, 8), (const, 0x37, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5c7d00` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5c7d00` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5c7d00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003b0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5c7d04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 93 | `0x5c7d08` | **CBRANCH** | `` | `(ram, 0x5c7d40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5c7d10` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 95 | `0x5c7d10` | **CBRANCH** | `` | `(ram, 0x5c7d34, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5c7d1c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100005e1, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x5c7d1c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 98 | `0x5c7d1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x5c7d1c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e5, 8)` | Load value from memory address |
| 100 | `0x5c7d1c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5c7d1c` | **CAST** | `(unique, 0x100005e1, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 102 | `0x5c7d1c` | **CAST** | `(unique, 0x100005e5, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 103 | `0x5c7d28` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5c7d28` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(unique, 0x100001e8, 8), (const, 0x37, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x5c7d28` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5c7d28` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003c8, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x5c7d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000530, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 108 | `0x5c7d2c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5c7d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x5c7d30` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5c7d30` | **PTRADD** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000200, 8), (const, 0x37, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x5c7d30` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5c7d30` | **PTRADD** | `(unique, 0x10000538, 8)` | `(unique, 0x100003e8, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x5c7d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000538, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5c7d3c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x37, 4)` | Direct function call |
| 116 | `0x5c7d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000548, 8)` | Load value from memory address |
| 117 | `0x5c7d44` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5c7d44` | **PTRADD** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000248, 8), (const, 0x36, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x5c7d44` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5c7d44` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5c7d44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000400, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x5c7d48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 123 | `0x5c7d4c` | **CBRANCH** | `` | `(ram, 0x5c7d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5c7d54` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 125 | `0x5c7d54` | **CBRANCH** | `` | `(ram, 0x5c7d78, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x5c7d60` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100005ed, 4)` | Sign-extend integer to a larger bit-width |
| 127 | `0x5c7d60` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 128 | `0x5c7d60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000098, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x5c7d60` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f1, 8)` | Load value from memory address |
| 130 | `0x5c7d60` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5c7d60` | **CAST** | `(unique, 0x100005ed, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 132 | `0x5c7d60` | **CAST** | `(unique, 0x100005f1, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 133 | `0x5c7d6c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5c7d6c` | **PTRADD** | `(unique, 0x10000410, 8)` | `(unique, 0x10000268, 8), (const, 0x36, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x5c7d6c` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5c7d6c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000418, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x5c7d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000560, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 138 | `0x5c7d70` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5c7d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 140 | `0x5c7d74` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5c7d74` | **PTRADD** | `(unique, 0x10000430, 8)` | `(unique, 0x10000280, 8), (const, 0x36, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x5c7d74` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5c7d74` | **PTRADD** | `(unique, 0x10000568, 8)` | `(unique, 0x10000438, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x5c7d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000568, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5c7d80` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x36, 4)` | Direct function call |
| 146 | `0x5c7d88` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5c7d88` | **PTRADD** | `(unique, 0x10000448, 8)` | `(unique, 0x10000298, 8), (const, 0x38, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x5c7d88` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5c7d88` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000450, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x5c7d8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000580, 8)` | Load value from memory address |
| 151 | `0x5c7d8c` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5c7d90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 153 | `0x5c7d94` | **CBRANCH** | `` | `(ram, 0x5c7dc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x5c7d9c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 155 | `0x5c7d9c` | **CBRANCH** | `` | `(ram, 0x5c7dbc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x5c7da8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100005f9, 4)` | Sign-extend integer to a larger bit-width |
| 157 | `0x5c7da8` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 158 | `0x5c7da8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a0, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x5c7da8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005fd, 8)` | Load value from memory address |
| 160 | `0x5c7da8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5c7da8` | **CAST** | `(unique, 0x100005f9, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 162 | `0x5c7da8` | **CAST** | `(unique, 0x100005fd, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 163 | `0x5c7db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000588, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 164 | `0x5c7db4` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5c7db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x5c7db8` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5c7db8` | **PTRADD** | `(unique, 0x10000468, 8)` | `(unique, 0x100002b8, 8), (const, 0x38, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x5c7db8` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5c7db8` | **PTRADD** | `(unique, 0x10000590, 8)` | `(unique, 0x10000470, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x5c7db8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000590, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5c7dc4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x38, 4)` | Direct function call |
| 172 | `0x5c7dd0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5c7dd0` | **PTRADD** | `(unique, 0x10000480, 8)` | `(unique, 0x100002d8, 8), (const, 0x39, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x5c7dd0` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5c7dd0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000488, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x5c7dd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8)` | Load value from memory address |
| 177 | `0x5c7dd4` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5c7dd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 179 | `0x5c7ddc` | **CBRANCH** | `` | `(ram, 0x5c7e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x5c7de4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 181 | `0x5c7de4` | **CBRANCH** | `` | `(ram, 0x5c7e04, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5c7df0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000605, 4)` | Sign-extend integer to a larger bit-width |
| 183 | `0x5c7df0` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 184 | `0x5c7df0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a8, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x5c7df0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000609, 8)` | Load value from memory address |
| 186 | `0x5c7df0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5c7df0` | **CAST** | `(unique, 0x10000605, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 188 | `0x5c7df0` | **CAST** | `(unique, 0x10000609, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 189 | `0x5c7dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b0, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 190 | `0x5c7dfc` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5c7e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 192 | `0x5c7e00` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5c7e00` | **PTRADD** | `(unique, 0x100004a0, 8)` | `(unique, 0x100002f8, 8), (const, 0x39, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x5c7e00` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5c7e00` | **PTRADD** | `(unique, 0x100005b8, 8)` | `(unique, 0x100004a8, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x5c7e00` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100005b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5c7e1c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x39, 4)` | Direct function call |
| 198 | `0x5c7e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 199 | `0x5c7e30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 200 | `0x5c7e30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 201 | `0x5c7e30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 202 | `0x5c7e30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pCVar1 | (unique, 0x24100, 8) | ? | — | 1428 | 1430 | 2 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 1433 | 1435 | 2 |
| KeyToBeChecked | (register, 0x4010, 4) | ? | — | 56 | 553 | 497 |
| Action | (register, 0x4008, 4) | ? | — | — | — | — |
| ControllerTypeToBeChecked | (register, 0x4018, 4) | ? | — | 31 | 1466 | 1435 |
| this | (register, 0x4000, 8) | ? | — | 158 | 1348 | 1190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| KeyToBeChecked | typedef RwInt32 sdword | 1 |
| Action | e_ControllerAction | 1 |
| ControllerTypeToBeChecked | eControllerType | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 67

## Decompiler AST

Nodes: 440 | Edges: 439

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c7c30 | — |
| block_1 | BlockNode | B1 | 0x5c7c6c | — |
| block_2 | BlockNode | B2 | 0x5c7e20 | — |
| block_3 | BlockNode | B3 | 0x5c7c58 | — |
| block_4 | BlockNode | B4 | 0x5c7c5c | — |
| block_5 | BlockNode | B5 | 0x5c7e20 | — |
| block_6 | BlockNode | B6 | 0x5c7c64 | — |
| block_7 | BlockNode | B7 | 0x5c7e20 | — |
| block_8 | BlockNode | B8 | 0x5c7c74 | — |
| block_9 | BlockNode | B9 | 0x5c7c88 | — |
| block_10 | BlockNode | B10 | 0x5c7c90 | — |
| block_11 | BlockNode | B11 | 0x5c7cb0 | — |
| block_12 | BlockNode | B12 | 0x5c7cbc | — |
| block_13 | BlockNode | B13 | 0x5c7ccc | — |
| block_14 | BlockNode | B14 | 0x5c7cd4 | — |
| block_15 | BlockNode | B15 | 0x5c7cf4 | — |
| block_16 | BlockNode | B16 | 0x5c7d00 | — |
| block_17 | BlockNode | B17 | 0x5c7d0c | — |
| block_18 | BlockNode | B18 | 0x5c7d14 | — |
| block_19 | BlockNode | B19 | 0x5c7d34 | — |
| block_20 | BlockNode | B20 | 0x5c7d40 | — |
| block_21 | BlockNode | B21 | 0x5c7d50 | — |
| block_22 | BlockNode | B22 | 0x5c7d58 | — |
| block_23 | BlockNode | B23 | 0x5c7d78 | — |
| block_24 | BlockNode | B24 | 0x5c7d84 | — |
| block_25 | BlockNode | B25 | 0x5c7d98 | — |
| block_26 | BlockNode | B26 | 0x5c7da0 | — |
| block_27 | BlockNode | B27 | 0x5c7dbc | — |
| block_28 | BlockNode | B28 | 0x5c7dc8 | — |
| block_29 | BlockNode | B29 | 0x5c7de0 | — |
| block_30 | BlockNode | B30 | 0x5c7de8 | — |
| block_31 | BlockNode | B31 | 0x5c7e04 | — |
| block_32 | BlockNode | B32 | 0x5c7e20 | — |
| stmt_0 | StmtNode | assignment | 0x5c7c44 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c7c44 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c7c44 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c7c44 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c7c44 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c7c44 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c7c44 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c7c44 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c7c44 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c7c44 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c7c44 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c7c44 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c7c44 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c7c44 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c7c4c | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c7c4c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5c7c54 | 16 |
| expr_33 | ExprNode | None (ram, 0x5c7c6c, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x5c7c58 | 17 |
| expr_35 | ExprNode | None (ram, 0x5c7c64, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c7c5c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x5c7c60 | 19 |
| expr_39 | ExprNode | None (ram, 0x5c7e20, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c7c64 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5c7c64 | 21 |
| expr_43 | ExprNode | None (ram, 0x5c7c74, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c7c6c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x420, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5c7c70 | 23 |
| expr_47 | ExprNode | None (ram, 0x5c7e20, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c7c74 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4018, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c7c74 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4018, 4) | — | — |
| stmt_52 | StmtNode | load | 0x5c7c78 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004b8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c7c78 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c7c78 | 28 |
| expr_57 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100000e8, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_58 | StmtNode | assignment | 0x5c7c78 | 29 |
| expr_59 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c7c78 | 30 |
| expr_61 | ExprNode | (unique, 0x100004b8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c7c78 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000310, 8), (unique, 0x100000d0, 8), (const,... | — | — |
| stmt_64 | StmtNode | assignment | 0x5c7c80 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5c7c84 | 33 |
| expr_67 | ExprNode | None (ram, 0x5c7cbc, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c7c8c | 34 |
| expr_69 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x5c7c8c | 35 |
| expr_71 | ExprNode | None (ram, 0x5c7cb0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c7c98 | 36 |
| expr_73 | ExprNode | (unique, 0xb700, 8) (unique, 0x100005c9, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c7c98 | 37 |
| expr_75 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c7c98 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000080, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_78 | StmtNode | load | 0x5c7c98 | 39 |
| expr_79 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100005cd, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c7c98 | 40 |
| expr_81 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c7c98 | 41 |
| expr_83 | ExprNode | (unique, 0x100005c9, 4) (register, 0x4018, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c7c98 | 42 |
| expr_85 | ExprNode | (unique, 0x100005cd, 8) (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c7ca4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c7ca4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000108, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_90 | StmtNode | assignment | 0x5c7ca4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c7ca4 | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000328, 8), (unique, 0x100000d8, 8), (const... | — | — |
| stmt_94 | StmtNode | store | 0x5c7ca8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d0, 8), (unique, 0x49a00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c7ca8 | 48 |
| expr_97 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x5c7cac | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c7cac | 50 |
| expr_101 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c7cac | 51 |
| expr_103 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000120, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_104 | StmtNode | assignment | 0x5c7cac | 52 |
| expr_105 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c7cac | 53 |
| expr_107 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x10000348, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x5c7cac | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d8, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | call | 0x5c7cb8 | 55 |
| expr_111 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xb, 4) | — | — |
| stmt_112 | StmtNode | load | 0x5c7cc0 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004e8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c7cc0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c7cc0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000178, 8), (const, 0x2e, 8), (const, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x5c7cc0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000358, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c7cc0 | 60 |
| expr_121 | ExprNode | (unique, 0x100004e8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c7cc0 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000360, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x5c7cc4 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x5c7cc8 | 63 |
| expr_127 | ExprNode | None (ram, 0x5c7d00, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c7cd0 | 64 |
| expr_129 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x5c7cd0 | 65 |
| expr_131 | ExprNode | None (ram, 0x5c7cf4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c7cdc | 66 |
| expr_133 | ExprNode | (unique, 0xb700, 8) (unique, 0x100005d5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c7cdc | 67 |
| expr_135 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c7cdc | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000088, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | load | 0x5c7cdc | 69 |
| expr_139 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100005d9, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c7cdc | 70 |
| expr_141 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c7cdc | 71 |
| expr_143 | ExprNode | (unique, 0x100005d5, 4) (register, 0x4018, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c7cdc | 72 |
| expr_145 | ExprNode | (unique, 0x100005d9, 8) (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c7ce8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c7ce8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000198, 8), (const, 0x2e, 8), (const, 0x... | — | — |
| stmt_150 | StmtNode | assignment | 0x5c7ce8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000370, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c7ce8 | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000378, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_154 | StmtNode | store | 0x5c7cec | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000500, 8), (unique, 0x49a00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c7cec | 78 |
| expr_157 | ExprNode | (unique, 0x10000500, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | store | 0x5c7cf0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c7cf0 | 80 |
| expr_161 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c7cf0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100001b0, 8), (const, 0x2e, 8), (const, 0x... | — | — |
| stmt_164 | StmtNode | assignment | 0x5c7cf0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c7cf0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000398, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_168 | StmtNode | assignment | 0x5c7cf0 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000508, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | call | 0x5c7cfc | 85 |
| expr_171 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2e, 4) | — | — |
| stmt_172 | StmtNode | load | 0x5c7d00 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000518, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c7d00 | 87 |
| expr_175 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5c7d00 | 88 |
| expr_177 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100001c8, 8), (const, 0x37, 8), (const, 0x... | — | — |
| stmt_178 | StmtNode | assignment | 0x5c7d00 | 89 |
| expr_179 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c7d00 | 90 |
| expr_181 | ExprNode | (unique, 0x10000518, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c7d00 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b0, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_184 | StmtNode | assignment | 0x5c7d04 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x5c7d08 | 93 |
| expr_187 | ExprNode | None (ram, 0x5c7d40, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c7d10 | 94 |
| expr_189 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x5c7d10 | 95 |
| expr_191 | ExprNode | None (ram, 0x5c7d34, 1), (unique, 0x1d00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c7d1c | 96 |
| expr_193 | ExprNode | (unique, 0xb700, 8) (unique, 0x100005e1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c7d1c | 97 |
| expr_195 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c7d1c | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_198 | StmtNode | load | 0x5c7d1c | 99 |
| expr_199 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100005e5, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c7d1c | 100 |
| expr_201 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c7d1c | 101 |
| expr_203 | ExprNode | (unique, 0x100005e1, 4) (register, 0x4018, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c7d1c | 102 |
| expr_205 | ExprNode | (unique, 0x100005e5, 8) (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c7d28 | 103 |
| expr_207 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5c7d28 | 104 |
| expr_209 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100001e8, 8), (const, 0x37, 8), (const, 0x... | — | — |
| stmt_210 | StmtNode | assignment | 0x5c7d28 | 105 |
| expr_211 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c7d28 | 106 |
| expr_213 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003c8, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_214 | StmtNode | store | 0x5c7d2c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000530, 8), (unique, 0x49a00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c7d2c | 108 |
| expr_217 | ExprNode | (unique, 0x10000530, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | store | 0x5c7d30 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5c7d30 | 110 |
| expr_221 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c7d30 | 111 |
| expr_223 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x10000200, 8), (const, 0x37, 8), (const, 0x... | — | — |
| stmt_224 | StmtNode | assignment | 0x5c7d30 | 112 |
| expr_225 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100003e0, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5c7d30 | 113 |
| expr_227 | ExprNode | (unique, 0x10000538, 8) (unique, 0x100003e8, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_228 | StmtNode | assignment | 0x5c7d30 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000538, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | call | 0x5c7d3c | 115 |
| expr_231 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x37, 4) | — | — |
| stmt_232 | StmtNode | load | 0x5c7d44 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000548, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5c7d44 | 117 |
| expr_235 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5c7d44 | 118 |
| expr_237 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x10000248, 8), (const, 0x36, 8), (const, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x5c7d44 | 119 |
| expr_239 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100003f8, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c7d44 | 120 |
| expr_241 | ExprNode | (unique, 0x10000548, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c7d44 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000400, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_244 | StmtNode | assignment | 0x5c7d48 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x5c7d4c | 123 |
| expr_247 | ExprNode | None (ram, 0x5c7d84, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5c7d54 | 124 |
| expr_249 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x5c7d54 | 125 |
| expr_251 | ExprNode | None (ram, 0x5c7d78, 1), (unique, 0x1d00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c7d60 | 126 |
| expr_253 | ExprNode | (unique, 0xb700, 8) (unique, 0x100005ed, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5c7d60 | 127 |
| expr_255 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5c7d60 | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000098, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_258 | StmtNode | load | 0x5c7d60 | 129 |
| expr_259 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100005f1, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5c7d60 | 130 |
| expr_261 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5c7d60 | 131 |
| expr_263 | ExprNode | (unique, 0x100005ed, 4) (register, 0x4018, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5c7d60 | 132 |
| expr_265 | ExprNode | (unique, 0x100005f1, 8) (unique, 0xe300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c7d6c | 133 |
| expr_267 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5c7d6c | 134 |
| expr_269 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000268, 8), (const, 0x36, 8), (const, 0x... | — | — |
| stmt_270 | StmtNode | assignment | 0x5c7d6c | 135 |
| expr_271 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000410, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5c7d6c | 136 |
| expr_273 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000418, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_274 | StmtNode | store | 0x5c7d70 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000560, 8), (unique, 0x49a00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5c7d70 | 138 |
| expr_277 | ExprNode | (unique, 0x10000560, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | store | 0x5c7d74 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5c7d74 | 140 |
| expr_281 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5c7d74 | 141 |
| expr_283 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000280, 8), (const, 0x36, 8), (const, 0x... | — | — |
| stmt_284 | StmtNode | assignment | 0x5c7d74 | 142 |
| expr_285 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000430, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5c7d74 | 143 |
| expr_287 | ExprNode | (unique, 0x10000568, 8) (unique, 0x10000438, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_288 | StmtNode | assignment | 0x5c7d74 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000568, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | call | 0x5c7d80 | 145 |
| expr_291 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x36, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c7d88 | 146 |
| expr_293 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5c7d88 | 147 |
| expr_295 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000298, 8), (const, 0x38, 8), (const, 0x... | — | — |
| stmt_296 | StmtNode | assignment | 0x5c7d88 | 148 |
| expr_297 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000448, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5c7d88 | 149 |
| expr_299 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000450, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_300 | StmtNode | load | 0x5c7d8c | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000580, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5c7d8c | 151 |
| expr_303 | ExprNode | (unique, 0x10000580, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5c7d90 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x5c7d94 | 153 |
| expr_307 | ExprNode | None (ram, 0x5c7dc8, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5c7d9c | 154 |
| expr_309 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x5c7d9c | 155 |
| expr_311 | ExprNode | None (ram, 0x5c7dbc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5c7da8 | 156 |
| expr_313 | ExprNode | (unique, 0xb700, 8) (unique, 0x100005f9, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5c7da8 | 157 |
| expr_315 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5c7da8 | 158 |
| expr_317 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a0, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_318 | StmtNode | load | 0x5c7da8 | 159 |
| expr_319 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100005fd, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c7da8 | 160 |
| expr_321 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c7da8 | 161 |
| expr_323 | ExprNode | (unique, 0x100005f9, 4) (register, 0x4018, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5c7da8 | 162 |
| expr_325 | ExprNode | (unique, 0x100005fd, 8) (unique, 0xe300, 8) | — | — |
| stmt_326 | StmtNode | store | 0x5c7db4 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000588, 8), (unique, 0x49a00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5c7db4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000588, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | store | 0x5c7db8 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5c7db8 | 166 |
| expr_333 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5c7db8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000468, 8) (unique, 0x100002b8, 8), (const, 0x38, 8), (const, 0x... | — | — |
| stmt_336 | StmtNode | assignment | 0x5c7db8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000468, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5c7db8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000590, 8) (unique, 0x10000470, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_340 | StmtNode | assignment | 0x5c7db8 | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000590, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | call | 0x5c7dc4 | 171 |
| expr_343 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x38, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c7dd0 | 172 |
| expr_345 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5c7dd0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000480, 8) (unique, 0x100002d8, 8), (const, 0x39, 8), (const, 0x... | — | — |
| stmt_348 | StmtNode | assignment | 0x5c7dd0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000480, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5c7dd0 | 175 |
| expr_351 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000488, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_352 | StmtNode | load | 0x5c7dd4 | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005a8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5c7dd4 | 177 |
| expr_355 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c7dd8 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x5c7ddc | 179 |
| expr_359 | ExprNode | None (ram, 0x5c7e20, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5c7de4 | 180 |
| expr_361 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x5c7de4 | 181 |
| expr_363 | ExprNode | None (ram, 0x5c7e04, 1), (unique, 0x1d00, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5c7df0 | 182 |
| expr_365 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000605, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5c7df0 | 183 |
| expr_367 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5c7df0 | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a8, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_370 | StmtNode | load | 0x5c7df0 | 185 |
| expr_371 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000609, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5c7df0 | 186 |
| expr_373 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5c7df0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000605, 4) (register, 0x4018, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5c7df0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000609, 8) (unique, 0xe300, 8) | — | — |
| stmt_378 | StmtNode | store | 0x5c7dfc | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b0, 8), (unique, 0x49a00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5c7dfc | 190 |
| expr_381 | ExprNode | (unique, 0x100005b0, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | store | 0x5c7e00 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5c7e00 | 192 |
| expr_385 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5c7e00 | 193 |
| expr_387 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x100002f8, 8), (const, 0x39, 8), (const, 0x... | — | — |
| stmt_388 | StmtNode | assignment | 0x5c7e00 | 194 |
| expr_389 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x100004a0, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5c7e00 | 195 |
| expr_391 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x100004a8, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_392 | StmtNode | assignment | 0x5c7e00 | 196 |
| expr_393 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005b8, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | call | 0x5c7e1c | 197 |
| expr_395 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x39, 4) | — | — |
| stmt_396 | StmtNode | return | 0x5c7e1c | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | return | 0x5c7e30 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | return | 0x5c7e30 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | return | 0x5c7e30 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | return | 0x5c7e30 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c7c44 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 1 | 0x5c7c44 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 2 | 0x5c7c44 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 3 | 0x5c7c44 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 4 | 0x5c7c44 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 5 | 0x5c7c44 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 6 | 0x5c7c44 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 7 | 0x5c7c44 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 8 | 0x5c7c44 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 9 | 0x5c7c44 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 10 | 0x5c7c44 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 11 | 0x5c7c44 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 12 | 0x5c7c44 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 13 | 0x5c7c44 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 14 | 0x5c7c4c | (register, 0x105, 1) = int_less((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 15 | 0x5c7c4c | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 16 | 0x5c7c54 | if ((register, 0x105, 1)) goto (ram, 0x5c7c6c, 1) |  | (ram, 0x5c7c6c, 1), (register, 0x105, 1) | inferred |
| 17 | 0x5c7c58 | if ((register, 0x108, 1)) goto (ram, 0x5c7c64, 1) |  | (ram, 0x5c7c64, 1), (register, 0x108, 1) | inferred |
| 18 | 0x5c7c5c | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 19 | 0x5c7c60 | if ((register, 0x108, 1)) goto (ram, 0x5c7e20, 1) |  | (ram, 0x5c7e20, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5c7c64 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 21 | 0x5c7c64 | if ((unique, 0x31300, 1)) goto (ram, 0x5c7c74, 1) |  | (ram, 0x5c7c74, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x5c7c6c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x420, 4) | inferred |
| 23 | 0x5c7c70 | if ((register, 0x108, 1)) goto (ram, 0x5c7e20, 1) |  | (ram, 0x5c7e20, 1), (register, 0x108, 1) | inferred |
| 24 | 0x5c7c74 | (unique, 0x100000d0, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x100000d0, 8) | (register, 0x4018, 4) | inferred |
| 25 | 0x5c7c74 | (unique, 0x100000d8, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x100000d8, 8) | (register, 0x4018, 4) | inferred |
| 26 | 0x5c7c78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004b8, 8) | exact |
| 27 | 0x5c7c78 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 28 | 0x5c7c78 | (unique, 0x10000308, 8) = ptradd((unique, 0x100000e8, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x10000308, 8) | (unique, 0x100000e8, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 29 | 0x5c7c78 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5c7c78 | (unique, 0x100004b8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5c7c78 | (unique, 0xc000, 8) = ptradd((unique, 0x10000310, 8), (unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000310, 8), (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 32 | 0x5c7c80 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 33 | 0x5c7c84 | if ((register, 0x108, 1)) goto (ram, 0x5c7cbc, 1) |  | (ram, 0x5c7cbc, 1), (register, 0x108, 1) | inferred |
| 34 | 0x5c7c8c | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 35 | 0x5c7c8c | if ((unique, 0x1d00, 1)) goto (ram, 0x5c7cb0, 1) |  | (ram, 0x5c7cb0, 1), (unique, 0x1d00, 1) | inferred |
| 36 | 0x5c7c98 | (unique, 0xb700, 8) = int_sext((unique, 0x100005c9, 4)) | (unique, 0xb700, 8) | (unique, 0x100005c9, 4) | inferred |
| 37 | 0x5c7c98 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 38 | 0x5c7c98 | (unique, 0xe300, 8) = ptradd((unique, 0x10000080, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000080, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 39 | 0x5c7c98 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100005cd, 8) | exact |
| 40 | 0x5c7c98 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 41 | 0x5c7c98 | (unique, 0x100005c9, 4) = cast((register, 0x4018, 4)) | (unique, 0x100005c9, 4) | (register, 0x4018, 4) | inferred |
| 42 | 0x5c7c98 | (unique, 0x100005cd, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100005cd, 8) | (unique, 0xe300, 8) | inferred |
| 43 | 0x5c7ca4 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 44 | 0x5c7ca4 | (unique, 0x10000320, 8) = ptradd((unique, 0x10000108, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000108, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 45 | 0x5c7ca4 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5c7ca4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000328, 8), (unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000328, 8), (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 47 | 0x5c7ca8 | *((unique, 0x100004d0, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d0, 8), (unique, 0x49a00, 4) | exact |
| 48 | 0x5c7ca8 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5c7cac | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 50 | 0x5c7cac | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 51 | 0x5c7cac | (unique, 0x10000340, 8) = ptradd((unique, 0x10000120, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000120, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 52 | 0x5c7cac | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5c7cac | (unique, 0x100004d8, 8) = ptradd((unique, 0x10000348, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x100004d8, 8) | (unique, 0x10000348, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 54 | 0x5c7cac | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d8, 8), (const, 0x4, 8) | inferred |
| 55 | 0x5c7cb8 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0xb, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xb, 4) | inferred |
| 56 | 0x5c7cc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004e8, 8) | exact |
| 57 | 0x5c7cc0 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 58 | 0x5c7cc0 | (unique, 0x10000358, 8) = ptradd((unique, 0x10000178, 8), (const, 0x2e, 8), (const, 0x20, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000178, 8), (const, 0x2e, 8), (const, 0x20, 8) | inferred |
| 59 | 0x5c7cc0 | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5c7cc0 | (unique, 0x100004e8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5c7cc0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000360, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000360, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 62 | 0x5c7cc4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 63 | 0x5c7cc8 | if ((register, 0x108, 1)) goto (ram, 0x5c7d00, 1) |  | (ram, 0x5c7d00, 1), (register, 0x108, 1) | inferred |
| 64 | 0x5c7cd0 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 65 | 0x5c7cd0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c7cf4, 1) |  | (ram, 0x5c7cf4, 1), (unique, 0x1d00, 1) | inferred |
| 66 | 0x5c7cdc | (unique, 0xb700, 8) = int_sext((unique, 0x100005d5, 4)) | (unique, 0xb700, 8) | (unique, 0x100005d5, 4) | inferred |
| 67 | 0x5c7cdc | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 68 | 0x5c7cdc | (unique, 0xe300, 8) = ptradd((unique, 0x10000088, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000088, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 69 | 0x5c7cdc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100005d9, 8) | exact |
| 70 | 0x5c7cdc | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 71 | 0x5c7cdc | (unique, 0x100005d5, 4) = cast((register, 0x4018, 4)) | (unique, 0x100005d5, 4) | (register, 0x4018, 4) | inferred |
| 72 | 0x5c7cdc | (unique, 0x100005d9, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100005d9, 8) | (unique, 0xe300, 8) | inferred |
| 73 | 0x5c7ce8 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 74 | 0x5c7ce8 | (unique, 0x10000370, 8) = ptradd((unique, 0x10000198, 8), (const, 0x2e, 8), (const, 0x20, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000198, 8), (const, 0x2e, 8), (const, 0x20, 8) | inferred |
| 75 | 0x5c7ce8 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5c7ce8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000378, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000378, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 77 | 0x5c7cec | *((unique, 0x10000500, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000500, 8), (unique, 0x49a00, 4) | exact |
| 78 | 0x5c7cec | (unique, 0x10000500, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5c7cf0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 80 | 0x5c7cf0 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 81 | 0x5c7cf0 | (unique, 0x10000390, 8) = ptradd((unique, 0x100001b0, 8), (const, 0x2e, 8), (const, 0x20, 8)) | (unique, 0x10000390, 8) | (unique, 0x100001b0, 8), (const, 0x2e, 8), (const, 0x20, 8) | inferred |
| 82 | 0x5c7cf0 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5c7cf0 | (unique, 0x10000508, 8) = ptradd((unique, 0x10000398, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000398, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 84 | 0x5c7cf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000508, 8), (const, 0x4, 8) | inferred |
| 85 | 0x5c7cfc | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x2e, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2e, 4) | inferred |
| 86 | 0x5c7d00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000518, 8) | exact |
| 87 | 0x5c7d00 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 88 | 0x5c7d00 | (unique, 0x100003a8, 8) = ptradd((unique, 0x100001c8, 8), (const, 0x37, 8), (const, 0x20, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100001c8, 8), (const, 0x37, 8), (const, 0x20, 8) | inferred |
| 89 | 0x5c7d00 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5c7d00 | (unique, 0x10000518, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5c7d00 | (unique, 0xc000, 8) = ptradd((unique, 0x100003b0, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b0, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 92 | 0x5c7d04 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 93 | 0x5c7d08 | if ((register, 0x108, 1)) goto (ram, 0x5c7d40, 1) |  | (ram, 0x5c7d40, 1), (register, 0x108, 1) | inferred |
| 94 | 0x5c7d10 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 95 | 0x5c7d10 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c7d34, 1) |  | (ram, 0x5c7d34, 1), (unique, 0x1d00, 1) | inferred |
| 96 | 0x5c7d1c | (unique, 0xb700, 8) = int_sext((unique, 0x100005e1, 4)) | (unique, 0xb700, 8) | (unique, 0x100005e1, 4) | inferred |
| 97 | 0x5c7d1c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 98 | 0x5c7d1c | (unique, 0xe300, 8) = ptradd((unique, 0x10000090, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 99 | 0x5c7d1c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100005e5, 8) | exact |
| 100 | 0x5c7d1c | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 101 | 0x5c7d1c | (unique, 0x100005e1, 4) = cast((register, 0x4018, 4)) | (unique, 0x100005e1, 4) | (register, 0x4018, 4) | inferred |
| 102 | 0x5c7d1c | (unique, 0x100005e5, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100005e5, 8) | (unique, 0xe300, 8) | inferred |
| 103 | 0x5c7d28 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 104 | 0x5c7d28 | (unique, 0x100003c0, 8) = ptradd((unique, 0x100001e8, 8), (const, 0x37, 8), (const, 0x20, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100001e8, 8), (const, 0x37, 8), (const, 0x20, 8) | inferred |
| 105 | 0x5c7d28 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5c7d28 | (unique, 0x24100, 8) = ptradd((unique, 0x100003c8, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100003c8, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 107 | 0x5c7d2c | *((unique, 0x10000530, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000530, 8), (unique, 0x49a00, 4) | exact |
| 108 | 0x5c7d2c | (unique, 0x10000530, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5c7d30 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 110 | 0x5c7d30 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 111 | 0x5c7d30 | (unique, 0x100003e0, 8) = ptradd((unique, 0x10000200, 8), (const, 0x37, 8), (const, 0x20, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000200, 8), (const, 0x37, 8), (const, 0x20, 8) | inferred |
| 112 | 0x5c7d30 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5c7d30 | (unique, 0x10000538, 8) = ptradd((unique, 0x100003e8, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000538, 8) | (unique, 0x100003e8, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 114 | 0x5c7d30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000538, 8), (const, 0x4, 8) | inferred |
| 115 | 0x5c7d3c | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x37, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x37, 4) | inferred |
| 116 | 0x5c7d44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000548, 8) | exact |
| 117 | 0x5c7d44 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 118 | 0x5c7d44 | (unique, 0x100003f8, 8) = ptradd((unique, 0x10000248, 8), (const, 0x36, 8), (const, 0x20, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000248, 8), (const, 0x36, 8), (const, 0x20, 8) | inferred |
| 119 | 0x5c7d44 | (unique, 0x10000400, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5c7d44 | (unique, 0x10000548, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5c7d44 | (unique, 0xc000, 8) = ptradd((unique, 0x10000400, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000400, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 122 | 0x5c7d48 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 123 | 0x5c7d4c | if ((register, 0x108, 1)) goto (ram, 0x5c7d84, 1) |  | (ram, 0x5c7d84, 1), (register, 0x108, 1) | inferred |
| 124 | 0x5c7d54 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 125 | 0x5c7d54 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c7d78, 1) |  | (ram, 0x5c7d78, 1), (unique, 0x1d00, 1) | inferred |
| 126 | 0x5c7d60 | (unique, 0xb700, 8) = int_sext((unique, 0x100005ed, 4)) | (unique, 0xb700, 8) | (unique, 0x100005ed, 4) | inferred |
| 127 | 0x5c7d60 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 128 | 0x5c7d60 | (unique, 0xe300, 8) = ptradd((unique, 0x10000098, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000098, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 129 | 0x5c7d60 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100005f1, 8) | exact |
| 130 | 0x5c7d60 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 131 | 0x5c7d60 | (unique, 0x100005ed, 4) = cast((register, 0x4018, 4)) | (unique, 0x100005ed, 4) | (register, 0x4018, 4) | inferred |
| 132 | 0x5c7d60 | (unique, 0x100005f1, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100005f1, 8) | (unique, 0xe300, 8) | inferred |
| 133 | 0x5c7d6c | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 134 | 0x5c7d6c | (unique, 0x10000410, 8) = ptradd((unique, 0x10000268, 8), (const, 0x36, 8), (const, 0x20, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000268, 8), (const, 0x36, 8), (const, 0x20, 8) | inferred |
| 135 | 0x5c7d6c | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5c7d6c | (unique, 0x24100, 8) = ptradd((unique, 0x10000418, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000418, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 137 | 0x5c7d70 | *((unique, 0x10000560, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000560, 8), (unique, 0x49a00, 4) | exact |
| 138 | 0x5c7d70 | (unique, 0x10000560, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5c7d74 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 140 | 0x5c7d74 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 141 | 0x5c7d74 | (unique, 0x10000430, 8) = ptradd((unique, 0x10000280, 8), (const, 0x36, 8), (const, 0x20, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000280, 8), (const, 0x36, 8), (const, 0x20, 8) | inferred |
| 142 | 0x5c7d74 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5c7d74 | (unique, 0x10000568, 8) = ptradd((unique, 0x10000438, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000438, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 144 | 0x5c7d74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000568, 8), (const, 0x4, 8) | inferred |
| 145 | 0x5c7d80 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x36, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x36, 4) | inferred |
| 146 | 0x5c7d88 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 147 | 0x5c7d88 | (unique, 0x10000448, 8) = ptradd((unique, 0x10000298, 8), (const, 0x38, 8), (const, 0x20, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000298, 8), (const, 0x38, 8), (const, 0x20, 8) | inferred |
| 148 | 0x5c7d88 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5c7d88 | (unique, 0x24100, 8) = ptradd((unique, 0x10000450, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000450, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 150 | 0x5c7d8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000580, 8) | exact |
| 151 | 0x5c7d8c | (unique, 0x10000580, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5c7d90 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 153 | 0x5c7d94 | if ((register, 0x108, 1)) goto (ram, 0x5c7dc8, 1) |  | (ram, 0x5c7dc8, 1), (register, 0x108, 1) | inferred |
| 154 | 0x5c7d9c | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 155 | 0x5c7d9c | if ((unique, 0x1d00, 1)) goto (ram, 0x5c7dbc, 1) |  | (ram, 0x5c7dbc, 1), (unique, 0x1d00, 1) | inferred |
| 156 | 0x5c7da8 | (unique, 0xb700, 8) = int_sext((unique, 0x100005f9, 4)) | (unique, 0xb700, 8) | (unique, 0x100005f9, 4) | inferred |
| 157 | 0x5c7da8 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 158 | 0x5c7da8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a0, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a0, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 159 | 0x5c7da8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100005fd, 8) | exact |
| 160 | 0x5c7da8 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 161 | 0x5c7da8 | (unique, 0x100005f9, 4) = cast((register, 0x4018, 4)) | (unique, 0x100005f9, 4) | (register, 0x4018, 4) | inferred |
| 162 | 0x5c7da8 | (unique, 0x100005fd, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100005fd, 8) | (unique, 0xe300, 8) | inferred |
| 163 | 0x5c7db4 | *((unique, 0x10000588, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000588, 8), (unique, 0x49a00, 4) | exact |
| 164 | 0x5c7db4 | (unique, 0x10000588, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5c7db8 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 166 | 0x5c7db8 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 167 | 0x5c7db8 | (unique, 0x10000468, 8) = ptradd((unique, 0x100002b8, 8), (const, 0x38, 8), (const, 0x20, 8)) | (unique, 0x10000468, 8) | (unique, 0x100002b8, 8), (const, 0x38, 8), (const, 0x20, 8) | inferred |
| 168 | 0x5c7db8 | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5c7db8 | (unique, 0x10000590, 8) = ptradd((unique, 0x10000470, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000470, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 170 | 0x5c7db8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000590, 8), (const, 0x4, 8) | inferred |
| 171 | 0x5c7dc4 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x38, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x38, 4) | inferred |
| 172 | 0x5c7dd0 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 173 | 0x5c7dd0 | (unique, 0x10000480, 8) = ptradd((unique, 0x100002d8, 8), (const, 0x39, 8), (const, 0x20, 8)) | (unique, 0x10000480, 8) | (unique, 0x100002d8, 8), (const, 0x39, 8), (const, 0x20, 8) | inferred |
| 174 | 0x5c7dd0 | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000480, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5c7dd0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000488, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000488, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 176 | 0x5c7dd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005a8, 8) | exact |
| 177 | 0x5c7dd4 | (unique, 0x100005a8, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5c7dd8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 179 | 0x5c7ddc | if ((register, 0x108, 1)) goto (ram, 0x5c7e20, 1) |  | (ram, 0x5c7e20, 1), (register, 0x108, 1) | inferred |
| 180 | 0x5c7de4 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 181 | 0x5c7de4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c7e04, 1) |  | (ram, 0x5c7e04, 1), (unique, 0x1d00, 1) | inferred |
| 182 | 0x5c7df0 | (unique, 0xb700, 8) = int_sext((unique, 0x10000605, 4)) | (unique, 0xb700, 8) | (unique, 0x10000605, 4) | inferred |
| 183 | 0x5c7df0 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 184 | 0x5c7df0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a8, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a8, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 185 | 0x5c7df0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000609, 8) | exact |
| 186 | 0x5c7df0 | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 187 | 0x5c7df0 | (unique, 0x10000605, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000605, 4) | (register, 0x4018, 4) | inferred |
| 188 | 0x5c7df0 | (unique, 0x10000609, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000609, 8) | (unique, 0xe300, 8) | inferred |
| 189 | 0x5c7dfc | *((unique, 0x100005b0, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b0, 8), (unique, 0x49a00, 4) | exact |
| 190 | 0x5c7dfc | (unique, 0x100005b0, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 191 | 0x5c7e00 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 192 | 0x5c7e00 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 193 | 0x5c7e00 | (unique, 0x100004a0, 8) = ptradd((unique, 0x100002f8, 8), (const, 0x39, 8), (const, 0x20, 8)) | (unique, 0x100004a0, 8) | (unique, 0x100002f8, 8), (const, 0x39, 8), (const, 0x20, 8) | inferred |
| 194 | 0x5c7e00 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x100004a0, 8), (const, 0x0, 8) | inferred |
| 195 | 0x5c7e00 | (unique, 0x100005b8, 8) = ptradd((unique, 0x100004a8, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x100005b8, 8) | (unique, 0x100004a8, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 196 | 0x5c7e00 | (unique, 0xe300, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100005b8, 8), (const, 0x4, 8) | inferred |
| 197 | 0x5c7e1c | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x39, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x39, 4) | inferred |
| 198 | 0x5c7e1c | return  |  | (const, 0x0, 8) | inferred |
| 199 | 0x5c7e30 | return  |  | (const, 0x0, 8) | inferred |
| 200 | 0x5c7e30 | return  |  | (const, 0x0, 8) | inferred |
| 201 | 0x5c7e30 | return  |  | (const, 0x0, 8) | inferred |
| 202 | 0x5c7e30 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7c30\n0x5c7c54"]
    BB1["Block 1\n0x5c7c6c\n0x5c7c70"]
    BB2["Block 2\n0x5c7e20\n0x5c7e30"]
    BB3["Block 3\n0x5c7c58\n0x5c7c58"]
    BB4["Block 4\n0x5c7c5c\n0x5c7c60"]
    BB5["Block 5\n0x5c7e20\n0x5c7e30"]
    BB6["Block 6\n0x5c7c64\n0x5c7c64"]
    BB7["Block 7\n0x5c7e20\n0x5c7e30"]
    BB8["Block 8\n0x5c7c74\n0x5c7c84"]
    BB9["Block 9\n0x5c7c88\n0x5c7c8c"]
    BB10["Block 10\n0x5c7c90\n0x5c7cac"]
    BB11["Block 11\n0x5c7cb0\n0x5c7cb8"]
    BB12["Block 12\n0x5c7cbc\n0x5c7cc8"]
    BB13["Block 13\n0x5c7ccc\n0x5c7cd0"]
    BB14["Block 14\n0x5c7cd4\n0x5c7cf0"]
    BB15["Block 15\n0x5c7cf4\n0x5c7cfc"]
    BB16["Block 16\n0x5c7d00\n0x5c7d08"]
    BB17["Block 17\n0x5c7d0c\n0x5c7d10"]
    BB18["Block 18\n0x5c7d14\n0x5c7d30"]
    BB19["Block 19\n0x5c7d34\n0x5c7d3c"]
    BB20["Block 20\n0x5c7d40\n0x5c7d4c"]
    BB21["Block 21\n0x5c7d50\n0x5c7d54"]
    BB22["Block 22\n0x5c7d58\n0x5c7d74"]
    BB23["Block 23\n0x5c7d78\n0x5c7d80"]
    BB24["Block 24\n0x5c7d84\n0x5c7d94"]
    BB25["Block 25\n0x5c7d98\n0x5c7d9c"]
    BB26["Block 26\n0x5c7da0\n0x5c7db8"]
    BB27["Block 27\n0x5c7dbc\n0x5c7dc4"]
    BB28["Block 28\n0x5c7dc8\n0x5c7ddc"]
    BB29["Block 29\n0x5c7de0\n0x5c7de4"]
    BB30["Block 30\n0x5c7de8\n0x5c7e00"]
    BB31["Block 31\n0x5c7e04\n0x5c7e1c"]
    BB32["Block 32\n0x5c7e20\n0x5c7e30"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB32
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB32
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB32
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c7c30 | 0x5c7c54 | 0 | 2 |
| 1 | 0x5c7c6c | 0x5c7c70 | 1 | 2 |
| 2 | 0x5c7e20 | 0x5c7e30 | 1 | 0 |
| 3 | 0x5c7c58 | 0x5c7c58 | 1 | 2 |
| 4 | 0x5c7c5c | 0x5c7c60 | 1 | 2 |
| 5 | 0x5c7e20 | 0x5c7e30 | 1 | 0 |
| 6 | 0x5c7c64 | 0x5c7c64 | 2 | 2 |
| 7 | 0x5c7e20 | 0x5c7e30 | 1 | 0 |
| 8 | 0x5c7c74 | 0x5c7c84 | 2 | 2 |
| 9 | 0x5c7c88 | 0x5c7c8c | 1 | 2 |
| 10 | 0x5c7c90 | 0x5c7cac | 1 | 1 |
| 11 | 0x5c7cb0 | 0x5c7cb8 | 2 | 1 |
| 12 | 0x5c7cbc | 0x5c7cc8 | 2 | 2 |
| 13 | 0x5c7ccc | 0x5c7cd0 | 1 | 2 |
| 14 | 0x5c7cd4 | 0x5c7cf0 | 1 | 1 |
| 15 | 0x5c7cf4 | 0x5c7cfc | 2 | 1 |
| 16 | 0x5c7d00 | 0x5c7d08 | 2 | 2 |
| 17 | 0x5c7d0c | 0x5c7d10 | 1 | 2 |
| 18 | 0x5c7d14 | 0x5c7d30 | 1 | 1 |
| 19 | 0x5c7d34 | 0x5c7d3c | 2 | 1 |
| 20 | 0x5c7d40 | 0x5c7d4c | 2 | 2 |
| 21 | 0x5c7d50 | 0x5c7d54 | 1 | 2 |
| 22 | 0x5c7d58 | 0x5c7d74 | 1 | 1 |
| 23 | 0x5c7d78 | 0x5c7d80 | 2 | 1 |
| 24 | 0x5c7d84 | 0x5c7d94 | 2 | 2 |
| 25 | 0x5c7d98 | 0x5c7d9c | 1 | 2 |
| 26 | 0x5c7da0 | 0x5c7db8 | 1 | 1 |
| 27 | 0x5c7dbc | 0x5c7dc4 | 2 | 1 |
| 28 | 0x5c7dc8 | 0x5c7ddc | 2 | 2 |
| 29 | 0x5c7de0 | 0x5c7de4 | 1 | 2 |
| 30 | 0x5c7de8 | 0x5c7e00 | 1 | 1 |
| 31 | 0x5c7e04 | 0x5c7e1c | 2 | 0 |
| 32 | 0x5c7e20 | 0x5c7e30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7c30\n0x5c7c57"]
    BB1["Block 1\n0x5c7c58\n0x5c7c5b"]
    BB2["Block 2\n0x5c7c5c\n0x5c7c63"]
    BB3["Block 3\n0x5c7c64\n0x5c7c67"]
    BB4["Block 4\n0x5c7c68\n0x5c7c6b"]
    BB5["Block 5\n0x5c7c6c\n0x5c7c73"]
    BB6["Block 6\n0x5c7c74\n0x5c7c87"]
    BB7["Block 7\n0x5c7c88\n0x5c7c8f"]
    BB8["Block 8\n0x5c7c90\n0x5c7caf"]
    BB9["Block 9\n0x5c7cb0\n0x5c7cbb"]
    BB10["Block 10\n0x5c7cbc\n0x5c7ccb"]
    BB11["Block 11\n0x5c7ccc\n0x5c7cd3"]
    BB12["Block 12\n0x5c7cd4\n0x5c7cf3"]
    BB13["Block 13\n0x5c7cf4\n0x5c7cff"]
    BB14["Block 14\n0x5c7d00\n0x5c7d0b"]
    BB15["Block 15\n0x5c7d0c\n0x5c7d13"]
    BB16["Block 16\n0x5c7d14\n0x5c7d33"]
    BB17["Block 17\n0x5c7d34\n0x5c7d3f"]
    BB18["Block 18\n0x5c7d40\n0x5c7d4f"]
    BB19["Block 19\n0x5c7d50\n0x5c7d57"]
    BB20["Block 20\n0x5c7d58\n0x5c7d77"]
    BB21["Block 21\n0x5c7d78\n0x5c7d83"]
    BB22["Block 22\n0x5c7d84\n0x5c7d97"]
    BB23["Block 23\n0x5c7d98\n0x5c7d9f"]
    BB24["Block 24\n0x5c7da0\n0x5c7dbb"]
    BB25["Block 25\n0x5c7dbc\n0x5c7dc7"]
    BB26["Block 26\n0x5c7dc8\n0x5c7ddf"]
    BB27["Block 27\n0x5c7de0\n0x5c7de7"]
    BB28["Block 28\n0x5c7de8\n0x5c7e03"]
    BB29["Block 29\n0x5c7e04\n0x5c7e1f"]
    BB30["Block 30\n0x5c7e20\n0x5c7e33"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB30
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB30
    BB5 -->|"CONDITIONAL JUMP"| BB30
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
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c7c30 | 0x5c7c57 | 10 |
| 1 | 0x5c7c58 | 0x5c7c5b | 1 |
| 2 | 0x5c7c5c | 0x5c7c63 | 2 |
| 3 | 0x5c7c64 | 0x5c7c67 | 1 |
| 4 | 0x5c7c68 | 0x5c7c6b | 1 |
| 5 | 0x5c7c6c | 0x5c7c73 | 2 |
| 6 | 0x5c7c74 | 0x5c7c87 | 5 |
| 7 | 0x5c7c88 | 0x5c7c8f | 2 |
| 8 | 0x5c7c90 | 0x5c7caf | 8 |
| 9 | 0x5c7cb0 | 0x5c7cbb | 3 |
| 10 | 0x5c7cbc | 0x5c7ccb | 4 |
| 11 | 0x5c7ccc | 0x5c7cd3 | 2 |
| 12 | 0x5c7cd4 | 0x5c7cf3 | 8 |
| 13 | 0x5c7cf4 | 0x5c7cff | 3 |
| 14 | 0x5c7d00 | 0x5c7d0b | 3 |
| 15 | 0x5c7d0c | 0x5c7d13 | 2 |
| 16 | 0x5c7d14 | 0x5c7d33 | 8 |
| 17 | 0x5c7d34 | 0x5c7d3f | 3 |
| 18 | 0x5c7d40 | 0x5c7d4f | 4 |
| 19 | 0x5c7d50 | 0x5c7d57 | 2 |
| 20 | 0x5c7d58 | 0x5c7d77 | 8 |
| 21 | 0x5c7d78 | 0x5c7d83 | 3 |
| 22 | 0x5c7d84 | 0x5c7d97 | 5 |
| 23 | 0x5c7d98 | 0x5c7d9f | 2 |
| 24 | 0x5c7da0 | 0x5c7dbb | 7 |
| 25 | 0x5c7dbc | 0x5c7dc7 | 3 |
| 26 | 0x5c7dc8 | 0x5c7ddf | 6 |
| 27 | 0x5c7de0 | 0x5c7de7 | 2 |
| 28 | 0x5c7de8 | 0x5c7e03 | 7 |
| 29 | 0x5c7e04 | 0x5c7e1f | 7 |
| 30 | 0x5c7e20 | 0x5c7e33 | 5 |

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
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 0 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | KeyToBeChecked | typedef RwInt32 sdword |
| parameter | Action | e_ControllerAction |
| parameter | ControllerTypeToBeChecked | eControllerType |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100004d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10000500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10000530, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10000560, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10000588, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x100005b0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteMatchingCommonControls["DeleteMatchingCommonControls"]
    DeleteMatchingActionInitiators_caller["DeleteMatchingActionInitiators"]
    DeleteMatchingActionInitiators_caller --> DeleteMatchingCommonControls
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingCommonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingCommonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingCommonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingCommonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingCommonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingCommonControls -->|"call"| ResetSettingOrder_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteMatchingActionInitiators` | `CControllerConfigManager` | `0x5c8d74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c7cb8` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c7cfc` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c7d3c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c7d80` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c7dc4` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c7e1c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8780f0` | — | — | INDIRECTION | No | Yes |
| `0x8ce470` | — | — | DATA | No | Yes |
| `0x5c8ddc` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8e24` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8ec4` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8f1c` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c90fc` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CControllerConfigManager::DeleteMatchingCommonControls | CControllerConfigManager | WRITE | Yes | Yes |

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

