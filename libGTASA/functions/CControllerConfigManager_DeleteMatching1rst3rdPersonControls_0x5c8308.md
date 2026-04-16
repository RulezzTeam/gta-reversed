# Function: `DeleteMatching1rst3rdPersonControls`

> **Qualified Name:** `CControllerConfigManager::DeleteMatching1rst3rdPersonControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c8308` |
| **Signature** | `void DeleteMatching1rst3rdPersonControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 191 |
| **Body Range** | `0x5c8308` .. `0x5c8603` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:3512
DWARF DIE: 996e24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteMatching1rst3rdPersonControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c8308
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void DeleteMatching1rst3rdPersonControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSettingOrder @ 0x5c91d8 | CControllerConfigManager
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: eControllerType | eControllerType
 */

/* ControllerConfig.cpp:3512
   DWARF DIE: 996e24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteMatching1rst3rdPersonControls(CControllerConfigManager *
   this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType
   ControllerTypeToBeChecked) */

void __thiscall
CControllerConfigManager::DeleteMatching1rst3rdPersonControls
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
  if (this->ConfigurationForAction[1][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
    if ((FrontEndMenuManager.m_ControlMethod == '\0') ||
       (Action != PED_ANSWER_PHONE && FrontEndMenuManager.m_ControlMethod == '\x01')) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
      if (ControllerTypeToBeChecked < 4) {
        this->ConfigurationForAction[1][ControllerTypeToBeChecked].m_uiActionInitiator =
             *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
        this->ConfigurationForAction[1][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
      }
      ResetSettingOrder(this,PED_FIREWEAPON_ALT);
    }
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,PED_FIREWEAPON);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x2d][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x2d][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x2d][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,PED_LOCK_TARGET);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[4][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[4][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[4][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,GO_FORWARD);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[5][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[5][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[5][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,GO_BACK);
  }
  if (FrontEndMenuManager.m_ControlMethod == '\x01') {
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
    if (this->ConfigurationForAction[0x20][ControllerTypeToBeChecked].m_uiActionInitiator ==
        KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
      if (ControllerTypeToBeChecked < 4) {
        this->ConfigurationForAction[0x20][ControllerTypeToBeChecked].m_uiActionInitiator =
             *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
        this->ConfigurationForAction[0x20][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
      }
      ResetSettingOrder(this,PED_1RST_PERSON_LOOK_LEFT);
    }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
    if (this->ConfigurationForAction[0x21][ControllerTypeToBeChecked].m_uiActionInitiator ==
        KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
      if (ControllerTypeToBeChecked < 4) {
        this->ConfigurationForAction[0x21][ControllerTypeToBeChecked].m_uiActionInitiator =
             *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
        this->ConfigurationForAction[0x21][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
      }
      ResetSettingOrder(this,PED_1RST_PERSON_LOOK_RIGHT);
    }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
    if (this->ConfigurationForAction[0x34][ControllerTypeToBeChecked].m_uiActionInitiator ==
        KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
      if (ControllerTypeToBeChecked < 4) {
        this->ConfigurationForAction[0x34][ControllerTypeToBeChecked].m_uiActionInitiator =
             *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
        this->ConfigurationForAction[0x34][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
      }
      ResetSettingOrder(this,PED_1RST_PERSON_LOOK_DOWN);
    }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
    if (this->ConfigurationForAction[0x33][ControllerTypeToBeChecked].m_uiActionInitiator ==
        KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
      if (ControllerTypeToBeChecked < 4) {
        this->ConfigurationForAction[0x33][ControllerTypeToBeChecked].m_uiActionInitiator =
             *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
        this->ConfigurationForAction[0x33][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
      }
      ResetSettingOrder(this,PED_1RST_PERSON_LOOK_UP);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x5c831c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x5c8324` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 26 | `0x5c8324` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 27 | `0x5c832c` | **CBRANCH** | `` | `(ram, 0x5c8344, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5c8330` | **CBRANCH** | `` | `(ram, 0x5c833c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5c8334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 30 | `0x5c8338` | **CBRANCH** | `` | `(ram, 0x5c85f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5c833c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x5c833c` | **CBRANCH** | `` | `(ram, 0x5c834c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5c8344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| 34 | `0x5c8348` | **CBRANCH** | `` | `(ram, 0x5c85f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5c834c` | **INT_ZEXT** | `(unique, 0x10000137, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x5c834c` | **INT_ZEXT** | `(unique, 0x1000013f, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x5c8350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c7, 8)` | Load value from memory address |
| 38 | `0x5c8350` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5c8350` | **PTRADD** | `(unique, 0x10000517, 8)` | `(unique, 0x1000014f, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x5c8350` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x10000517, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5c8350` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5c8350` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000051f, 8), (unique, 0x10000137, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5c8358` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 44 | `0x5c835c` | **CBRANCH** | `` | `(ram, 0x5c83bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5c8368` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 46 | `0x5c8374` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 47 | `0x5c837c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1dee0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x5c837c` | **CBRANCH** | `` | `(ram, 0x5c8388, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5c8384` | **CBRANCH** | `` | `(ram, 0x5c83bc, 1), (unique, 0x100000ba, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5c8384` | **BOOL_AND** | `(unique, 0x100000ba, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 51 | `0x5c838c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 52 | `0x5c838c` | **CBRANCH** | `` | `(ram, 0x5c83b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5c8398` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000977, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x5c8398` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 55 | `0x5c8398` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cf, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5c8398` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000097b, 8)` | Load value from memory address |
| 57 | `0x5c8398` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5c8398` | **CAST** | `(unique, 0x10000977, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 59 | `0x5c8398` | **CAST** | `(unique, 0x1000097b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 60 | `0x5c83a4` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5c83a4` | **PTRADD** | `(unique, 0x1000052f, 8)` | `(unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5c83a4` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x1000052f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5c83a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000537, 8), (unique, 0x1000013f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5c83a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007df, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 65 | `0x5c83a8` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5c83a8` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5c83ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x5c83ac` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5c83ac` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5c83ac` | **PTRADD** | `(unique, 0x1000054f, 8)` | `(unique, 0x10000187, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5c83ac` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x1000054f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5c83ac` | **PTRADD** | `(unique, 0x100007e7, 8)` | `(unique, 0x10000557, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5c83ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5c83b0` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5c83b8` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 76 | `0x5c83b8` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5c83bc` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5c83c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f7, 8)` | Load value from memory address |
| 79 | `0x5c83c0` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5c83c0` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5c83c0` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5c83c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000567, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5c83c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 84 | `0x5c83c8` | **CBRANCH** | `` | `(ram, 0x5c8400, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5c83d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 86 | `0x5c83d0` | **CBRANCH** | `` | `(ram, 0x5c83f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5c83dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000983, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x5c83dc` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 89 | `0x5c83dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d7, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x5c83dc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000987, 8)` | Load value from memory address |
| 91 | `0x5c83dc` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5c83dc` | **CAST** | `(unique, 0x10000983, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 93 | `0x5c83dc` | **CAST** | `(unique, 0x10000987, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 94 | `0x5c83e8` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5c83e8` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5c83e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000577, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5c83ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080f, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 98 | `0x5c83ec` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5c83ec` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5c83f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x5c83f0` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5c83f0` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5c83f0` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5c83f0` | **PTRADD** | `(unique, 0x10000817, 8)` | `(unique, 0x10000587, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x5c83f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000817, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5c83f4` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5c83fc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 108 | `0x5c83fc` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5c8400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000827, 8)` | Load value from memory address |
| 110 | `0x5c8400` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5c8400` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5c8400` | **PTRADD** | `(unique, 0x10000597, 8)` | `(unique, 0x1000022f, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x5c8400` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x10000597, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5c8400` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5c8400` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000059f, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x5c8404` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 117 | `0x5c8408` | **CBRANCH** | `` | `(ram, 0x5c8440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5c8410` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 119 | `0x5c8410` | **CBRANCH** | `` | `(ram, 0x5c8434, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 120 | `0x5c841c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000098f, 4)` | Sign-extend integer to a larger bit-width |
| 121 | `0x5c841c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 122 | `0x5c841c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000df, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x5c841c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000993, 8)` | Load value from memory address |
| 124 | `0x5c841c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5c841c` | **CAST** | `(unique, 0x1000098f, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 126 | `0x5c841c` | **CAST** | `(unique, 0x10000993, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 127 | `0x5c8428` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5c8428` | **PTRADD** | `(unique, 0x100005af, 8)` | `(unique, 0x1000024f, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x5c8428` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5c8428` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005b7, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x5c842c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083f, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 132 | `0x5c842c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5c842c` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5c8430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 135 | `0x5c8430` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5c8430` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5c8430` | **PTRADD** | `(unique, 0x100005cf, 8)` | `(unique, 0x10000267, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x5c8430` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100005cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5c8430` | **PTRADD** | `(unique, 0x10000847, 8)` | `(unique, 0x100005d7, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x5c8430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000847, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5c8434` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5c843c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2d, 4)` | Direct function call |
| 143 | `0x5c843c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5c8440` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5c8444` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000857, 8)` | Load value from memory address |
| 146 | `0x5c8444` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5c8444` | **PTRADD** | `(unique, 0x100005e7, 8)` | `(unique, 0x100002bf, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x5c8444` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x100005e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5c8444` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5c8444` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005ef, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x5c8448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 152 | `0x5c844c` | **CBRANCH** | `` | `(ram, 0x5c8484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x5c8454` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 154 | `0x5c8454` | **CBRANCH** | `` | `(ram, 0x5c8478, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x5c8460` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000099b, 4)` | Sign-extend integer to a larger bit-width |
| 156 | `0x5c8460` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 157 | `0x5c8460` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e7, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x5c8460` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099f, 8)` | Load value from memory address |
| 159 | `0x5c8460` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5c8460` | **CAST** | `(unique, 0x1000099b, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 161 | `0x5c8460` | **CAST** | `(unique, 0x1000099f, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 162 | `0x5c846c` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5c846c` | **PTRADD** | `(unique, 0x100005ff, 8)` | `(unique, 0x100002df, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x5c846c` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x100005ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5c846c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000607, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x5c8470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086f, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 167 | `0x5c8470` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5c8470` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5c8474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 170 | `0x5c8474` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5c8474` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5c8474` | **PTRADD** | `(unique, 0x1000061f, 8)` | `(unique, 0x100002f7, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x5c8474` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x1000061f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5c8474` | **PTRADD** | `(unique, 0x10000877, 8)` | `(unique, 0x10000627, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x5c8474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000877, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5c8478` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5c8480` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 178 | `0x5c8480` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5c8484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000887, 8)` | Load value from memory address |
| 180 | `0x5c8484` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5c8484` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5c8484` | **PTRADD** | `(unique, 0x10000637, 8)` | `(unique, 0x1000030f, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x5c8484` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(unique, 0x10000637, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5c8484` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5c8484` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000063f, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x5c8488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 187 | `0x5c848c` | **CBRANCH** | `` | `(ram, 0x5c84c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x5c8494` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 189 | `0x5c8494` | **CBRANCH** | `` | `(ram, 0x5c84b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x5c84a0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100009a7, 4)` | Sign-extend integer to a larger bit-width |
| 191 | `0x5c84a0` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 192 | `0x5c84a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ef, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x5c84a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ab, 8)` | Load value from memory address |
| 194 | `0x5c84a0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5c84a0` | **CAST** | `(unique, 0x100009a7, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 196 | `0x5c84a0` | **CAST** | `(unique, 0x100009ab, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 197 | `0x5c84ac` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5c84ac` | **PTRADD** | `(unique, 0x1000064f, 8)` | `(unique, 0x1000032f, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x5c84ac` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5c84ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000657, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x5c84b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000089f, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 202 | `0x5c84b0` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5c84b0` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5c84b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 205 | `0x5c84b4` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5c84b4` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5c84b4` | **PTRADD** | `(unique, 0x1000066f, 8)` | `(unique, 0x10000347, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x5c84b4` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x1000066f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5c84b4` | **PTRADD** | `(unique, 0x100008a7, 8)` | `(unique, 0x10000677, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x5c84b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5c84b8` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5c84c0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 213 | `0x5c84c0` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5c84c4` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5c84d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 216 | `0x5c84d4` | **CBRANCH** | `` | `(ram, 0x5c85f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5c84dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b7, 8)` | Load value from memory address |
| 218 | `0x5c84dc` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5c84dc` | **PTRADD** | `(unique, 0x10000687, 8)` | `(unique, 0x1000039f, 8), (const, 0x20, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x5c84dc` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x10000687, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5c84dc` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5c84dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000068f, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x5c84e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 224 | `0x5c84e4` | **CBRANCH** | `` | `(ram, 0x5c851c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x5c84ec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 226 | `0x5c84ec` | **CBRANCH** | `` | `(ram, 0x5c8510, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 227 | `0x5c84f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100009b3, 4)` | Sign-extend integer to a larger bit-width |
| 228 | `0x5c84f8` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 229 | `0x5c84f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f7, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x5c84f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b7, 8)` | Load value from memory address |
| 231 | `0x5c84f8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5c84f8` | **CAST** | `(unique, 0x100009b3, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 233 | `0x5c84f8` | **CAST** | `(unique, 0x100009b7, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 234 | `0x5c8504` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5c8504` | **PTRADD** | `(unique, 0x1000069f, 8)` | `(unique, 0x100003bf, 8), (const, 0x20, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x5c8504` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x1000069f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5c8504` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100006a7, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x5c8508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008cf, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 239 | `0x5c8508` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5c8508` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5c850c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 242 | `0x5c850c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5c850c` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5c850c` | **PTRADD** | `(unique, 0x100006bf, 8)` | `(unique, 0x100003d7, 8), (const, 0x20, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x5c850c` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(unique, 0x100006bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5c850c` | **PTRADD** | `(unique, 0x100008d7, 8)` | `(unique, 0x100006c7, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x5c850c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5c8510` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5c8518` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x20, 4)` | Direct function call |
| 250 | `0x5c8518` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5c851c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e7, 8)` | Load value from memory address |
| 252 | `0x5c851c` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5c851c` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5c851c` | **PTRADD** | `(unique, 0x100006d7, 8)` | `(unique, 0x100003ef, 8), (const, 0x21, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x5c851c` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(unique, 0x100006d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5c851c` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5c851c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006df, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x5c8520` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 259 | `0x5c8524` | **CBRANCH** | `` | `(ram, 0x5c855c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x5c852c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 261 | `0x5c852c` | **CBRANCH** | `` | `(ram, 0x5c8550, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x5c8538` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100009bf, 4)` | Sign-extend integer to a larger bit-width |
| 263 | `0x5c8538` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 264 | `0x5c8538` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ff, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x5c8538` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c3, 8)` | Load value from memory address |
| 266 | `0x5c8538` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5c8538` | **CAST** | `(unique, 0x100009bf, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 268 | `0x5c8538` | **CAST** | `(unique, 0x100009c3, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 269 | `0x5c8544` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5c8544` | **PTRADD** | `(unique, 0x100006ef, 8)` | `(unique, 0x1000040f, 8), (const, 0x21, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x5c8544` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(unique, 0x100006ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5c8544` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100006f7, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x5c8548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ff, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 274 | `0x5c8548` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5c8548` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5c854c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 277 | `0x5c854c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5c854c` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5c854c` | **PTRADD** | `(unique, 0x1000070f, 8)` | `(unique, 0x10000427, 8), (const, 0x21, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x5c854c` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(unique, 0x1000070f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5c854c` | **PTRADD** | `(unique, 0x10000907, 8)` | `(unique, 0x10000717, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x5c854c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000907, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5c8550` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5c8558` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x21, 4)` | Direct function call |
| 285 | `0x5c8558` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5c855c` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5c8560` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000917, 8)` | Load value from memory address |
| 288 | `0x5c8560` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5c8560` | **PTRADD** | `(unique, 0x10000727, 8)` | `(unique, 0x1000047f, 8), (const, 0x34, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x5c8560` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5c8560` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5c8560` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000072f, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x5c8564` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 294 | `0x5c8568` | **CBRANCH** | `` | `(ram, 0x5c85a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x5c8570` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 296 | `0x5c8570` | **CBRANCH** | `` | `(ram, 0x5c8594, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 297 | `0x5c857c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100009cb, 4)` | Sign-extend integer to a larger bit-width |
| 298 | `0x5c857c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 299 | `0x5c857c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000107, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x5c857c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009cf, 8)` | Load value from memory address |
| 301 | `0x5c857c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5c857c` | **CAST** | `(unique, 0x100009cb, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 303 | `0x5c857c` | **CAST** | `(unique, 0x100009cf, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 304 | `0x5c8588` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5c8588` | **PTRADD** | `(unique, 0x1000073f, 8)` | `(unique, 0x1000049f, 8), (const, 0x34, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x5c8588` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x1000073f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5c8588` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000747, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x5c858c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092f, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 309 | `0x5c858c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5c858c` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5c8590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 312 | `0x5c8590` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5c8590` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x5c8590` | **PTRADD** | `(unique, 0x1000075f, 8)` | `(unique, 0x100004b7, 8), (const, 0x34, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x5c8590` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(unique, 0x1000075f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x5c8590` | **PTRADD** | `(unique, 0x10000937, 8)` | `(unique, 0x10000767, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x5c8590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000937, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5c8594` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5c859c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x34, 4)` | Direct function call |
| 320 | `0x5c859c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5c85a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000947, 8)` | Load value from memory address |
| 322 | `0x5c85a0` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5c85a0` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5c85a0` | **PTRADD** | `(unique, 0x10000777, 8)` | `(unique, 0x100004cf, 8), (const, 0x33, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x5c85a0` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(unique, 0x10000777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5c85a0` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5c85a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000077f, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x5c85a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 329 | `0x5c85a8` | **CBRANCH** | `` | `(ram, 0x5c85f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 330 | `0x5c85b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 331 | `0x5c85b0` | **CBRANCH** | `` | `(ram, 0x5c85d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 332 | `0x5c85bc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100009d7, 4)` | Sign-extend integer to a larger bit-width |
| 333 | `0x5c85bc` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 334 | `0x5c85bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010f, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x5c85bc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009db, 8)` | Load value from memory address |
| 336 | `0x5c85bc` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x5c85bc` | **CAST** | `(unique, 0x100009d7, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 338 | `0x5c85bc` | **CAST** | `(unique, 0x100009db, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 339 | `0x5c85c8` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5c85c8` | **PTRADD** | `(unique, 0x1000078f, 8)` | `(unique, 0x100004ef, 8), (const, 0x33, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x5c85c8` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(unique, 0x1000078f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5c85c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000797, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x5c85cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095f, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 344 | `0x5c85cc` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5c85cc` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x5c85d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 347 | `0x5c85d0` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5c85d0` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5c85d0` | **PTRADD** | `(unique, 0x100007af, 8)` | `(unique, 0x10000507, 8), (const, 0x33, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x5c85d0` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(unique, 0x100007af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5c85d0` | **PTRADD** | `(unique, 0x10000967, 8)` | `(unique, 0x100007b7, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x5c85d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000967, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5c85d4` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5c85ec` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x33, 4)` | Direct function call |
| 355 | `0x5c85ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 356 | `0x5c85ec` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5c85ec` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 358 | `0x5c85f0` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x5c8600` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 360 | `0x5c8600` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 361 | `0x5c8600` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 362 | `0x5c8600` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 363 | `0x5c8600` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 364 | `0x5c8600` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 365 | `0x5c8600` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 366 | `0x5c8600` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| BOOL_AND | Boolean AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 193 | 2042 | 1849 |
| KeyToBeChecked | (register, 0x4010, 4) | ? | — | 56 | 799 | 743 |
| Action | (register, 0x4008, 4) | ? | — | 115 | 115 | 0 |
| ControllerTypeToBeChecked | (register, 0x4018, 4) | ? | — | 31 | 2234 | 2203 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| KeyToBeChecked | typedef RwInt32 sdword | 1 |
| Action | e_ControllerAction | 1 |
| ControllerTypeToBeChecked | eControllerType | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 96

## Decompiler AST

Nodes: 783 | Edges: 782

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c8308 | — |
| block_1 | BlockNode | B1 | 0x5c8344 | — |
| block_2 | BlockNode | B2 | 0x5c85f0 | — |
| block_3 | BlockNode | B3 | 0x5c8330 | — |
| block_4 | BlockNode | B4 | 0x5c8334 | — |
| block_5 | BlockNode | B5 | 0x5c85f0 | — |
| block_6 | BlockNode | B6 | 0x5c833c | — |
| block_7 | BlockNode | B7 | 0x5c85f0 | — |
| block_8 | BlockNode | B8 | 0x5c834c | — |
| block_9 | BlockNode | B9 | 0x5c8360 | — |
| block_10 | BlockNode | B10 | 0x5c8380 | — |
| block_11 | BlockNode | B11 | 0x5c8388 | — |
| block_12 | BlockNode | B12 | 0x5c8390 | — |
| block_13 | BlockNode | B13 | 0x5c83b0 | — |
| block_14 | BlockNode | B14 | 0x5c83bc | — |
| block_15 | BlockNode | B15 | 0x5c83cc | — |
| block_16 | BlockNode | B16 | 0x5c83d4 | — |
| block_17 | BlockNode | B17 | 0x5c83f4 | — |
| block_18 | BlockNode | B18 | 0x5c8400 | — |
| block_19 | BlockNode | B19 | 0x5c840c | — |
| block_20 | BlockNode | B20 | 0x5c8414 | — |
| block_21 | BlockNode | B21 | 0x5c8434 | — |
| block_22 | BlockNode | B22 | 0x5c8440 | — |
| block_23 | BlockNode | B23 | 0x5c8450 | — |
| block_24 | BlockNode | B24 | 0x5c8458 | — |
| block_25 | BlockNode | B25 | 0x5c8478 | — |
| block_26 | BlockNode | B26 | 0x5c8484 | — |
| block_27 | BlockNode | B27 | 0x5c8490 | — |
| block_28 | BlockNode | B28 | 0x5c8498 | — |
| block_29 | BlockNode | B29 | 0x5c84b8 | — |
| block_30 | BlockNode | B30 | 0x5c84c4 | — |
| block_31 | BlockNode | B31 | 0x5c84d8 | — |
| block_32 | BlockNode | B32 | 0x5c84e8 | — |
| block_33 | BlockNode | B33 | 0x5c84f0 | — |
| block_34 | BlockNode | B34 | 0x5c8510 | — |
| block_35 | BlockNode | B35 | 0x5c851c | — |
| block_36 | BlockNode | B36 | 0x5c8528 | — |
| block_37 | BlockNode | B37 | 0x5c8530 | — |
| block_38 | BlockNode | B38 | 0x5c8550 | — |
| block_39 | BlockNode | B39 | 0x5c855c | — |
| block_40 | BlockNode | B40 | 0x5c856c | — |
| block_41 | BlockNode | B41 | 0x5c8574 | — |
| block_42 | BlockNode | B42 | 0x5c8594 | — |
| block_43 | BlockNode | B43 | 0x5c85a0 | — |
| block_44 | BlockNode | B44 | 0x5c85ac | — |
| block_45 | BlockNode | B45 | 0x5c85b4 | — |
| block_46 | BlockNode | B46 | 0x5c85d4 | — |
| block_47 | BlockNode | B47 | 0x5c85f0 | — |
| stmt_0 | StmtNode | assignment | 0x5c831c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c831c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c831c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c831c | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c831c | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c831c | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c831c | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c831c | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c831c | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c831c | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c831c | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c831c | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c831c | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c831c | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c831c | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c831c | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c831c | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c831c | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c831c | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c831c | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c831c | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c831c | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c831c | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c831c | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c831c | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c8324 | 25 |
| expr_51 | ExprNode | (register, 0x105, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c8324 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5c832c | 27 |
| expr_55 | ExprNode | None (ram, 0x5c8344, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x5c8330 | 28 |
| expr_57 | ExprNode | None (ram, 0x5c833c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c8334 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5c8338 | 30 |
| expr_61 | ExprNode | None (ram, 0x5c85f0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c833c | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5c833c | 32 |
| expr_65 | ExprNode | None (ram, 0x5c834c, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c8344 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x420, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5c8348 | 34 |
| expr_69 | ExprNode | None (ram, 0x5c85f0, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c834c | 35 |
| expr_71 | ExprNode | (unique, 0x10000137, 8) (register, 0x4018, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c834c | 36 |
| expr_73 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4018, 4) | — | — |
| stmt_74 | StmtNode | load | 0x5c8350 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100007c7, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c8350 | 38 |
| expr_77 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c8350 | 39 |
| expr_79 | ExprNode | (unique, 0x10000517, 8) (unique, 0x1000014f, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_80 | StmtNode | assignment | 0x5c8350 | 40 |
| expr_81 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x10000517, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c8350 | 41 |
| expr_83 | ExprNode | (unique, 0x100007c7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c8350 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051f, 8), (unique, 0x10000137, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x5c8358 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x5c835c | 44 |
| expr_89 | ExprNode | None (ram, 0x5c83bc, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c8368 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x10, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c8374 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (ram, 0xd1dee0, 1), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c837c | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1dee0, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x5c837c | 48 |
| expr_97 | ExprNode | None (ram, 0x5c8388, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x5c8384 | 49 |
| expr_99 | ExprNode | None (ram, 0x5c83bc, 1), (unique, 0x100000ba, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c8384 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ba, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c838c | 51 |
| expr_103 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x5c838c | 52 |
| expr_105 | ExprNode | None (ram, 0x5c83b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c8398 | 53 |
| expr_107 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000977, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c8398 | 54 |
| expr_109 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c8398 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cf, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_112 | StmtNode | load | 0x5c8398 | 56 |
| expr_113 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000097b, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c8398 | 57 |
| expr_115 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c8398 | 58 |
| expr_117 | ExprNode | (unique, 0x10000977, 4) (register, 0x4018, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c8398 | 59 |
| expr_119 | ExprNode | (unique, 0x1000097b, 8) (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c83a4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c83a4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_124 | StmtNode | assignment | 0x5c83a4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000537, 8) (unique, 0x1000052f, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c83a4 | 63 |
| expr_127 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000537, 8), (unique, 0x1000013f, 8), (const... | — | — |
| stmt_128 | StmtNode | store | 0x5c83a8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007df, 8), (unique, 0x49a00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c83a8 | 65 |
| expr_131 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xba, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c83a8 | 66 |
| expr_133 | ExprNode | (unique, 0x100007df, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | store | 0x5c83ac | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c83ac | 68 |
| expr_137 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xbd, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c83ac | 69 |
| expr_139 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c83ac | 70 |
| expr_141 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x10000187, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_142 | StmtNode | assignment | 0x5c83ac | 71 |
| expr_143 | ExprNode | (unique, 0x10000557, 8) (unique, 0x1000054f, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c83ac | 72 |
| expr_145 | ExprNode | (unique, 0x100007e7, 8) (unique, 0x10000557, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x5c83ac | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007e7, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c83b0 | 74 |
| expr_149 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_150 | StmtNode | call | 0x5c83b8 | 75 |
| expr_151 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c83b8 | 76 |
| expr_153 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xc1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c83bc | 77 |
| expr_155 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_156 | StmtNode | load | 0x5c83c0 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100007f7, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c83c0 | 79 |
| expr_159 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c83c0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000567, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c83c0 | 81 |
| expr_163 | ExprNode | (unique, 0x100007f7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c83c0 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000567, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x5c83c4 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x5c83c8 | 84 |
| expr_169 | ExprNode | None (ram, 0x5c8400, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c83d0 | 85 |
| expr_171 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5c83d0 | 86 |
| expr_173 | ExprNode | None (ram, 0x5c83f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c83dc | 87 |
| expr_175 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000983, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5c83dc | 88 |
| expr_177 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c83dc | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d7, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | load | 0x5c83dc | 90 |
| expr_181 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000987, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c83dc | 91 |
| expr_183 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c83dc | 92 |
| expr_185 | ExprNode | (unique, 0x10000983, 4) (register, 0x4018, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c83dc | 93 |
| expr_187 | ExprNode | (unique, 0x10000987, 8) (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c83e8 | 94 |
| expr_189 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c83e8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000577, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c83e8 | 96 |
| expr_193 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000577, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_194 | StmtNode | store | 0x5c83ec | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000080f, 8), (unique, 0x49a00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c83ec | 98 |
| expr_197 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x104, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c83ec | 99 |
| expr_199 | ExprNode | (unique, 0x1000080f, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | store | 0x5c83f0 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c83f0 | 101 |
| expr_203 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x107, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c83f0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c83f0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000587, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5c83f0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000817, 8) (unique, 0x10000587, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x5c83f0 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000817, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c83f4 | 106 |
| expr_213 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_214 | StmtNode | call | 0x5c83fc | 107 |
| expr_215 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c83fc | 108 |
| expr_217 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x10c, 4) | — | — |
| stmt_218 | StmtNode | load | 0x5c8400 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000827, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5c8400 | 110 |
| expr_221 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c8400 | 111 |
| expr_223 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5c8400 | 112 |
| expr_225 | ExprNode | (unique, 0x10000597, 8) (unique, 0x1000022f, 8), (const, 0x2d, 8), (const, 0x... | — | — |
| stmt_226 | StmtNode | assignment | 0x5c8400 | 113 |
| expr_227 | ExprNode | (unique, 0x1000059f, 8) (unique, 0x10000597, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c8400 | 114 |
| expr_229 | ExprNode | (unique, 0x10000827, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c8400 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000059f, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x5c8404 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x5c8408 | 117 |
| expr_235 | ExprNode | None (ram, 0x5c8440, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5c8410 | 118 |
| expr_237 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x5c8410 | 119 |
| expr_239 | ExprNode | None (ram, 0x5c8434, 1), (unique, 0x1d00, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c841c | 120 |
| expr_241 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000098f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c841c | 121 |
| expr_243 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5c841c | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000df, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_246 | StmtNode | load | 0x5c841c | 123 |
| expr_247 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000993, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5c841c | 124 |
| expr_249 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5c841c | 125 |
| expr_251 | ExprNode | (unique, 0x1000098f, 4) (register, 0x4018, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c841c | 126 |
| expr_253 | ExprNode | (unique, 0x10000993, 8) (unique, 0xe300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5c8428 | 127 |
| expr_255 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5c8428 | 128 |
| expr_257 | ExprNode | (unique, 0x100005af, 8) (unique, 0x1000024f, 8), (const, 0x2d, 8), (const, 0x... | — | — |
| stmt_258 | StmtNode | assignment | 0x5c8428 | 129 |
| expr_259 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x100005af, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5c8428 | 130 |
| expr_261 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005b7, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_262 | StmtNode | store | 0x5c842c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000083f, 8), (unique, 0x49a00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5c842c | 132 |
| expr_265 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x147, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c842c | 133 |
| expr_267 | ExprNode | (unique, 0x1000083f, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | store | 0x5c8430 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5c8430 | 135 |
| expr_271 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x14a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5c8430 | 136 |
| expr_273 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5c8430 | 137 |
| expr_275 | ExprNode | (unique, 0x100005cf, 8) (unique, 0x10000267, 8), (const, 0x2d, 8), (const, 0x... | — | — |
| stmt_276 | StmtNode | assignment | 0x5c8430 | 138 |
| expr_277 | ExprNode | (unique, 0x100005d7, 8) (unique, 0x100005cf, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c8430 | 139 |
| expr_279 | ExprNode | (unique, 0x10000847, 8) (unique, 0x100005d7, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_280 | StmtNode | assignment | 0x5c8430 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000847, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5c8434 | 141 |
| expr_283 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_284 | StmtNode | call | 0x5c843c | 142 |
| expr_285 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5c843c | 143 |
| expr_287 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x14e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5c8440 | 144 |
| expr_289 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_290 | StmtNode | load | 0x5c8444 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000857, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c8444 | 146 |
| expr_293 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5c8444 | 147 |
| expr_295 | ExprNode | (unique, 0x100005e7, 8) (unique, 0x100002bf, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_296 | StmtNode | assignment | 0x5c8444 | 148 |
| expr_297 | ExprNode | (unique, 0x100005ef, 8) (unique, 0x100005e7, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5c8444 | 149 |
| expr_299 | ExprNode | (unique, 0x10000857, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5c8444 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005ef, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_302 | StmtNode | assignment | 0x5c8448 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x5c844c | 152 |
| expr_305 | ExprNode | None (ram, 0x5c8484, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x5c8454 | 153 |
| expr_307 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x5c8454 | 154 |
| expr_309 | ExprNode | None (ram, 0x5c8478, 1), (unique, 0x1d00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5c8460 | 155 |
| expr_311 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000099b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5c8460 | 156 |
| expr_313 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5c8460 | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e7, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_316 | StmtNode | load | 0x5c8460 | 158 |
| expr_317 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000099f, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5c8460 | 159 |
| expr_319 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c8460 | 160 |
| expr_321 | ExprNode | (unique, 0x1000099b, 4) (register, 0x4018, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c8460 | 161 |
| expr_323 | ExprNode | (unique, 0x1000099f, 8) (unique, 0xe300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5c846c | 162 |
| expr_325 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5c846c | 163 |
| expr_327 | ExprNode | (unique, 0x100005ff, 8) (unique, 0x100002df, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_328 | StmtNode | assignment | 0x5c846c | 164 |
| expr_329 | ExprNode | (unique, 0x10000607, 8) (unique, 0x100005ff, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5c846c | 165 |
| expr_331 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000607, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_332 | StmtNode | store | 0x5c8470 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000086f, 8), (unique, 0x49a00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5c8470 | 167 |
| expr_335 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x191, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5c8470 | 168 |
| expr_337 | ExprNode | (unique, 0x1000086f, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | store | 0x5c8474 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5c8474 | 170 |
| expr_341 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x194, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5c8474 | 171 |
| expr_343 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c8474 | 172 |
| expr_345 | ExprNode | (unique, 0x1000061f, 8) (unique, 0x100002f7, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_346 | StmtNode | assignment | 0x5c8474 | 173 |
| expr_347 | ExprNode | (unique, 0x10000627, 8) (unique, 0x1000061f, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5c8474 | 174 |
| expr_349 | ExprNode | (unique, 0x10000877, 8) (unique, 0x10000627, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_350 | StmtNode | assignment | 0x5c8474 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000877, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5c8478 | 176 |
| expr_353 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_354 | StmtNode | call | 0x5c8480 | 177 |
| expr_355 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c8480 | 178 |
| expr_357 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x198, 4) | — | — |
| stmt_358 | StmtNode | load | 0x5c8484 | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000887, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5c8484 | 180 |
| expr_361 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5c8484 | 181 |
| expr_363 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5c8484 | 182 |
| expr_365 | ExprNode | (unique, 0x10000637, 8) (unique, 0x1000030f, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_366 | StmtNode | assignment | 0x5c8484 | 183 |
| expr_367 | ExprNode | (unique, 0x1000063f, 8) (unique, 0x10000637, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5c8484 | 184 |
| expr_369 | ExprNode | (unique, 0x10000887, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5c8484 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000063f, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_372 | StmtNode | assignment | 0x5c8488 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x5c848c | 187 |
| expr_375 | ExprNode | None (ram, 0x5c84c4, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5c8494 | 188 |
| expr_377 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x5c8494 | 189 |
| expr_379 | ExprNode | None (ram, 0x5c84b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5c84a0 | 190 |
| expr_381 | ExprNode | (unique, 0xb700, 8) (unique, 0x100009a7, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5c84a0 | 191 |
| expr_383 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5c84a0 | 192 |
| expr_385 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ef, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_386 | StmtNode | load | 0x5c84a0 | 193 |
| expr_387 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100009ab, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5c84a0 | 194 |
| expr_389 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5c84a0 | 195 |
| expr_391 | ExprNode | (unique, 0x100009a7, 4) (register, 0x4018, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5c84a0 | 196 |
| expr_393 | ExprNode | (unique, 0x100009ab, 8) (unique, 0xe300, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5c84ac | 197 |
| expr_395 | ExprNode | (unique, 0x1000032f, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5c84ac | 198 |
| expr_397 | ExprNode | (unique, 0x1000064f, 8) (unique, 0x1000032f, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_398 | StmtNode | assignment | 0x5c84ac | 199 |
| expr_399 | ExprNode | (unique, 0x10000657, 8) (unique, 0x1000064f, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5c84ac | 200 |
| expr_401 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000657, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_402 | StmtNode | store | 0x5c84b0 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000089f, 8), (unique, 0x49a00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5c84b0 | 202 |
| expr_405 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x1d3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5c84b0 | 203 |
| expr_407 | ExprNode | (unique, 0x1000089f, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | store | 0x5c84b4 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5c84b4 | 205 |
| expr_411 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x1d6, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5c84b4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000347, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5c84b4 | 207 |
| expr_415 | ExprNode | (unique, 0x1000066f, 8) (unique, 0x10000347, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_416 | StmtNode | assignment | 0x5c84b4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000677, 8) (unique, 0x1000066f, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5c84b4 | 209 |
| expr_419 | ExprNode | (unique, 0x100008a7, 8) (unique, 0x10000677, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_420 | StmtNode | assignment | 0x5c84b4 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008a7, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5c84b8 | 211 |
| expr_423 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_424 | StmtNode | call | 0x5c84c0 | 212 |
| expr_425 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x5, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5c84c0 | 213 |
| expr_427 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x1da, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5c84c4 | 214 |
| expr_429 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5c84d0 | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (ram, 0xd1dee0, 1), (const, 0x1, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x5c84d4 | 216 |
| expr_433 | ExprNode | None (ram, 0x5c85f0, 1), (register, 0x108, 1) | — | — |
| stmt_434 | StmtNode | load | 0x5c84dc | 217 |
| expr_435 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008b7, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5c84dc | 218 |
| expr_437 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5c84dc | 219 |
| expr_439 | ExprNode | (unique, 0x10000687, 8) (unique, 0x1000039f, 8), (const, 0x20, 8), (const, 0x... | — | — |
| stmt_440 | StmtNode | assignment | 0x5c84dc | 220 |
| expr_441 | ExprNode | (unique, 0x1000068f, 8) (unique, 0x10000687, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5c84dc | 221 |
| expr_443 | ExprNode | (unique, 0x100008b7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5c84dc | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000068f, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_446 | StmtNode | assignment | 0x5c84e0 | 223 |
| expr_447 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x5c84e4 | 224 |
| expr_449 | ExprNode | None (ram, 0x5c851c, 1), (register, 0x108, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x5c84ec | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 1 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 2 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 3 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 4 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 5 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 6 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 7 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 8 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 9 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 10 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 11 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 12 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 13 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 14 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 15 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 16 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 17 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 18 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 19 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 20 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 21 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 22 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 23 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 24 | 0x5c831c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 25 | 0x5c8324 | (register, 0x105, 1) = int_less((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 26 | 0x5c8324 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 27 | 0x5c832c | if ((register, 0x105, 1)) goto (ram, 0x5c8344, 1) |  | (ram, 0x5c8344, 1), (register, 0x105, 1) | inferred |
| 28 | 0x5c8330 | if ((register, 0x108, 1)) goto (ram, 0x5c833c, 1) |  | (ram, 0x5c833c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x5c8334 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 30 | 0x5c8338 | if ((register, 0x108, 1)) goto (ram, 0x5c85f0, 1) |  | (ram, 0x5c85f0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x5c833c | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 32 | 0x5c833c | if ((unique, 0x31300, 1)) goto (ram, 0x5c834c, 1) |  | (ram, 0x5c834c, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x5c8344 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x420, 4) | inferred |
| 34 | 0x5c8348 | if ((register, 0x108, 1)) goto (ram, 0x5c85f0, 1) |  | (ram, 0x5c85f0, 1), (register, 0x108, 1) | inferred |
| 35 | 0x5c834c | (unique, 0x10000137, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x10000137, 8) | (register, 0x4018, 4) | inferred |
| 36 | 0x5c834c | (unique, 0x1000013f, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x1000013f, 8) | (register, 0x4018, 4) | inferred |
| 37 | 0x5c8350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007c7, 8) | exact |
| 38 | 0x5c8350 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 39 | 0x5c8350 | (unique, 0x10000517, 8) = ptradd((unique, 0x1000014f, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000517, 8) | (unique, 0x1000014f, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 40 | 0x5c8350 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x10000517, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5c8350 | (unique, 0x100007c7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007c7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5c8350 | (unique, 0xc000, 8) = ptradd((unique, 0x1000051f, 8), (unique, 0x10000137, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051f, 8), (unique, 0x10000137, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5c8358 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 44 | 0x5c835c | if ((register, 0x108, 1)) goto (ram, 0x5c83bc, 1) |  | (ram, 0x5c83bc, 1), (register, 0x108, 1) | inferred |
| 45 | 0x5c8368 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x10, 4) | inferred |
| 46 | 0x5c8374 | (register, 0x108, 1) = int_equal((ram, 0xd1dee0, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xd1dee0, 1), (const, 0x1, 1) | inferred |
| 47 | 0x5c837c | (unique, 0x31500, 1) = int_equal((ram, 0xd1dee0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd1dee0, 1), (const, 0x0, 1) | inferred |
| 48 | 0x5c837c | if ((unique, 0x31500, 1)) goto (ram, 0x5c8388, 1) |  | (ram, 0x5c8388, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x5c8384 | if ((unique, 0x100000ba, 1)) goto (ram, 0x5c83bc, 1) |  | (ram, 0x5c83bc, 1), (unique, 0x100000ba, 1) | inferred |
| 50 | 0x5c8384 | (unique, 0x100000ba, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000ba, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 51 | 0x5c838c | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 52 | 0x5c838c | if ((unique, 0x1d00, 1)) goto (ram, 0x5c83b0, 1) |  | (ram, 0x5c83b0, 1), (unique, 0x1d00, 1) | inferred |
| 53 | 0x5c8398 | (unique, 0xb700, 8) = int_sext((unique, 0x10000977, 4)) | (unique, 0xb700, 8) | (unique, 0x10000977, 4) | inferred |
| 54 | 0x5c8398 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 55 | 0x5c8398 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cf, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cf, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 56 | 0x5c8398 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000097b, 8) | exact |
| 57 | 0x5c8398 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 58 | 0x5c8398 | (unique, 0x10000977, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000977, 4) | (register, 0x4018, 4) | inferred |
| 59 | 0x5c8398 | (unique, 0x1000097b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000097b, 8) | (unique, 0xe300, 8) | inferred |
| 60 | 0x5c83a4 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 61 | 0x5c83a4 | (unique, 0x1000052f, 8) = ptradd((unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000052f, 8) | (unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 62 | 0x5c83a4 | (unique, 0x10000537, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x0, 8)) | (unique, 0x10000537, 8) | (unique, 0x1000052f, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5c83a4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000537, 8), (unique, 0x1000013f, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000537, 8), (unique, 0x1000013f, 8), (const, 0x8, 8) | inferred |
| 64 | 0x5c83a8 | *((unique, 0x100007df, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007df, 8), (unique, 0x49a00, 4) | exact |
| 65 | 0x5c83a8 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xba, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xba, 4) | inferred |
| 66 | 0x5c83a8 | (unique, 0x100007df, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100007df, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5c83ac | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 68 | 0x5c83ac | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xbd, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xbd, 4) | inferred |
| 69 | 0x5c83ac | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 70 | 0x5c83ac | (unique, 0x1000054f, 8) = ptradd((unique, 0x10000187, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000054f, 8) | (unique, 0x10000187, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 71 | 0x5c83ac | (unique, 0x10000557, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x1000054f, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5c83ac | (unique, 0x100007e7, 8) = ptradd((unique, 0x10000557, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x100007e7, 8) | (unique, 0x10000557, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 73 | 0x5c83ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100007e7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007e7, 8), (const, 0x4, 8) | inferred |
| 74 | 0x5c83b0 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 75 | 0x5c83b8 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 76 | 0x5c83b8 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xc1, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xc1, 4) | inferred |
| 77 | 0x5c83bc | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 78 | 0x5c83c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007f7, 8) | exact |
| 79 | 0x5c83c0 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 80 | 0x5c83c0 | (unique, 0x10000567, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5c83c0 | (unique, 0x100007f7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007f7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5c83c0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000567, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000567, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 83 | 0x5c83c4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 84 | 0x5c83c8 | if ((register, 0x108, 1)) goto (ram, 0x5c8400, 1) |  | (ram, 0x5c8400, 1), (register, 0x108, 1) | inferred |
| 85 | 0x5c83d0 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 86 | 0x5c83d0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c83f4, 1) |  | (ram, 0x5c83f4, 1), (unique, 0x1d00, 1) | inferred |
| 87 | 0x5c83dc | (unique, 0xb700, 8) = int_sext((unique, 0x10000983, 4)) | (unique, 0xb700, 8) | (unique, 0x10000983, 4) | inferred |
| 88 | 0x5c83dc | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 89 | 0x5c83dc | (unique, 0xe300, 8) = ptradd((unique, 0x100000d7, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d7, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 90 | 0x5c83dc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000987, 8) | exact |
| 91 | 0x5c83dc | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 92 | 0x5c83dc | (unique, 0x10000983, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000983, 4) | (register, 0x4018, 4) | inferred |
| 93 | 0x5c83dc | (unique, 0x10000987, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000987, 8) | (unique, 0xe300, 8) | inferred |
| 94 | 0x5c83e8 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 95 | 0x5c83e8 | (unique, 0x10000577, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5c83e8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000577, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000577, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 97 | 0x5c83ec | *((unique, 0x1000080f, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000080f, 8), (unique, 0x49a00, 4) | exact |
| 98 | 0x5c83ec | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x104, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x104, 4) | inferred |
| 99 | 0x5c83ec | (unique, 0x1000080f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000080f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5c83f0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 101 | 0x5c83f0 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x107, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x107, 4) | inferred |
| 102 | 0x5c83f0 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 103 | 0x5c83f0 | (unique, 0x10000587, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5c83f0 | (unique, 0x10000817, 8) = ptradd((unique, 0x10000587, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000817, 8) | (unique, 0x10000587, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 105 | 0x5c83f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000817, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000817, 8), (const, 0x4, 8) | inferred |
| 106 | 0x5c83f4 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 107 | 0x5c83fc | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 108 | 0x5c83fc | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x10c, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x10c, 4) | inferred |
| 109 | 0x5c8400 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000827, 8) | exact |
| 110 | 0x5c8400 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 111 | 0x5c8400 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 112 | 0x5c8400 | (unique, 0x10000597, 8) = ptradd((unique, 0x1000022f, 8), (const, 0x2d, 8), (const, 0x20, 8)) | (unique, 0x10000597, 8) | (unique, 0x1000022f, 8), (const, 0x2d, 8), (const, 0x20, 8) | inferred |
| 113 | 0x5c8400 | (unique, 0x1000059f, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (unique, 0x10000597, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5c8400 | (unique, 0x10000827, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000827, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5c8400 | (unique, 0xc000, 8) = ptradd((unique, 0x1000059f, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000059f, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 116 | 0x5c8404 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 117 | 0x5c8408 | if ((register, 0x108, 1)) goto (ram, 0x5c8440, 1) |  | (ram, 0x5c8440, 1), (register, 0x108, 1) | inferred |
| 118 | 0x5c8410 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 119 | 0x5c8410 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8434, 1) |  | (ram, 0x5c8434, 1), (unique, 0x1d00, 1) | inferred |
| 120 | 0x5c841c | (unique, 0xb700, 8) = int_sext((unique, 0x1000098f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000098f, 4) | inferred |
| 121 | 0x5c841c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 122 | 0x5c841c | (unique, 0xe300, 8) = ptradd((unique, 0x100000df, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000df, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 123 | 0x5c841c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000993, 8) | exact |
| 124 | 0x5c841c | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 125 | 0x5c841c | (unique, 0x1000098f, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000098f, 4) | (register, 0x4018, 4) | inferred |
| 126 | 0x5c841c | (unique, 0x10000993, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000993, 8) | (unique, 0xe300, 8) | inferred |
| 127 | 0x5c8428 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 128 | 0x5c8428 | (unique, 0x100005af, 8) = ptradd((unique, 0x1000024f, 8), (const, 0x2d, 8), (const, 0x20, 8)) | (unique, 0x100005af, 8) | (unique, 0x1000024f, 8), (const, 0x2d, 8), (const, 0x20, 8) | inferred |
| 129 | 0x5c8428 | (unique, 0x100005b7, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x100005af, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5c8428 | (unique, 0x24100, 8) = ptradd((unique, 0x100005b7, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100005b7, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 131 | 0x5c842c | *((unique, 0x1000083f, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000083f, 8), (unique, 0x49a00, 4) | exact |
| 132 | 0x5c842c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x147, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x147, 4) | inferred |
| 133 | 0x5c842c | (unique, 0x1000083f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000083f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5c8430 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 135 | 0x5c8430 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x14a, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x14a, 4) | inferred |
| 136 | 0x5c8430 | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 137 | 0x5c8430 | (unique, 0x100005cf, 8) = ptradd((unique, 0x10000267, 8), (const, 0x2d, 8), (const, 0x20, 8)) | (unique, 0x100005cf, 8) | (unique, 0x10000267, 8), (const, 0x2d, 8), (const, 0x20, 8) | inferred |
| 138 | 0x5c8430 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100005cf, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5c8430 | (unique, 0x10000847, 8) = ptradd((unique, 0x100005d7, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000847, 8) | (unique, 0x100005d7, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 140 | 0x5c8430 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000847, 8), (const, 0x4, 8) | inferred |
| 141 | 0x5c8434 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 142 | 0x5c843c | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x2d, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2d, 4) | inferred |
| 143 | 0x5c843c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x14e, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x14e, 4) | inferred |
| 144 | 0x5c8440 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 145 | 0x5c8444 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000857, 8) | exact |
| 146 | 0x5c8444 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 147 | 0x5c8444 | (unique, 0x100005e7, 8) = ptradd((unique, 0x100002bf, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100005e7, 8) | (unique, 0x100002bf, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 148 | 0x5c8444 | (unique, 0x100005ef, 8) = ptrsub((unique, 0x100005e7, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (unique, 0x100005e7, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5c8444 | (unique, 0x10000857, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000857, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5c8444 | (unique, 0xc000, 8) = ptradd((unique, 0x100005ef, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ef, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 151 | 0x5c8448 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 152 | 0x5c844c | if ((register, 0x108, 1)) goto (ram, 0x5c8484, 1) |  | (ram, 0x5c8484, 1), (register, 0x108, 1) | inferred |
| 153 | 0x5c8454 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 154 | 0x5c8454 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8478, 1) |  | (ram, 0x5c8478, 1), (unique, 0x1d00, 1) | inferred |
| 155 | 0x5c8460 | (unique, 0xb700, 8) = int_sext((unique, 0x1000099b, 4)) | (unique, 0xb700, 8) | (unique, 0x1000099b, 4) | inferred |
| 156 | 0x5c8460 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 157 | 0x5c8460 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e7, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e7, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 158 | 0x5c8460 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000099f, 8) | exact |
| 159 | 0x5c8460 | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 160 | 0x5c8460 | (unique, 0x1000099b, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000099b, 4) | (register, 0x4018, 4) | inferred |
| 161 | 0x5c8460 | (unique, 0x1000099f, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000099f, 8) | (unique, 0xe300, 8) | inferred |
| 162 | 0x5c846c | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 163 | 0x5c846c | (unique, 0x100005ff, 8) = ptradd((unique, 0x100002df, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100005ff, 8) | (unique, 0x100002df, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 164 | 0x5c846c | (unique, 0x10000607, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x0, 8)) | (unique, 0x10000607, 8) | (unique, 0x100005ff, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5c846c | (unique, 0x24100, 8) = ptradd((unique, 0x10000607, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000607, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 166 | 0x5c8470 | *((unique, 0x1000086f, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000086f, 8), (unique, 0x49a00, 4) | exact |
| 167 | 0x5c8470 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x191, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x191, 4) | inferred |
| 168 | 0x5c8470 | (unique, 0x1000086f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000086f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5c8474 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 170 | 0x5c8474 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x194, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x194, 4) | inferred |
| 171 | 0x5c8474 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 172 | 0x5c8474 | (unique, 0x1000061f, 8) = ptradd((unique, 0x100002f7, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000061f, 8) | (unique, 0x100002f7, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 173 | 0x5c8474 | (unique, 0x10000627, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x0, 8)) | (unique, 0x10000627, 8) | (unique, 0x1000061f, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5c8474 | (unique, 0x10000877, 8) = ptradd((unique, 0x10000627, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000877, 8) | (unique, 0x10000627, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 175 | 0x5c8474 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000877, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000877, 8), (const, 0x4, 8) | inferred |
| 176 | 0x5c8478 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 177 | 0x5c8480 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 178 | 0x5c8480 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x198, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x198, 4) | inferred |
| 179 | 0x5c8484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000887, 8) | exact |
| 180 | 0x5c8484 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 181 | 0x5c8484 | (unique, 0x1000030f, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 182 | 0x5c8484 | (unique, 0x10000637, 8) = ptradd((unique, 0x1000030f, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000637, 8) | (unique, 0x1000030f, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 183 | 0x5c8484 | (unique, 0x1000063f, 8) = ptrsub((unique, 0x10000637, 8), (const, 0x0, 8)) | (unique, 0x1000063f, 8) | (unique, 0x10000637, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5c8484 | (unique, 0x10000887, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000887, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5c8484 | (unique, 0xc000, 8) = ptradd((unique, 0x1000063f, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000063f, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 186 | 0x5c8488 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 187 | 0x5c848c | if ((register, 0x108, 1)) goto (ram, 0x5c84c4, 1) |  | (ram, 0x5c84c4, 1), (register, 0x108, 1) | inferred |
| 188 | 0x5c8494 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 189 | 0x5c8494 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c84b8, 1) |  | (ram, 0x5c84b8, 1), (unique, 0x1d00, 1) | inferred |
| 190 | 0x5c84a0 | (unique, 0xb700, 8) = int_sext((unique, 0x100009a7, 4)) | (unique, 0xb700, 8) | (unique, 0x100009a7, 4) | inferred |
| 191 | 0x5c84a0 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 192 | 0x5c84a0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ef, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ef, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 193 | 0x5c84a0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100009ab, 8) | exact |
| 194 | 0x5c84a0 | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 195 | 0x5c84a0 | (unique, 0x100009a7, 4) = cast((register, 0x4018, 4)) | (unique, 0x100009a7, 4) | (register, 0x4018, 4) | inferred |
| 196 | 0x5c84a0 | (unique, 0x100009ab, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100009ab, 8) | (unique, 0xe300, 8) | inferred |
| 197 | 0x5c84ac | (unique, 0x1000032f, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000032f, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 198 | 0x5c84ac | (unique, 0x1000064f, 8) = ptradd((unique, 0x1000032f, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000064f, 8) | (unique, 0x1000032f, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 199 | 0x5c84ac | (unique, 0x10000657, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x0, 8)) | (unique, 0x10000657, 8) | (unique, 0x1000064f, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5c84ac | (unique, 0x24100, 8) = ptradd((unique, 0x10000657, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000657, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 201 | 0x5c84b0 | *((unique, 0x1000089f, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000089f, 8), (unique, 0x49a00, 4) | exact |
| 202 | 0x5c84b0 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x1d3, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x1d3, 4) | inferred |
| 203 | 0x5c84b0 | (unique, 0x1000089f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000089f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5c84b4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 205 | 0x5c84b4 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x1d6, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x1d6, 4) | inferred |
| 206 | 0x5c84b4 | (unique, 0x10000347, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000347, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 207 | 0x5c84b4 | (unique, 0x1000066f, 8) = ptradd((unique, 0x10000347, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000066f, 8) | (unique, 0x10000347, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 208 | 0x5c84b4 | (unique, 0x10000677, 8) = ptrsub((unique, 0x1000066f, 8), (const, 0x0, 8)) | (unique, 0x10000677, 8) | (unique, 0x1000066f, 8), (const, 0x0, 8) | inferred |
| 209 | 0x5c84b4 | (unique, 0x100008a7, 8) = ptradd((unique, 0x10000677, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x100008a7, 8) | (unique, 0x10000677, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 210 | 0x5c84b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008a7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a7, 8), (const, 0x4, 8) | inferred |
| 211 | 0x5c84b8 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 212 | 0x5c84c0 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x5, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x5, 4) | inferred |
| 213 | 0x5c84c0 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x1da, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x1da, 4) | inferred |
| 214 | 0x5c84c4 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 215 | 0x5c84d0 | (register, 0x108, 1) = int_equal((ram, 0xd1dee0, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xd1dee0, 1), (const, 0x1, 1) | inferred |
| 216 | 0x5c84d4 | if ((register, 0x108, 1)) goto (ram, 0x5c85f0, 1) |  | (ram, 0x5c85f0, 1), (register, 0x108, 1) | inferred |
| 217 | 0x5c84dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008b7, 8) | exact |
| 218 | 0x5c84dc | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 219 | 0x5c84dc | (unique, 0x10000687, 8) = ptradd((unique, 0x1000039f, 8), (const, 0x20, 8), (const, 0x20, 8)) | (unique, 0x10000687, 8) | (unique, 0x1000039f, 8), (const, 0x20, 8), (const, 0x20, 8) | inferred |
| 220 | 0x5c84dc | (unique, 0x1000068f, 8) = ptrsub((unique, 0x10000687, 8), (const, 0x0, 8)) | (unique, 0x1000068f, 8) | (unique, 0x10000687, 8), (const, 0x0, 8) | inferred |
| 221 | 0x5c84dc | (unique, 0x100008b7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100008b7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x5c84dc | (unique, 0xc000, 8) = ptradd((unique, 0x1000068f, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068f, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 223 | 0x5c84e0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 224 | 0x5c84e4 | if ((register, 0x108, 1)) goto (ram, 0x5c851c, 1) |  | (ram, 0x5c851c, 1), (register, 0x108, 1) | inferred |
| 225 | 0x5c84ec | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 226 | 0x5c84ec | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8510, 1) |  | (ram, 0x5c8510, 1), (unique, 0x1d00, 1) | inferred |
| 227 | 0x5c84f8 | (unique, 0xb700, 8) = int_sext((unique, 0x100009b3, 4)) | (unique, 0xb700, 8) | (unique, 0x100009b3, 4) | inferred |
| 228 | 0x5c84f8 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 229 | 0x5c84f8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f7, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f7, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 230 | 0x5c84f8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100009b7, 8) | exact |
| 231 | 0x5c84f8 | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 232 | 0x5c84f8 | (unique, 0x100009b3, 4) = cast((register, 0x4018, 4)) | (unique, 0x100009b3, 4) | (register, 0x4018, 4) | inferred |
| 233 | 0x5c84f8 | (unique, 0x100009b7, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100009b7, 8) | (unique, 0xe300, 8) | inferred |
| 234 | 0x5c8504 | (unique, 0x100003bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003bf, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 235 | 0x5c8504 | (unique, 0x1000069f, 8) = ptradd((unique, 0x100003bf, 8), (const, 0x20, 8), (const, 0x20, 8)) | (unique, 0x1000069f, 8) | (unique, 0x100003bf, 8), (const, 0x20, 8), (const, 0x20, 8) | inferred |
| 236 | 0x5c8504 | (unique, 0x100006a7, 8) = ptrsub((unique, 0x1000069f, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (unique, 0x1000069f, 8), (const, 0x0, 8) | inferred |
| 237 | 0x5c8504 | (unique, 0x24100, 8) = ptradd((unique, 0x100006a7, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100006a7, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 238 | 0x5c8508 | *((unique, 0x100008cf, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100008cf, 8), (unique, 0x49a00, 4) | exact |
| 239 | 0x5c8508 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x22f, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x22f, 4) | inferred |
| 240 | 0x5c8508 | (unique, 0x100008cf, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100008cf, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5c850c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 242 | 0x5c850c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x232, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x232, 4) | inferred |
| 243 | 0x5c850c | (unique, 0x100003d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 244 | 0x5c850c | (unique, 0x100006bf, 8) = ptradd((unique, 0x100003d7, 8), (const, 0x20, 8), (const, 0x20, 8)) | (unique, 0x100006bf, 8) | (unique, 0x100003d7, 8), (const, 0x20, 8), (const, 0x20, 8) | inferred |
| 245 | 0x5c850c | (unique, 0x100006c7, 8) = ptrsub((unique, 0x100006bf, 8), (const, 0x0, 8)) | (unique, 0x100006c7, 8) | (unique, 0x100006bf, 8), (const, 0x0, 8) | inferred |
| 246 | 0x5c850c | (unique, 0x100008d7, 8) = ptradd((unique, 0x100006c7, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x100008d7, 8) | (unique, 0x100006c7, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 247 | 0x5c850c | (unique, 0xc000, 8) = ptrsub((unique, 0x100008d7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008d7, 8), (const, 0x4, 8) | inferred |
| 248 | 0x5c8510 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 249 | 0x5c8518 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x20, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x20, 4) | inferred |
| 250 | 0x5c8518 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x236, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x236, 4) | inferred |
| 251 | 0x5c851c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008e7, 8) | exact |
| 252 | 0x5c851c | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 253 | 0x5c851c | (unique, 0x100003ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003ef, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 254 | 0x5c851c | (unique, 0x100006d7, 8) = ptradd((unique, 0x100003ef, 8), (const, 0x21, 8), (const, 0x20, 8)) | (unique, 0x100006d7, 8) | (unique, 0x100003ef, 8), (const, 0x21, 8), (const, 0x20, 8) | inferred |
| 255 | 0x5c851c | (unique, 0x100006df, 8) = ptrsub((unique, 0x100006d7, 8), (const, 0x0, 8)) | (unique, 0x100006df, 8) | (unique, 0x100006d7, 8), (const, 0x0, 8) | inferred |
| 256 | 0x5c851c | (unique, 0x100008e7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100008e7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x5c851c | (unique, 0xc000, 8) = ptradd((unique, 0x100006df, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006df, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 258 | 0x5c8520 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 259 | 0x5c8524 | if ((register, 0x108, 1)) goto (ram, 0x5c855c, 1) |  | (ram, 0x5c855c, 1), (register, 0x108, 1) | inferred |
| 260 | 0x5c852c | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 261 | 0x5c852c | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8550, 1) |  | (ram, 0x5c8550, 1), (unique, 0x1d00, 1) | inferred |
| 262 | 0x5c8538 | (unique, 0xb700, 8) = int_sext((unique, 0x100009bf, 4)) | (unique, 0xb700, 8) | (unique, 0x100009bf, 4) | inferred |
| 263 | 0x5c8538 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 264 | 0x5c8538 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ff, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ff, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 265 | 0x5c8538 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100009c3, 8) | exact |
| 266 | 0x5c8538 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 267 | 0x5c8538 | (unique, 0x100009bf, 4) = cast((register, 0x4018, 4)) | (unique, 0x100009bf, 4) | (register, 0x4018, 4) | inferred |
| 268 | 0x5c8538 | (unique, 0x100009c3, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100009c3, 8) | (unique, 0xe300, 8) | inferred |
| 269 | 0x5c8544 | (unique, 0x1000040f, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000040f, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 270 | 0x5c8544 | (unique, 0x100006ef, 8) = ptradd((unique, 0x1000040f, 8), (const, 0x21, 8), (const, 0x20, 8)) | (unique, 0x100006ef, 8) | (unique, 0x1000040f, 8), (const, 0x21, 8), (const, 0x20, 8) | inferred |
| 271 | 0x5c8544 | (unique, 0x100006f7, 8) = ptrsub((unique, 0x100006ef, 8), (const, 0x0, 8)) | (unique, 0x100006f7, 8) | (unique, 0x100006ef, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5c8544 | (unique, 0x24100, 8) = ptradd((unique, 0x100006f7, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100006f7, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 273 | 0x5c8548 | *((unique, 0x100008ff, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100008ff, 8), (unique, 0x49a00, 4) | exact |
| 274 | 0x5c8548 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x271, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x271, 4) | inferred |
| 275 | 0x5c8548 | (unique, 0x100008ff, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100008ff, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 276 | 0x5c854c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 277 | 0x5c854c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x274, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x274, 4) | inferred |
| 278 | 0x5c854c | (unique, 0x10000427, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 279 | 0x5c854c | (unique, 0x1000070f, 8) = ptradd((unique, 0x10000427, 8), (const, 0x21, 8), (const, 0x20, 8)) | (unique, 0x1000070f, 8) | (unique, 0x10000427, 8), (const, 0x21, 8), (const, 0x20, 8) | inferred |
| 280 | 0x5c854c | (unique, 0x10000717, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x0, 8)) | (unique, 0x10000717, 8) | (unique, 0x1000070f, 8), (const, 0x0, 8) | inferred |
| 281 | 0x5c854c | (unique, 0x10000907, 8) = ptradd((unique, 0x10000717, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000907, 8) | (unique, 0x10000717, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 282 | 0x5c854c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000907, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000907, 8), (const, 0x4, 8) | inferred |
| 283 | 0x5c8550 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 284 | 0x5c8558 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x21, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x21, 4) | inferred |
| 285 | 0x5c8558 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x278, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x278, 4) | inferred |
| 286 | 0x5c855c | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 287 | 0x5c8560 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000917, 8) | exact |
| 288 | 0x5c8560 | (unique, 0x1000047f, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000047f, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 289 | 0x5c8560 | (unique, 0x10000727, 8) = ptradd((unique, 0x1000047f, 8), (const, 0x34, 8), (const, 0x20, 8)) | (unique, 0x10000727, 8) | (unique, 0x1000047f, 8), (const, 0x34, 8), (const, 0x20, 8) | inferred |
| 290 | 0x5c8560 | (unique, 0x1000072f, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x0, 8)) | (unique, 0x1000072f, 8) | (unique, 0x10000727, 8), (const, 0x0, 8) | inferred |
| 291 | 0x5c8560 | (unique, 0x10000917, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000917, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 292 | 0x5c8560 | (unique, 0xc000, 8) = ptradd((unique, 0x1000072f, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000072f, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 293 | 0x5c8564 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 294 | 0x5c8568 | if ((register, 0x108, 1)) goto (ram, 0x5c85a0, 1) |  | (ram, 0x5c85a0, 1), (register, 0x108, 1) | inferred |
| 295 | 0x5c8570 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 296 | 0x5c8570 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8594, 1) |  | (ram, 0x5c8594, 1), (unique, 0x1d00, 1) | inferred |
| 297 | 0x5c857c | (unique, 0xb700, 8) = int_sext((unique, 0x100009cb, 4)) | (unique, 0xb700, 8) | (unique, 0x100009cb, 4) | inferred |
| 298 | 0x5c857c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 299 | 0x5c857c | (unique, 0xe300, 8) = ptradd((unique, 0x10000107, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000107, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 300 | 0x5c857c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100009cf, 8) | exact |
| 301 | 0x5c857c | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 302 | 0x5c857c | (unique, 0x100009cb, 4) = cast((register, 0x4018, 4)) | (unique, 0x100009cb, 4) | (register, 0x4018, 4) | inferred |
| 303 | 0x5c857c | (unique, 0x100009cf, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100009cf, 8) | (unique, 0xe300, 8) | inferred |
| 304 | 0x5c8588 | (unique, 0x1000049f, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000049f, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 305 | 0x5c8588 | (unique, 0x1000073f, 8) = ptradd((unique, 0x1000049f, 8), (const, 0x34, 8), (const, 0x20, 8)) | (unique, 0x1000073f, 8) | (unique, 0x1000049f, 8), (const, 0x34, 8), (const, 0x20, 8) | inferred |
| 306 | 0x5c8588 | (unique, 0x10000747, 8) = ptrsub((unique, 0x1000073f, 8), (const, 0x0, 8)) | (unique, 0x10000747, 8) | (unique, 0x1000073f, 8), (const, 0x0, 8) | inferred |
| 307 | 0x5c8588 | (unique, 0x24100, 8) = ptradd((unique, 0x10000747, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000747, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 308 | 0x5c858c | *((unique, 0x1000092f, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000092f, 8), (unique, 0x49a00, 4) | exact |
| 309 | 0x5c858c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2bb, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2bb, 4) | inferred |
| 310 | 0x5c858c | (unique, 0x1000092f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000092f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 311 | 0x5c8590 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 312 | 0x5c8590 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2be, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2be, 4) | inferred |
| 313 | 0x5c8590 | (unique, 0x100004b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100004b7, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 314 | 0x5c8590 | (unique, 0x1000075f, 8) = ptradd((unique, 0x100004b7, 8), (const, 0x34, 8), (const, 0x20, 8)) | (unique, 0x1000075f, 8) | (unique, 0x100004b7, 8), (const, 0x34, 8), (const, 0x20, 8) | inferred |
| 315 | 0x5c8590 | (unique, 0x10000767, 8) = ptrsub((unique, 0x1000075f, 8), (const, 0x0, 8)) | (unique, 0x10000767, 8) | (unique, 0x1000075f, 8), (const, 0x0, 8) | inferred |
| 316 | 0x5c8590 | (unique, 0x10000937, 8) = ptradd((unique, 0x10000767, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000937, 8) | (unique, 0x10000767, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 317 | 0x5c8590 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000937, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000937, 8), (const, 0x4, 8) | inferred |
| 318 | 0x5c8594 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 319 | 0x5c859c | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x34, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x34, 4) | inferred |
| 320 | 0x5c859c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2c2, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2c2, 4) | inferred |
| 321 | 0x5c85a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000947, 8) | exact |
| 322 | 0x5c85a0 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 323 | 0x5c85a0 | (unique, 0x100004cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 324 | 0x5c85a0 | (unique, 0x10000777, 8) = ptradd((unique, 0x100004cf, 8), (const, 0x33, 8), (const, 0x20, 8)) | (unique, 0x10000777, 8) | (unique, 0x100004cf, 8), (const, 0x33, 8), (const, 0x20, 8) | inferred |
| 325 | 0x5c85a0 | (unique, 0x1000077f, 8) = ptrsub((unique, 0x10000777, 8), (const, 0x0, 8)) | (unique, 0x1000077f, 8) | (unique, 0x10000777, 8), (const, 0x0, 8) | inferred |
| 326 | 0x5c85a0 | (unique, 0x10000947, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000947, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x5c85a0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000077f, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000077f, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 328 | 0x5c85a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 329 | 0x5c85a8 | if ((register, 0x108, 1)) goto (ram, 0x5c85f0, 1) |  | (ram, 0x5c85f0, 1), (register, 0x108, 1) | inferred |
| 330 | 0x5c85b0 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 331 | 0x5c85b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c85d4, 1) |  | (ram, 0x5c85d4, 1), (unique, 0x1d00, 1) | inferred |
| 332 | 0x5c85bc | (unique, 0xb700, 8) = int_sext((unique, 0x100009d7, 4)) | (unique, 0xb700, 8) | (unique, 0x100009d7, 4) | inferred |
| 333 | 0x5c85bc | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 334 | 0x5c85bc | (unique, 0xe300, 8) = ptradd((unique, 0x1000010f, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010f, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 335 | 0x5c85bc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100009db, 8) | exact |
| 336 | 0x5c85bc | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 337 | 0x5c85bc | (unique, 0x100009d7, 4) = cast((register, 0x4018, 4)) | (unique, 0x100009d7, 4) | (register, 0x4018, 4) | inferred |
| 338 | 0x5c85bc | (unique, 0x100009db, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100009db, 8) | (unique, 0xe300, 8) | inferred |
| 339 | 0x5c85c8 | (unique, 0x100004ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100004ef, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 340 | 0x5c85c8 | (unique, 0x1000078f, 8) = ptradd((unique, 0x100004ef, 8), (const, 0x33, 8), (const, 0x20, 8)) | (unique, 0x1000078f, 8) | (unique, 0x100004ef, 8), (const, 0x33, 8), (const, 0x20, 8) | inferred |
| 341 | 0x5c85c8 | (unique, 0x10000797, 8) = ptrsub((unique, 0x1000078f, 8), (const, 0x0, 8)) | (unique, 0x10000797, 8) | (unique, 0x1000078f, 8), (const, 0x0, 8) | inferred |
| 342 | 0x5c85c8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000797, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000797, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 343 | 0x5c85cc | *((unique, 0x1000095f, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000095f, 8), (unique, 0x49a00, 4) | exact |
| 344 | 0x5c85cc | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2fd, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2fd, 4) | inferred |
| 345 | 0x5c85cc | (unique, 0x1000095f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000095f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 346 | 0x5c85d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 347 | 0x5c85d0 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x300, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x300, 4) | inferred |
| 348 | 0x5c85d0 | (unique, 0x10000507, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000507, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 349 | 0x5c85d0 | (unique, 0x100007af, 8) = ptradd((unique, 0x10000507, 8), (const, 0x33, 8), (const, 0x20, 8)) | (unique, 0x100007af, 8) | (unique, 0x10000507, 8), (const, 0x33, 8), (const, 0x20, 8) | inferred |
| 350 | 0x5c85d0 | (unique, 0x100007b7, 8) = ptrsub((unique, 0x100007af, 8), (const, 0x0, 8)) | (unique, 0x100007b7, 8) | (unique, 0x100007af, 8), (const, 0x0, 8) | inferred |
| 351 | 0x5c85d0 | (unique, 0x10000967, 8) = ptradd((unique, 0x100007b7, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000967, 8) | (unique, 0x100007b7, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 352 | 0x5c85d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000967, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000967, 8), (const, 0x4, 8) | inferred |
| 353 | 0x5c85d4 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 354 | 0x5c85ec | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x33, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x33, 4) | inferred |
| 355 | 0x5c85ec | return  |  | (const, 0x0, 8) | inferred |
| 356 | 0x5c85ec | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x318, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x318, 4) | inferred |
| 357 | 0x5c85ec | (ram, 0xd1dee0, 1) = copy((ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1) | inferred |
| 358 | 0x5c85f0 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 359 | 0x5c8600 | return  |  | (const, 0x0, 8) | inferred |
| 360 | 0x5c8600 | (ram, 0xd1dee0, 1) = copy((ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1) | inferred |
| 361 | 0x5c8600 | (ram, 0xd1dee0, 1) = copy((ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1) | inferred |
| 362 | 0x5c8600 | return  |  | (const, 0x0, 8) | inferred |
| 363 | 0x5c8600 | (ram, 0xd1dee0, 1) = copy((ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1) | inferred |
| 364 | 0x5c8600 | return  |  | (const, 0x0, 8) | inferred |
| 365 | 0x5c8600 | (ram, 0xd1dee0, 1) = copy((ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1) | inferred |
| 366 | 0x5c8600 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x5c8308\n0x5c832c"]
    BB1["Block 1\n0x5c8344\n0x5c8348"]
    BB2["Block 2\n0x5c85f0\n0x5c8600"]
    BB3["Block 3\n0x5c8330\n0x5c8330"]
    BB4["Block 4\n0x5c8334\n0x5c8338"]
    BB5["Block 5\n0x5c85f0\n0x5c8600"]
    BB6["Block 6\n0x5c833c\n0x5c833c"]
    BB7["Block 7\n0x5c85f0\n0x5c8600"]
    BB8["Block 8\n0x5c834c\n0x5c835c"]
    BB9["Block 9\n0x5c8360\n0x5c837c"]
    BB10["Block 10\n0x5c8380\n0x5c8384"]
    BB11["Block 11\n0x5c8388\n0x5c838c"]
    BB12["Block 12\n0x5c8390\n0x5c83ac"]
    BB13["Block 13\n0x5c83b0\n0x5c83b8"]
    BB14["Block 14\n0x5c83bc\n0x5c83c8"]
    BB15["Block 15\n0x5c83cc\n0x5c83d0"]
    BB16["Block 16\n0x5c83d4\n0x5c83f0"]
    BB17["Block 17\n0x5c83f4\n0x5c83fc"]
    BB18["Block 18\n0x5c8400\n0x5c8408"]
    BB19["Block 19\n0x5c840c\n0x5c8410"]
    BB20["Block 20\n0x5c8414\n0x5c8430"]
    BB21["Block 21\n0x5c8434\n0x5c843c"]
    BB22["Block 22\n0x5c8440\n0x5c844c"]
    BB23["Block 23\n0x5c8450\n0x5c8454"]
    BB24["Block 24\n0x5c8458\n0x5c8474"]
    BB25["Block 25\n0x5c8478\n0x5c8480"]
    BB26["Block 26\n0x5c8484\n0x5c848c"]
    BB27["Block 27\n0x5c8490\n0x5c8494"]
    BB28["Block 28\n0x5c8498\n0x5c84b4"]
    BB29["Block 29\n0x5c84b8\n0x5c84c0"]
    BB30["Block 30\n0x5c84c4\n0x5c84d4"]
    BB31["Block 31\n0x5c84d8\n0x5c84e4"]
    BB32["Block 32\n0x5c84e8\n0x5c84ec"]
    BB33["Block 33\n0x5c84f0\n0x5c850c"]
    BB34["Block 34\n0x5c8510\n0x5c8518"]
    BB35["Block 35\n0x5c851c\n0x5c8524"]
    BB36["Block 36\n0x5c8528\n0x5c852c"]
    BB37["Block 37\n0x5c8530\n0x5c854c"]
    BB38["Block 38\n0x5c8550\n0x5c8558"]
    BB39["Block 39\n0x5c855c\n0x5c8568"]
    BB40["Block 40\n0x5c856c\n0x5c8570"]
    BB41["Block 41\n0x5c8574\n0x5c8590"]
    BB42["Block 42\n0x5c8594\n0x5c859c"]
    BB43["Block 43\n0x5c85a0\n0x5c85a8"]
    BB44["Block 44\n0x5c85ac\n0x5c85b0"]
    BB45["Block 45\n0x5c85b4\n0x5c85d0"]
    BB46["Block 46\n0x5c85d4\n0x5c85ec"]
    BB47["Block 47\n0x5c85f0\n0x5c8600"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB47
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB47
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB47
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB47
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c8308 | 0x5c832c | 0 | 2 |
| 1 | 0x5c8344 | 0x5c8348 | 1 | 2 |
| 2 | 0x5c85f0 | 0x5c8600 | 1 | 0 |
| 3 | 0x5c8330 | 0x5c8330 | 1 | 2 |
| 4 | 0x5c8334 | 0x5c8338 | 1 | 2 |
| 5 | 0x5c85f0 | 0x5c8600 | 1 | 0 |
| 6 | 0x5c833c | 0x5c833c | 2 | 2 |
| 7 | 0x5c85f0 | 0x5c8600 | 1 | 0 |
| 8 | 0x5c834c | 0x5c835c | 2 | 2 |
| 9 | 0x5c8360 | 0x5c837c | 1 | 2 |
| 10 | 0x5c8380 | 0x5c8384 | 1 | 2 |
| 11 | 0x5c8388 | 0x5c838c | 2 | 2 |
| 12 | 0x5c8390 | 0x5c83ac | 1 | 1 |
| 13 | 0x5c83b0 | 0x5c83b8 | 2 | 1 |
| 14 | 0x5c83bc | 0x5c83c8 | 3 | 2 |
| 15 | 0x5c83cc | 0x5c83d0 | 1 | 2 |
| 16 | 0x5c83d4 | 0x5c83f0 | 1 | 1 |
| 17 | 0x5c83f4 | 0x5c83fc | 2 | 1 |
| 18 | 0x5c8400 | 0x5c8408 | 2 | 2 |
| 19 | 0x5c840c | 0x5c8410 | 1 | 2 |
| 20 | 0x5c8414 | 0x5c8430 | 1 | 1 |
| 21 | 0x5c8434 | 0x5c843c | 2 | 1 |
| 22 | 0x5c8440 | 0x5c844c | 2 | 2 |
| 23 | 0x5c8450 | 0x5c8454 | 1 | 2 |
| 24 | 0x5c8458 | 0x5c8474 | 1 | 1 |
| 25 | 0x5c8478 | 0x5c8480 | 2 | 1 |
| 26 | 0x5c8484 | 0x5c848c | 2 | 2 |
| 27 | 0x5c8490 | 0x5c8494 | 1 | 2 |
| 28 | 0x5c8498 | 0x5c84b4 | 1 | 1 |
| 29 | 0x5c84b8 | 0x5c84c0 | 2 | 1 |
| 30 | 0x5c84c4 | 0x5c84d4 | 2 | 2 |
| 31 | 0x5c84d8 | 0x5c84e4 | 1 | 2 |
| 32 | 0x5c84e8 | 0x5c84ec | 1 | 2 |
| 33 | 0x5c84f0 | 0x5c850c | 1 | 1 |
| 34 | 0x5c8510 | 0x5c8518 | 2 | 1 |
| 35 | 0x5c851c | 0x5c8524 | 2 | 2 |
| 36 | 0x5c8528 | 0x5c852c | 1 | 2 |
| 37 | 0x5c8530 | 0x5c854c | 1 | 1 |
| 38 | 0x5c8550 | 0x5c8558 | 2 | 1 |
| 39 | 0x5c855c | 0x5c8568 | 2 | 2 |
| 40 | 0x5c856c | 0x5c8570 | 1 | 2 |
| 41 | 0x5c8574 | 0x5c8590 | 1 | 1 |
| 42 | 0x5c8594 | 0x5c859c | 2 | 1 |
| 43 | 0x5c85a0 | 0x5c85a8 | 2 | 2 |
| 44 | 0x5c85ac | 0x5c85b0 | 1 | 2 |
| 45 | 0x5c85b4 | 0x5c85d0 | 1 | 1 |
| 46 | 0x5c85d4 | 0x5c85ec | 2 | 0 |
| 47 | 0x5c85f0 | 0x5c8600 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x5c8308\n0x5c832f"]
    BB1["Block 1\n0x5c8330\n0x5c8333"]
    BB2["Block 2\n0x5c8334\n0x5c833b"]
    BB3["Block 3\n0x5c833c\n0x5c833f"]
    BB4["Block 4\n0x5c8340\n0x5c8343"]
    BB5["Block 5\n0x5c8344\n0x5c834b"]
    BB6["Block 6\n0x5c834c\n0x5c835f"]
    BB7["Block 7\n0x5c8360\n0x5c837f"]
    BB8["Block 8\n0x5c8380\n0x5c8387"]
    BB9["Block 9\n0x5c8388\n0x5c838f"]
    BB10["Block 10\n0x5c8390\n0x5c83af"]
    BB11["Block 11\n0x5c83b0\n0x5c83bb"]
    BB12["Block 12\n0x5c83bc\n0x5c83cb"]
    BB13["Block 13\n0x5c83cc\n0x5c83d3"]
    BB14["Block 14\n0x5c83d4\n0x5c83f3"]
    BB15["Block 15\n0x5c83f4\n0x5c83ff"]
    BB16["Block 16\n0x5c8400\n0x5c840b"]
    BB17["Block 17\n0x5c840c\n0x5c8413"]
    BB18["Block 18\n0x5c8414\n0x5c8433"]
    BB19["Block 19\n0x5c8434\n0x5c843f"]
    BB20["Block 20\n0x5c8440\n0x5c844f"]
    BB21["Block 21\n0x5c8450\n0x5c8457"]
    BB22["Block 22\n0x5c8458\n0x5c8477"]
    BB23["Block 23\n0x5c8478\n0x5c8483"]
    BB24["Block 24\n0x5c8484\n0x5c848f"]
    BB25["Block 25\n0x5c8490\n0x5c8497"]
    BB26["Block 26\n0x5c8498\n0x5c84b7"]
    BB27["Block 27\n0x5c84b8\n0x5c84c3"]
    BB28["Block 28\n0x5c84c4\n0x5c84d7"]
    BB29["Block 29\n0x5c84d8\n0x5c84e7"]
    BB30["Block 30\n0x5c84e8\n0x5c84ef"]
    BB31["Block 31\n0x5c84f0\n0x5c850f"]
    BB32["Block 32\n0x5c8510\n0x5c851b"]
    BB33["Block 33\n0x5c851c\n0x5c8527"]
    BB34["Block 34\n0x5c8528\n0x5c852f"]
    BB35["Block 35\n0x5c8530\n0x5c854f"]
    BB36["Block 36\n0x5c8550\n0x5c855b"]
    BB37["Block 37\n0x5c855c\n0x5c856b"]
    BB38["Block 38\n0x5c856c\n0x5c8573"]
    BB39["Block 39\n0x5c8574\n0x5c8593"]
    BB40["Block 40\n0x5c8594\n0x5c859f"]
    BB41["Block 41\n0x5c85a0\n0x5c85ab"]
    BB42["Block 42\n0x5c85ac\n0x5c85b3"]
    BB43["Block 43\n0x5c85b4\n0x5c85d3"]
    BB44["Block 44\n0x5c85d4\n0x5c85ef"]
    BB45["Block 45\n0x5c85f0\n0x5c8603"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB45
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB45
    BB5 -->|"CONDITIONAL JUMP"| BB45
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB45
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c8308 | 0x5c832f | 10 |
| 1 | 0x5c8330 | 0x5c8333 | 1 |
| 2 | 0x5c8334 | 0x5c833b | 2 |
| 3 | 0x5c833c | 0x5c833f | 1 |
| 4 | 0x5c8340 | 0x5c8343 | 1 |
| 5 | 0x5c8344 | 0x5c834b | 2 |
| 6 | 0x5c834c | 0x5c835f | 5 |
| 7 | 0x5c8360 | 0x5c837f | 8 |
| 8 | 0x5c8380 | 0x5c8387 | 2 |
| 9 | 0x5c8388 | 0x5c838f | 2 |
| 10 | 0x5c8390 | 0x5c83af | 8 |
| 11 | 0x5c83b0 | 0x5c83bb | 3 |
| 12 | 0x5c83bc | 0x5c83cb | 4 |
| 13 | 0x5c83cc | 0x5c83d3 | 2 |
| 14 | 0x5c83d4 | 0x5c83f3 | 8 |
| 15 | 0x5c83f4 | 0x5c83ff | 3 |
| 16 | 0x5c8400 | 0x5c840b | 3 |
| 17 | 0x5c840c | 0x5c8413 | 2 |
| 18 | 0x5c8414 | 0x5c8433 | 8 |
| 19 | 0x5c8434 | 0x5c843f | 3 |
| 20 | 0x5c8440 | 0x5c844f | 4 |
| 21 | 0x5c8450 | 0x5c8457 | 2 |
| 22 | 0x5c8458 | 0x5c8477 | 8 |
| 23 | 0x5c8478 | 0x5c8483 | 3 |
| 24 | 0x5c8484 | 0x5c848f | 3 |
| 25 | 0x5c8490 | 0x5c8497 | 2 |
| 26 | 0x5c8498 | 0x5c84b7 | 8 |
| 27 | 0x5c84b8 | 0x5c84c3 | 3 |
| 28 | 0x5c84c4 | 0x5c84d7 | 5 |
| 29 | 0x5c84d8 | 0x5c84e7 | 4 |
| 30 | 0x5c84e8 | 0x5c84ef | 2 |
| 31 | 0x5c84f0 | 0x5c850f | 8 |
| 32 | 0x5c8510 | 0x5c851b | 3 |
| 33 | 0x5c851c | 0x5c8527 | 3 |
| 34 | 0x5c8528 | 0x5c852f | 2 |
| 35 | 0x5c8530 | 0x5c854f | 8 |
| 36 | 0x5c8550 | 0x5c855b | 3 |
| 37 | 0x5c855c | 0x5c856b | 4 |
| 38 | 0x5c856c | 0x5c8573 | 2 |
| 39 | 0x5c8574 | 0x5c8593 | 8 |
| 40 | 0x5c8594 | 0x5c859f | 3 |
| 41 | 0x5c85a0 | 0x5c85ab | 3 |
| 42 | 0x5c85ac | 0x5c85b3 | 2 |
| 43 | 0x5c85b4 | 0x5c85d3 | 8 |
| 44 | 0x5c85d4 | 0x5c85ef | 7 |
| 45 | 0x5c85f0 | 0x5c8603 | 5 |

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
| 11 | 12 |
| 11 | 13 |
| 8 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 22 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 26 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 31 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 35 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 39 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 0 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | KeyToBeChecked | typedef RwInt32 sdword |
| parameter | Action | e_ControllerAction |
| parameter | ControllerTypeToBeChecked | eControllerType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100007df, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x1000080f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x1000083f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x1000086f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x1000089f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x100008cf, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x100008ff, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x1000092f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x1000095f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteMatching1rst3rdPersonControls["DeleteMatching1rst3rdPersonControls"]
    DeleteMatchingActionInitiators_caller["DeleteMatchingActionInitiators"]
    DeleteMatchingActionInitiators_caller --> DeleteMatching1rst3rdPersonControls
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching1rst3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching1rst3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching1rst3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching1rst3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching1rst3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching1rst3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching1rst3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching1rst3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching1rst3rdPersonControls -->|"call"| ResetSettingOrder_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteMatchingActionInitiators` | `CControllerConfigManager` | `0x5c8d74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c83b8` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c83fc` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c843c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8480` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c84c0` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8518` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8558` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c859c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c85ec` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878108` | — | — | INDIRECTION | No | Yes |
| `0x8ce4d8` | — | — | DATA | No | Yes |
| `0x5c8e38` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8ef0` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9148` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8f48` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c90d4` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9180` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9110` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CControllerConfigManager::DeleteMatching1rst3rdPersonControls | CControllerConfigManager | WRITE | Yes | Yes |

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

